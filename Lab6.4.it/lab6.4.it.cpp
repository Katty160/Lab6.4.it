#include <iostream>
#include <iomanip>
using namespace std;

double* CreateArray(int n) {
    return new double[n];
}

void GenerateArray(double* arr, int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = (rand() % 4001 - 2000) / 100.0;
    }
}

void PrintArray(const double* arr, int n) {
    for (int i = 0; i < n; i++)
        cout << fixed << setprecision(2) << setw(8) << arr[i];
    cout << "\n";
}

double ProductOfNegative(const double* arr, int n) {
    double prod = 1;
    bool found = false;

    for (int i = 0; i < n; i++)
        if (arr[i] < 0) {
            prod *= arr[i];
            found = true;
        }
    return found ? prod : 0;
}

int IndexMax(const double* arr, int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++)
        if (arr[i] > arr[maxIndex])
            maxIndex = i;
    return maxIndex;
}

double SumPositiveBeforeMax(const double* arr, int n) {
    int maxIndex = IndexMax(arr, n);
    double sum = 0;

    for (int i = 0; i < maxIndex; i++)
        if (arr[i] > 0)
            sum += arr[i];

    return sum;
}

void ReverseEvenElements(double* arr, int n) {
    double tmp[1000];
    int k = 0;
    for (int i = 0; i < n; i++)
        if ((int)arr[i] % 2 == 0)
            tmp[k++] = arr[i];
    for (int i = 0; i < n; i++)
        if ((int)arr[i] % 2 == 0)
            arr[i] = tmp[--k];
}

int main() {
    srand(time(NULL));

    int n;
    cout << "Enter n: ";
    cin >> n;

    double* arr = CreateArray(n);
    GenerateArray(arr, n);

    cout << "\nInitial array:\n";
    PrintArray(arr, n);

    double prodNeg = ProductOfNegative(arr, n);
    double sumPos = SumPositiveBeforeMax(arr, n);

    ReverseEvenElements(arr, n);

    cout << "\nThe product of negative elements: " << prodNeg << endl;
    cout << "Sum of positives to maximum: " << sumPos << endl;

    cout << "\nModified array:\n";
    PrintArray(arr, n);

    delete[] arr;
    return 0;
}
