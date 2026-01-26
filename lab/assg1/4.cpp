#include <iostream>
using namespace std;
int maxSum(int arr[], int n) {
    int current = arr[0];
    int best = arr[0];
    for (int i = 1; i < n; i++) {
        if (current + arr[i] > arr[i])
            current = current + arr[i];
        else
            current = arr[i];

        if (current > best)
            best = current;
    }
    return best;
}
int main() {
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int ans = maxSum(arr, n);
    cout << ans << endl;
    return 0;
}
