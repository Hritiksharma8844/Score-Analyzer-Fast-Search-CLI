#include <algorithm>
#include <iomanip>
#include <iostream>

using namespace std;

const int MAX_N = 1000;

void printArray(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << (i + 1 < size ? " " : "");
    }
    cout << '\n';
}

int main() {
    int original[MAX_N];
    int sortedScores[MAX_N];
    int extra[MAX_N];
    int merged[MAX_N * 2];

    int n = 0;
    cout << "Enter number of scores (1-" << MAX_N << "): ";
    cin >> n;

    if (n <= 0 || n > MAX_N) {
        cout << "Invalid count.\n";
        return 1;
    }

    cout << "Enter " << n << " scores: ";
    for (int i = 0; i < n; ++i) {
        cin >> original[i];
    }

    // Preserve original input order and sort a copy
    copy(original, original + n, sortedScores);
    sort(sortedScores, sortedScores + n);

    int minScore = *min_element(sortedScores, sortedScores + n);
    int maxScore = *max_element(sortedScores, sortedScores + n);

    double sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += sortedScores[i];
    }
    double average = sum / n;
    double median = (n % 2 == 1)
                        ? sortedScores[n / 2]
                        : (sortedScores[n / 2 - 1] + sortedScores[n / 2]) / 2.0;

    cout << "\n--- Score Report ---\n";
    cout << "Original : ";
    printArray(original, n);
    cout << "Sorted   : ";
    printArray(sortedScores, n);
    cout << "Min      : " << minScore << '\n';
    cout << "Max      : " << maxScore << '\n';
    cout << fixed << setprecision(2);
    cout << "Average  : " << average << '\n';
    cout << "Median   : " << median << '\n';

    // Fast search with binary_search, find, and count
    int target = 0;
    cout << "\nEnter a score to search: ";
    cin >> target;

    if (binary_search(sortedScores, sortedScores + n, target)) {
        int* pos = find(sortedScores, sortedScores + n, target);
        int freq = count(sortedScores, sortedScores + n, target);
        cout << "Found " << target << " at sorted index " << (pos - sortedScores)
             << " (occurrences: " << freq << ")\n";
    } else {
        cout << "Score " << target << " not found.\n";
    }

    // Optional: merge a second batch of scores
    int m = 0;
    cout << "\nEnter number of extra scores to merge (0 to skip): ";
    cin >> m;

    if (m > 0 && m <= MAX_N) {
        cout << "Enter " << m << " extra scores: ";
        for (int i = 0; i < m; ++i) {
            cin >> extra[i];
        }
        sort(extra, extra + m);
        merge(sortedScores, sortedScores + n, extra, extra + m, merged);

        cout << "Merged sorted list: ";
        printArray(merged, n + m);
    }

    return 0;
}
