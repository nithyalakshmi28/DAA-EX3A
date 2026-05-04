#include <iostream>
using namespace std;

void merge(int B[], int p, int C[], int q, int A[])
{
    int i = 0, j = 0, k = 0;

    while (i < p && j < q)
    {
        if (B[i] <= C[j])
            A[k++] = B[i++];
        else
            A[k++] = C[j++];
    }

    while (i < p)
        A[k++] = B[i++];

    while (j < q)
        A[k++] = C[j++];
}

void mergesort(int A[], int n)
{
    if (n > 1)
    {
        int mid = n / 2;
        int B[mid];
        int C[n - mid];

        for (int i = 0; i < mid; i++)
            B[i] = A[i];

        for (int i = mid; i < n; i++)
            C[i - mid] = A[i];

        mergesort(B, mid);
        mergesort(C, n - mid);

        merge(B, mid, C, n - mid, A);
    }
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int A[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> A[i];

    mergesort(A, n);

    cout << "Final Sorted Array: ";
    for (int i = 0; i < n; i++)
        cout << A[i] << " ";

    return 0;
}