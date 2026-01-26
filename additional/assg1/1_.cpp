#include <iostream>
using namespace std;

bool canDivide(int arr[], int n, int m, int limit) {
    int segments = 1;
    int current_or = 0;
    for (int i = 0; i < n; i++) {
        if ((current_or | arr[i]) <= limit) {
            current_or = current_or | arr[i];
        } else {
            segments++;
            current_or = arr[i];
            if (segments > m)
                return false;
        }
    }
    return true;
}
int minimizeMaxOR(int arr[], int n, int m) {
    int low = arr[0];
    int high = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > low)
            low = arr[i];
        high = high | arr[i];
    }
    int answer = high;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (canDivide(arr, n, m, mid)) {
            answer = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return answer;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int m = 3;

    int result = minimizeMaxOR(arr, n, m);

    cout << result << endl;

    return 0;
}
