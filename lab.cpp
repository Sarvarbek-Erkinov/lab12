#include <iostream>

using namespace std;

//Problem 1
//
// int findMax(int *arr,int size) {
//     int *max = &arr[0];
//     for (int *i = arr; i < arr + size; i++) {
//         if (*i > *max) {
//             *max = *i;
//         }
//     }
//     return *max;
// }
//
// int main() {
//
//     int heights[] = {150,165,172,160,180};
//
//     cout << "Maximum Height: " << findMax(heights, sizeof(heights)/sizeof(heights[0])) << endl;
//
//     return 0;
// }

//Problem 2
//
// int main() {
//
//     int a,b;
//     cin>>a>>b;
//     int *ptrA, *ptrB;
//     ptrA = &a;
//     ptrB = &b;
//
//     cout<<*ptrA<<" "<<*ptrB<<endl;
//
//     return 0;
// }

//Problem 3
//
// int main() {
//
//     int *max_ptr, max;
//     int n;
//     cin >> n;
//     int array[n];
//     for (int i = 0; i < n; i++) {
//         cin >> array[i];
//     }
//
//     max = array[0];
//     for (int i = 0; i < n; i++) {
//         if (array[i] > max) {
//             max = array[i];
//         }
//     }
//
//     max_ptr = &max;
//
//     cout << max_ptr << endl;
//
//     return 0;
// }

//Problem 5
//
// int main() {
//
//     int *ptrA;
//     int arr[10] = {16,7,8,5,4,78,5,54,2,5};
//
//     ptrA = arr;
//
//     for (int i = 0; i < 10; i++) {
//         cout << *(ptrA + i) << " " << ptrA + i << endl;
//     }
//
//     return 0;
// }

//Problem 6
//
// int main() {
//
//     int secretCode = 42;
//     int *ptr = &secretCode;
//
//     cout << *ptr << endl;
//
//     return 0;
// }

//Problem 7
//
// float calculateAverage(int *arr, int size) {
//     int sum = 0;
//     for (int *i = arr; i < arr + size; i++) {
//         sum += *i;
//     }
//     return float(sum)/size;
// }
// int main() {
//
//     int scores[] = {88,76,90,85,92};
//     float average = calculateAverage(scores, sizeof(scores)/sizeof(scores[0]));
//
//     cout << "Average is: " << average << endl;
//
//     return 0;
// }

//Problem 8
//
// int main() {
//
//     int treasure[] = {10,20,30,40,50};
//
//     int *ptr = &treasure[0];
//
//     cout << *(ptr + sizeof(treasure) / sizeof(int) - 1) << endl;
//
//     return 0;
// }

//Problem 9
//
// int main() {
//
//     int score = 75;
//     int *score_ptr = &score;
//     cout << score;
//
//     *score_ptr += 10*70;
//
//     cout << score;
//
//     return 0;
// }

//Problem 10
 //
 // int main() {
 //
 //     int arr[] = {10,2,0,5,8,7,265};
 //
 //     int *first_ptr = arr;
 //     int *last_ptr = arr + sizeof(arr) / sizeof(arr[0]) - 1;
 //
 //     for (int i = 0; i < (sizeof(arr) / sizeof(arr[0]))/2; i++) {
 //         int *temp = first_ptr;
 //         first_ptr = last_ptr - i;
 //         last_ptr = temp;
 //     }
 //
 //     for (int i = 0; i < (sizeof(arr) / sizeof(arr[0]))/2; i++) {
 //         cout << arr[i] << endl;
 //     }
 //
 //     return 0;
 // }
