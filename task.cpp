#include <iostream>
using namespace std;

void insertSort(int a[], int l, int r) {
    for (int i = l + 1; i <= r; i++) {
        int k = a[i];
        int j = i - 1;
        while (j >= l && a[j] > k) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = k;
    }
}

int part(int a[], int l, int r) {
    int p = a[r];
    int i = l - 1;

    for (int j = l; j < r; j++) {
        if (a[j] <= p) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[r]);
    return i + 1;
}

void qSort(int a[], int l, int r) {
    if (r - l < 10) {
        insertSort(a, l, r);
        return;
    }

    if (l < r) {
        int p = part(a, l, r);
        qSort(a, l, p - 1);
        qSort(a, p + 1, r);
    }
}