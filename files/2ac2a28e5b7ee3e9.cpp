#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int insertion_sort(vector<int> &A, int size, int K) {
    int cnt = 0;
    int ret = -1;
    for (int j=1; j<size; j++) {
        int i = j-1;
        int key = A[j];
        while (i>=0 && A[i]>key) {
            A[i+1] = A[i]; cnt++;
            if (cnt==K) ret = A[i];
            i--;
        }
        if (i+1 != j) {
            A[i+1] = key; cnt++;
            if (cnt==K) ret = key;
        }
    }
    return ret;
}

int main() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (int i=0; i<N; i++) cin >> A[i];
    cout << insertion_sort(A, N, K) << '\n';
    //for (int i=0; i<N; i++) cout << A[i] << ' ';
}