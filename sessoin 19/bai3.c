#include <stdio.h>
int average(int *arr, int n, float *result) {
    int sum = 0;
    int count = 0;

    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            sum += arr[i];
            count++;
        }
    }

    if (count == 0) {
        *result = 0;
        return 0;
    }

    *result = (float)sum / count;
    return 1;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    float result;
    if (average(arr, n, &result)) {
        printf("Trung binh cac phan tu la = %.2f\n", result);
    } else {
        printf("Khong co phan tu nao thoa dieu kien!\n");
    }

    return 0;
}

