Score Analyzer & Fast Search CLI (C++)A lightweight C++ console tool that analyzes, searches, and merges exam scores using raw C arrays and prebuilt <algorithm> functions.HighlightsUses copy, sort, min_element, max_element, binary_search, find, count, and merge directly on plain arraysPreserves original input order while generating sorted analytics (min, max, average, median)Supports merging a second sorted batch of scores in $O(n + m)$ timeCompile & Rung++ -std=c++17 main.cpp -o score_analyzer
./score_analyzer
Example Input5
72 95 60 85 72
72
2
88 55
Example Output--- Score Report ---
Original : 72 95 60 85 72
Sorted   : 60 72 72 85 95
Min      : 60
Max      : 95
Average  : 76.80
Median   : 72.00

Found 72 at sorted index 1 (occurrences: 2)
Merged sorted list: 55 60 72 72 85 88 95
