#include <iostream>
#include <math.h>
using namespace std;
// //problem 1
// int powerOfNumber (int x, int y) {
//     if (y==0)  return 1;
//     else return x * powerOfNumber (x, y-1);
// }
// int main() {
//     int x, y; cin>>x>>y;
//     cout<<powerOfNumber(x,y);
// }

// //problem 2
// void reverse (int n) {
//     if (n == 0) cout << endl;
//     else {
//         cout<<n%10;
//         reverse(n/10);
//     }
// }
// int main() {
//     int n;
//     cin>>n;
//     reverse(n);
// }

// //problem 3
// int reverseNumber(int n, int &temp) {
//     if (n==0) return temp;
//     int lastDigit= n%10;
//     temp = temp*10+lastDigit;
//     return reverseNumber(n/10,temp);
// }
//     int palindrome(int n) {
//     int temp=0;
//     return n== reverseNumber(n, temp);
//     }
//     int main() {
//         int a; cin >> a;
//         cout<<palindrome(a);
//     }

// //problem 4

// bool prime(int n, int divisor) {
//     if (n<=1) return false;
//     if (n==2 || n==3) return true;
//     if (n%divisor==0) return false;
//     if (divisor*divisor==n) return true;
//     return prime(n, divisor+1);
// }
// bool isPrime(int n) {
//     return prime(n, 2);
// }
// int main() {
//    int n;
//    cin >> n;
//    cout<<isPrime(n)<<endl;
// }

// //problem 5
// int countEven (int n) {
//     if (n==0) return 0;
//     if (n<0) return countEven (-n);
//     int lastDigit = n%10;
//     if (lastDigit%2==0) return 1+countEven (n/10);
//     else return countEven (n/10);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<countEven(n)<<endl;
// }

// //problem 6
// int product (int x) {
//     if (x == 0) return 1;
//     return (x%10) * product (x/10);
// }
// int main() {
//     int x;
//     cin >> x;
//     cout << product (x) << endl;
// }

// //problem 7
// bool powerOfTwo (int n) { //bool is kinda better for true/false
//     if (n == 1) return true;
//     if (n<1 || n%2!=0) return false;
//     return powerOfTwo(n/2);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<powerOfTwo(n);
// }

// //problem 9
// int countZeros (int n) {
//         if (n==0) return 1;
//         if (n<0) return countZeros (-n);
//         int lastDigit = n%10;
//         if (lastDigit==0) return 1+ countZeros (n/10);
//         else return countZeros (n/10);
//     }
//     int main() {
//         int n;
//         cin>>n;
//         cout<<countZeros(n)<<endl;
//     }


// //problem 10
// int powerOfNumber (int x, int y) {
//     if (y == 0) return 1;
//     if (y%2 == 0) return powerOfNumber (x, y/2) * powerOfNumber (x, y/2) ;
//     if (y%2 == 1) return x* powerOfNumber (x, y-1);
// }
// int main() {
//     int x, y;
//     cin>>x>>y;
//     cout<<powerOfNumber(x, y);
// }

// //problem 11
// int josephus (int n, int k) {
//    if (n == 1) return 1;
//    if (n>=2) return josephus ((josephus(n-1, k) + k-1), n+1);
//
// }
// int main() {
//    int n, k;
//    cin>>n>>k;
//    cout<<josephus(n, k)<<endl;
// }