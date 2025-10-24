#include <iostream>
using namespace std;

//Problem 1
// int power(int x, int y) {
//     if (y==0) return 1;
//     else return x*power(x, y-1);
// }
//
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << power(x, y);
// }

//Problem 2

// int reverse(int n, int reversed_num) {
//     if (n==0) {
//         return reversed_num;
//     }
//     int digit = n%10;
//     reversed_num = reversed_num*10 + digit;
//     return reverse(n/10, reversed_num);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<reverse(n,0);
// }


//Problem 3
// int reverse(int n, int reversed_num=0) {
//     if (n==0) {
//         return reversed_num;
//     }
//     int digit = n%10;
//     reversed_num = reversed_num*10 + digit;
//     return reverse(n/10, reversed_num);
// }
//
// string isPalindrome(int n) {
//     if (n==reverse(n)) return "true";
//     return "false";
// }
//
// int main() {
//     int n;
//     cin>>n;
//     cout<<isPalindrome(n)<<endl;
// }

//Problem 4
// #include <cmath>
// bool isprime(int n , int div =2) {
//     if (n > pow(n, 0.5)) {
//         return n%div;
//     }
//     return (n%div) && isprime(n, div+1);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << isprime(n) << endl;
// }

//Problem 5
// int evendigits(int n) {
//     if (n == 0) return 0;
//     if ((n%10)%2==0) {
//         return 1+evendigits(n/10);
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << evendigits(n) << endl;
// }

//Problem 6
// int productOfdigits(int n) {
//     if (n == 0) return 1;
//     return n%10 * productOfdigits(n/10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << productOfdigits(n) << endl;
// }

//Problem 7

// bool poweroftwo(int n) {
//     if (n==2) return true;
//     if (n%2) return false;
//     return poweroftwo(n/2);
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << poweroftwo(n) << endl;
// }

//Problem 8
// bool check(int n) {
//     if (n == 1) return n%10 > n%100/10;
//     return (n%10 > n%100/10) && check(n/10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     string s = check(n) ? "true" : "false";
//     cout << s << endl;
//     return 0;
// }

//Problem 9
// int numzeros(int n) {
//     if (n == 0) return 0;
//     int digit = n % 10;
//     if (digit == 0) {
//         return 1 + numzeros(n / 10);
//     }
//     return numzeros(n/10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     cout << numzeros(n) << endl;
// }

//Problem 10
// int power(int x, int y) {
//     if (y==0) return 1;
//     if (y%2==0) {
//         int halfpower = power(x, y/2);
//         return (halfpower*halfpower);
//     }
//     int halfpower = power(x, (y-1)/2);
//     return x*halfpower*halfpower;
// }
//
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << power(x, y);
// }
