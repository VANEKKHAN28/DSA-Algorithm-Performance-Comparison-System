[README.md](https://github.com/user-attachments/files/36075279/README.md)
# DSA-Algorithm-Performance-Comparison-System
this is a data structure and algorithum project
# DSA Algorithm Performance Comparison System

## Project Overview

The **DSA Algorithm Performance Comparison System** is a C++ based
project that compares the performance of five popular sorting
algorithms. It helps users understand how different sorting algorithms
work and how their performance changes based on input data.

The system calculates and displays: - Number of comparisons. - Number of
swaps and data movements. - Execution time. - Sorted array.

All five algorithms receive the same input array, ensuring a fair
performance comparison.

## Objectives

1.  Understand the working of different sorting algorithms.
2.  Compare sorting algorithms based on their performance.
3.  Calculate the number of comparisons and operations.
4.  Measure execution time using the C++ Chrono library.
5.  Apply DSA and C++ programming concepts.

## Sorting Algorithms Used

  No.   Algorithm        Best Case    Average Case   Worst Case
  ----- ---------------- ------------ -------------- ------------
  1     Bubble Sort      O(n)         O(n²)          O(n²)
  2     Selection Sort   O(n²)        O(n²)          O(n²)
  3     Insertion Sort   O(n)         O(n²)          O(n²)
  4     Quick Sort       O(n log n)   O(n log n)     O(n²)
  5     Heap Sort        O(n log n)   O(n log n)     O(n log n)

## Technologies Used

-   **Programming Language:** C++
-   **Code Editor:** Visual Studio Code
-   **Compiler:** GCC / MinGW

### Libraries Used

-   `iostream` -- Input and output operations.
-   `vector` -- Dynamic array management.
-   `algorithm` -- Standard sorting and swapping utilities.
-   `chrono` -- Execution time measurement.

## Features

-   Accepts array size from the user.
-   Takes array elements as input.
-   Implements five different sorting algorithms.
-   Counts comparisons performed by each algorithm.
-   Counts swaps and data movements.
-   Measures execution time in milliseconds.
-   Displays the sorted array for each algorithm.
-   Uses the same original array for every algorithm.
-   Provides separate performance results for easy comparison.

## Project Structure

``` text
DSA-Algorithm-Performance-System/
├── main.cpp
├── README.md
└── .gitignore
```

## How to Run the Project

### Step 1: Clone the Repository

``` bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

### Step 2: Open the Project

Open the project folder in Visual Studio Code.

### Step 3: Compile the Program

``` bash
g++ main.cpp -o main
```

### Step 4: Run the Program

For Windows:

``` bash
.\main.exe
```

## Sample Input

``` text
Enter number of elements: 5

Enter array elements:
64 25 12 22 11
```

## Sample Output

``` text
====================================
 DSA ALGORITHM PERFORMANCE SYSTEM
====================================

Original Array: 64 25 12 22 11

========== PERFORMANCE RESULTS ==========

1. Bubble Sort
Sorted Array: 11 12 22 25 64
Comparisons: ...
Swaps / Moves: ...
Execution Time: ... ms

2. Selection Sort
Sorted Array: 11 12 22 25 64
Comparisons: ...
Swaps / Moves: ...
Execution Time: ... ms

3. Insertion Sort
Sorted Array: 11 12 22 25 64
Comparisons: ...
Swaps / Moves: ...
Execution Time: ... ms

4. Quick Sort
Sorted Array: 11 12 22 25 64
Comparisons: ...
Swaps / Moves: ...
Execution Time: ... ms

5. Heap Sort
Sorted Array: 11 12 22 25 64
Comparisons: ...
Swaps / Moves: ...
Execution Time: ... ms

====================================
       PROJECT COMPLETED!
====================================
```

*Note: Actual comparison counts, operations and execution times depend
on the input and computer system.*

## Concepts Used

-   Data Structures and Algorithms (DSA)
-   Arrays and Vectors
-   Functions
-   Recursion
-   Lambda Functions
-   Templates
-   Structures
-   References
-   STL (Standard Template Library)
-   Time Complexity
-   Performance Analysis

## Future Improvements

1.  Add Merge Sort and Shell Sort.
2.  Provide a menu-driven interface.
3.  Generate graphical performance charts.
4.  Allow users to compare different input sizes.
5.  Add best-case, average-case and worst-case testing.
6.  Develop a graphical user interface.

## Author

**Name:** VANEk

**Course:** B.Tech -- AI&DS

**Year:** Second Year

**Project:** DSA Algorithm Performance Comparison System

**Programming Language:** C++

## License

This project is created for educational purposes as part of academic
learning and practical implementation of Data Structures and Algorithms.
