#include <stdio.h>

int missingNumber(int* arr, int arrSize) {
    int n = arrSize + 1;
    long long expectedSum = (long long)n * (n + 1) / 2;
    long long actualSum = 0;

    for (int i = 0; i < arrSize; i++) {
        actualSum += arr[i];
    }

    return (int)(expectedSum - actualSum);
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n-1];
    for (int i = 0; i < n-1; i++) {
        scanf("%d", &arr[i]);
    }

    int result = missingNumber(arr, n-1);
    printf("%d\n", result);

    return 0;
}
