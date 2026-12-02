void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
// Это комментарий, добавленный на шаге 9
// А это второй комментарий, шаг 13
int main() {
    int a[] = {4, 0};
    bubbleSort(a, 3);
    return 0;
}