// //P11
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int n, pos = 0, neg = 0, count = 0;
// //     double sum = 0;
// //     cout << "Enter numbers: ";
// //     cin >> n;
// //     while (n != 0) {
// //         if (n > 0) pos++;
// //         else neg++;
// //         sum += n;
// //         count++;
// //         cin >> n;
// //     }
// //     if (count == 0)
// //         cout << "No numbers are entered except 0";
// //     else {
// //         cout << "Positives: " << pos << endl;
// //         cout << "Negatives: " << neg << endl;
// //         cout << "Total: " << sum << endl;
// //         cout << "Average: " << sum / count << endl;
// //     }
// //     return 0;
// // }
// //
// // P12
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int n;
// //     cout << "Enter number: ";
// //     cin >> n;
// //     string row = "";
// //     for (int i = 0; i < n; i++) row += "* ";
// //     for (int i = 0; i < n; i++) {
// //         cout << row << endl;
// //     }
// //     return 0;
// // }
// //P13
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int n;
// //     cout << "Enter number: ";
// //     cin >> n;
// //     for (int i = 1; i <= n; i++) {
// //         for (int j = 1; j <= i; j++) {
// //             cout << "* ";
// //         }
// //         cout << endl;
// //     }
// //     return 0;
// // }
// P14
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int n;
// //     cout << "Enter number: ";
// //     cin >> n;
// //     if (n == 0) {
// //         cout << "depth is 0";
// //     } else {
// //         int line = 1;
// //         while (line <= n) {
// //             int num = 1;
// //             while (num <= line) {
// //                 cout << num << " ";
// //                 num++;
// //             }
// //             cout << endl;
// //             line++;
// //         }
// //     }
// //     return 0;
// // }
//P15
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number:";
//     cin >> n;
//     if (n <= 0) {
//         cout << "Number of terms must be greater than 0";
//     } else {
//         double sum = 0;
//         int term = 1;
//
//         cout << "Harmonic series: ";
//         while (term <= n) {
//             cout << "1/" << term;
//             sum += 1.0 / term;
//             if (term < n) cout << " + ";
//             term++;
//         }
//         cout << endl;
//         cout << "Sum = " << sum << endl;
//     }
//     return 0;
// }
// P16
// #include <iostream>
// using namespace std;
// int main() {
//     double monthlyRent = 1000;
//     double yearlyTotal = 0;
//     double allYearsTotal = 0;
//     int year = 1;
//     yearlyTotal = monthlyRent * 12;
//     while (year <= 5) {
//         cout << "For year number " << year
//              << " rent is " << monthlyRent << endl;
//         cout << "The total for year " << year << " is " << yearlyTotal << endl;
//         allYearsTotal += yearlyTotal;
//         monthlyRent = monthlyRent * 1.03;
//         year++;
//     }
//     cout << "For all 5 years total rent is " << allYearsTotal << endl;
//     return 0;
//P17
// #include <iostream>
// using namespace std;
// int main() {
//     int number;
//     cout << "Enter an integer: ";
//     cin >> number;
//     while (number <0) {
//         cout << "Please enter Positive number: ";
//         cin >> number;
//     }
//     int sum = 0;
//     int digit;
//     while (number > 0) {
//         digit = number % 10;
//         sum += digit;
//         number = number / 10;
//     }
//     cout << "Sum of digits = " << sum << endl;
//     return 0;
// }
//P18
// #include <iostream>
// using namespace std;
// int main() {
//     int binary;
//     cout << "Enter a binary number: ";
//     cin >> binary;
//     int decimal = 0;
//     int base = 1;
//     int digit;
//
//     while (binary > 0) {
//         digit = binary % 10;
//         decimal += digit * base;
//         binary = binary / 10;
//         base = base * 2;
//     }
//     cout << "Decimal value = " << decimal << endl;
//     return 0;
// }
//P19
// #include <iostream>
// using namespace std;
// int main() {
//     int number;
//     cout << "Enter an integer: ";
//     cin >> number;
//     int divisor = 2;
//     cout << "Factors: ";
//     while (number > 1) {
//         if (number % divisor == 0) {
//             cout << divisor << " ";
//             number = number / divisor;
//         } else {
//             divisor++;
//         }
//     }
//     return 0;
// }
// P24
// #include <iostream>
// using namespace std;
// int main() {
//     int evenCount = 0;
//     int oddCount = 0;
//     int i = 1;
//     while (i <= 100000) {
//         int number = rand();
//         if (number % 2 == 0)
//             evenCount++;
//         else
//             oddCount++;
//         i++;
//     }
//     cout << "even numbers: " << evenCount << endl;
//     cout << "odd numbers: " << oddCount << endl;
//     return 0;
// }
//P23
// #include <iostream>
// using namespace std;
// int main() {
//     int n = 0;
//     int value = 1;
//     while (value * 2 < 30000) {
//         value = value * 2;
//         n++;
//     }
//     cout << "Largest n is " << n << endl;
//     cout << "2^" << n << " = " << value << endl;
//     return 0;
// }
// P22
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Miles  Kilometers" << endl;
//     int m = 1;
//     while (m <= 10) {
//         float k = m * 1.609;
//         cout << m << "  " << k << endl;
//         m++;
//     }
//     return 0;
// }