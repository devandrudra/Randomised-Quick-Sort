# Introduction
Choose a pivot (usually first, last, or random element).

Partition the array:

    Elements ≤ pivot → left side

    Elements > pivot → right side

    Recursively sort left and right parts.


# Complexity Analysis
1. Time Complexity-<br>
best case - O(nlogn)<br>
worst case - O(n^2)<br>
randomized case - O(nlogn)<br>