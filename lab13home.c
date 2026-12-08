#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");

    int n;
    int arr[100];
    int i;
    int first = -1;
    int last = -1;
    int product = 1;
    printf("Введите количество элементов (n): ");
    scanf("%d", &n);
    printf("Введите %d чисел:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Вы ввели массив: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    for (i = 0; i < n; i++) {
        if (arr[i] < 0) {
            first = i;
            break;
        }
    }
    for (i = n - 1; i >= 0; i--) {
        if (arr[i] < 0) {
            last = i;
            break;
        }
    }
    if (first == -1) {
        printf("В массиве нет отрицательных элементов!\n");
    }
    else {
        for (i = first; i <= last; i++) {
            product = product * arr[i];
        }
        printf("Первый отрицательный: arr[%d] = %d\n", first, arr[first]);
        printf("Последний отрицательный: arr[%d] = %d\n", last, arr[last]);
        printf("Произведение элементов: %d\n", product);
    }
    return 0;
}