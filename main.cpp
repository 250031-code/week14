#include <iostream>
using namespace std;

//problem1
void cyclicswap(int *a, int *b, int *c) {
    int temp;
    temp = *a;
    *a = *b;
    *b = *c;
    *c = temp;
    cout << *a << endl;
    cout << *b << endl;
    cout << *c << endl;
}

//problem2 and 3
int cmpAsc(int *a, int *b) {
    return *a - *b;
}

int cmpDesc(int *a, int *b) {
    return *a + *b;
}

void sortwithComparator(int *arr, int n, int (*cmp)(int *, int *)) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (cmp(&arr[j], &arr[j + 1]) > 0) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

//problem4
int sumKth(int *arr, int n, int k) {
    int sum = 0;
    for (int i = 0; i < n; i = i + k) {
        sum = sum + *(arr + i);
    }
    return sum;
}

int main() {
    //problem1
    // int a, b, c;
    // cin >> a >> b >> c;
    // cyclicswap(&a, &b, &c);

    //problem2
    // int arr[] = {23, 4, 8, 27, 21};
    // int n = sizeof(arr) / sizeof(arr[0]);
    // sortwithComparator(arr, n, cmpAsc);
    // for (int i = 0; i < n; i++) {
    //     cout << arr[i] << endl;
    // }

    //problem3 is the same with problem2

    //problem4
    // int numbers[] = {4, 1, 7, 3, 9};
    // int n = sizeof(numbers) / sizeof(numbers[0]);
    // cout << sumKth(numbers, n, 2);

    //problem5
    // int nums[] = {1, 4, 6, 9};
    // int *numsptr = nums;
    // int num = 5;
    // int n = sizeof(nums) / sizeof(nums[0]);
    //
    // for (int num : nums) {
    // }

    //problem7
    // int num1, num2;
    // cin >> num1 >> num2;
    // int **a = new int*[num1];
    // for(int i = 0; i < num1; i++){
    //     a[i] = new int[num2];
    // }
    // for(int i = 0; i < num1; i++){
    //     for(int j = 0; j < num2; j++){
    //         cin >> a[i][j];
    //     }
    // }
    // for(int i = 0; i < num1; i++){
    //     for(int j = 0; j < num2; j++){
    //         cout << a[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    // for(int j = 0; j < num2; j++){
    //     for(int i = 0; i < num1; i++){
    //         cout << a[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    // for(int i = 0; i < num1; i++){
    //     delete[] a[i];
    // }
    // delete[] a;




    //





    return 0;
}
