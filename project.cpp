
#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>
using namespace std;
using namespace chrono;

struct Stats
{
    long long comparisons = 0;
    long long operations = 0;
    double time = 0;
};

// Function to swap and count operations
void mySwap(int &a, int &b, Stats &s)
{
    if (&a != &b)
    {
        swap(a, b);
        s.operations++;
    }
}

// 1. Bubble Sort
void bubbleSort(vector<int> &a, Stats &s)
{
    int n = a.size();

    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++)
        {
            s.comparisons++;

            if (a[j] > a[j + 1])
            {
                mySwap(a[j], a[j + 1], s);
                swapped = true;
            }
        }

        if (!swapped)
            break;
    }
}

// 2. Selection Sort
void selectionSort(vector<int> &a, Stats &s)
{
    int n = a.size();

    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            s.comparisons++;

            if (a[j] < a[minIndex])
                minIndex = j;
        }

        mySwap(a[i], a[minIndex], s);
    }
}

// 3. Insertion Sort
void insertionSort(vector<int> &a, Stats &s)
{
    int n = a.size();

    for (int i = 1; i < n; i++)
    {
        int key = a[i];
        int j = i - 1;

        while (j >= 0)
        {
            s.comparisons++;

            if (a[j] > key)
            {
                a[j + 1] = a[j];
                s.operations++;
                j--;
            }
            else
                break;
        }

        a[j + 1] = key;
        s.operations++;
    }
}

// 4. Quick Sort
int partition(vector<int> &a, int low, int high, Stats &s)
{
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        s.comparisons++;

        if (a[j] <= pivot)
        {
            i++;
            mySwap(a[i], a[j], s);
        }
    }

    mySwap(a[i + 1], a[high], s);

    return i + 1;
}

void quickSort(vector<int> &a, int low, int high, Stats &s)
{
    if (low < high)
    {
        int pi = partition(a, low, high, s);

        quickSort(a, low, pi - 1, s);
        quickSort(a, pi + 1, high, s);
    }
}

// 5. Heap Sort
void heapify(vector<int> &a, int n, int i, Stats &s)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n)
    {
        s.comparisons++;

        if (a[left] > a[largest])
            largest = left;
    }

    if (right < n)
    {
        s.comparisons++;

        if (a[right] > a[largest])
            largest = right;
    }

    if (largest != i)
    {
        mySwap(a[i], a[largest], s);
        heapify(a, n, largest, s);
    }
}

void heapSort(vector<int> &a, Stats &s)
{
    int n = a.size();

    // Build max heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i, s);

    // Extract elements
    for (int i = n - 1; i > 0; i--)
    {
        mySwap(a[0], a[i], s);
        heapify(a, i, 0, s);
    }
}

// Display array
void display(vector<int> a)
{
    for (int x : a)
        cout << x << " ";

    cout << endl;
}

// Measure performance
template <typename Function>
void measure(string name, vector<int> original, Function sortFunction)
{
    Stats s;
    vector<int> a = original;

    auto start = high_resolution_clock::now();

    sortFunction(a, s);

    auto stop = high_resolution_clock::now();

    s.time = duration<double, milli>(stop - start).count();

    cout << "\n"
         << name << endl;
    cout << "Sorted Array: ";
    display(a);

    cout << "Comparisons: " << s.comparisons << endl;
    cout << "Swaps / Moves: " << s.operations << endl;
    cout << "Execution Time: " << s.time << " ms" << endl;
}

int main()
{
    int n;

    cout << "====================================\n";
    cout << " DSA ALGORITHM PERFORMANCE SYSTEM\n";
    cout << "====================================\n";

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid array size!";
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements:\n";

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "\nOriginal Array: ";
    display(arr);

    cout << "\n========== PERFORMANCE RESULTS ==========\n";

    measure("1. Bubble Sort", arr,
            [](vector<int> &a, Stats &s)
            {
                bubbleSort(a, s);
            });

    measure("2. Selection Sort", arr,
            [](vector<int> &a, Stats &s)
            {
                selectionSort(a, s);
            });

    measure("3. Insertion Sort", arr,
            [](vector<int> &a, Stats &s)
            {
                insertionSort(a, s);
            });

    measure("4. Quick Sort", arr,
            [](vector<int> &a, Stats &s)
            {
                if (!a.empty())
                    quickSort(a, 0, (int)a.size() - 1, s);
            });

    measure("5. Heap Sort", arr,
            [](vector<int> &a, Stats &s)
            {
                heapSort(a, s);
            });

    cout << "\n====================================\n";
    cout << "       PROJECT COMPLETED!\n";
    cout << "====================================\n";

    return 0;
}
