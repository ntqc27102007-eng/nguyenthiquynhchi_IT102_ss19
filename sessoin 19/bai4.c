#include <stdio.h>

int countValue(int *arr, int n, int a) {
    int flag = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == a) {  
            flag++;
        }
    }
    return flag;
}

int main() {
    int arr[] = {2, 5, 7, 2, 8, 5, 10};
    int length = sizeof(arr) / sizeof(int);

    int a;
    printf("Moi nhap so can tim: ");
    scanf("%d", &a);

    int result = countValue(arr, length, a);

    printf("So lan xuat hien cua %d la: %d\n", a, result);

    return 0;
}

