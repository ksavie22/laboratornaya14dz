#include <stdio.h>
#include <stddef.h>
#include <locale.h>
int find_last_positive_int(int* array, int size) {
    if (array == NULL || size <= 0) {
        return -1;
    }

    for (int i = size - 1; i >= 0; i--) {
        if (array[i] > 0) {
            return array[i];
        }
    }

    return -1;
}

double find_last_positive_double(double* array, int size) {
    if (array == NULL || size <= 0) {
        return -1.0;
    }

    for (int i = size - 1; i >= 0; i--) {
        if (array[i] > 0.0) {
            return array[i];
        }
    }

    return -1.0;
}

int* find_last_positive_int_ptr(int* array, int size) {
    if (array == NULL || size <= 0) {
        return NULL;
    }

    for (int i = size - 1; i >= 0; i--) {
        if (array[i] > 0) {
            return &array[i];
        }
    }

    return NULL;
}

int main() {
    setlocale(LC_CTYPE, "RUS");
    int int_array[] = { -2, 5, -8, 10, -3, 7 };
    int int_size = sizeof(int_array) / sizeof(int_array[0]);

    int last_positive_int = find_last_positive_int(int_array, int_size);
    if (last_positive_int != -1) {
        printf("Последний положительный элемент (int): %d\n", last_positive_int);
    }
    else {
        printf("Положительные элементы не найдены (int)\n");
    }

    double double_array[] = { -1.5, 2.7, -3.2, 4.1, -0.5, 3.8 };
    int double_size = sizeof(double_array) / sizeof(double_array[0]);

    double last_positive_double = find_last_positive_double(double_array, double_size);
    if (last_positive_double != -1.0) {
        printf("Последний положительный элемент (double): %.2f\n", last_positive_double);
    }
    else {
        printf("Положительные элементы не найдены (double)\n");
    }

    return 0;
}