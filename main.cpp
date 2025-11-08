//problem 5
#include <iostream>
using namespace std;
// int main() {
//     int r, c;
//     cin >> r >> c;
//     int arr[100][100];
//     int colSum[100] = {0};
//     for (int i = 0; i < r; i++) {
//         for (int j = 0; j < c; j++) {
//             cin >> arr[i][j];
//             colSum[j] += arr[i][j];
//         }
//     }
//     for (int j = 0; j < c; j++) {
//         cout << colSum[j] << " ";
//     }
//     return 0;
//     }
//problem 6
// int main() {
//     int n;
//     cin >> n;
//     int arr[100][100];
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> arr[i][j];
//             if (i == j) {
//                 sum += arr[i][j];
//             }
//         }
//     }
//     cout << sum;
//     return 0;
// }
//problem 7
// int main() {
//     int m, n;
//     cin >> m >> n;
//     int a[100][100], b[100][100];
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> a[i][j];
//         }
//     }
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             b[j][i] = a[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << b[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
// problem 8
// int main() {
//     int n, m;
//     cout << "Size of matrices: ";
//     cin >> n >> m;
//     int a[100][100], b[100][100], sum[100][100];
//     cout << "Matrix 1:";
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> a[i][j];
//         }
//     }
//     cout << "Matrix 2:";
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> b[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             sum[i][j] = a[i][j] + b[i][j];
//         }
//     }
//     cout << "Sum of matrices:";
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << sum[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//probleb 9
// int main() {
//     int r1, c1, r2, c2;
//     cout << "Enter rows and columns of first matrix: ";
//     cin >> r1 >> c1;
//     int a[100][100];
//     cout << "Enter elements of first matrix:";
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c1; j++) {
//             cin >> a[i][j];
//         }
//     }
//     cout << "Enter rows and columns of second matrix: ";
//     cin >> r2 >> c2;
//     int b[100][100];
//     cout << "Enter elements of second matrix:";
//     for (int i = 0; i < r2; i++) {
//         for (int j = 0; j < c2; j++) {
//             cin >> b[i][j];
//         }
//     }
//     if (c1 != r2) {
//         cout << "Matrix multiplication not possible!";
//         return 0;
//     }
//     int c[100][100] = {0};
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c2; j++) {
//             for (int k = 0; k < c1; k++) {
//                 c[i][j] += a[i][k] * b[k][j];
//             }
//         }
//     }
//     cout << "Resultant matrix:";
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c2; j++) {
//             cout << c[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 10
// int main() {
//     int n;
//     cout << "Enter size of matrix: ";
//     cin >> n;
//     int a[100][100];
//     cout << "Enter elements of matrix:";
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> a[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = i; j < n; j++) {
//             int temp = a[i][j];
//             a[i][j] = a[j][i];
//             a[j][i] = temp;
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n / 2; j++) {
//             int temp = a[i][j];
//             a[i][j] = a[i][n - j - 1];
//             a[i][n - j - 1] = temp;
//         }
//     }
//     cout << "Matrix after 90 degree rotation:";
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << a[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 15
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int x;
//     cout << "Enter value to remove: ";
//     cin >> x;
//     vector<int> result;
//     for (int i = 0; i < n; i++) {
//         if (v[i] != x) {
//             result.push_back(v[i]);
//         }
//     }
//     cout << "Vector after removing " << x << ":";
//     for (int i = 0; i < result.size(); i++) {
//         cout << result[i] << " ";
//     }
//     return 0;
// }
//problem 16
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     cout << "Vector in reverse order:\n";
//     for (int i = n - 1; i >= 0; i--) {
//         cout << v[i] << " ";
//     }
//
//     return 0;
// }
// problem 17
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     cout << "Vector in reverse order:";
//     for (int i = n - 1; i >= 0; i--) {
//         cout << v[i] << " ";
//     }
//     return 0;
// }
// problem 18
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements (sorted): ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     cout << "Unique elements:\n";
//     if (n > 0) {
//         cout << v[0] << " ";
//     }
//     for (int i = 1; i < n; i++) {
//         if (v[i] != v[i - 1]) {
//             cout << v[i] << " ";
//         }
//     }
//     return 0;
// }
//problem 19
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements (sorted): ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     cout << "Unique elements:\n";
//
//     if (n > 0) {
//         cout << v[0] << " ";
//     }
//     for (int i = 1; i < n; i++) {
//         if (v[i] != v[i - 1]) {
//             cout << v[i] << " ";
//         }
//     }
//     return 0;
// }
//
// problem 20
// #include <vector>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     vector<int> v(n);
//     cout << "Enter elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     int largest = v[0];
//     int secondLargest = v[0];
//     for (int i = 1; i < n; i++) {
//         if (v[i] > largest) {
//             largest = v[i];
//         }
//     }
//     bool found = false;
//     for (int i = 0; i < n; i++) {
//         if (v[i] < largest) {
//             if (!found || v[i] > secondLargest) {
//                 secondLargest = v[i];
//                 found = true;
//             }
//         }
//     }
//     if (found) {
//         cout << "Second largest element: " << secondLargest;
//     } else {
//         cout << "All elements are equal. Largest element: " << largest;
//     }
//     return 0;
// }
//
