#include <iostream>
using namespace std;
// int power(int n, int m) {    //problem 1
//     if (m==0) return 1;
//     return n*power(n, m-1);
// }
// int main() {
//     int n,m;
//     cin>>n>>m;
//     cout<<power(n,m);
//     return 0;
// }

//problem 2
// int reverse(int a, int rev=0){
//     if (a==0)return rev;
//    rev=((rev*10)+(a%10));
//     return reverse(a/10,rev);
// }
// int main() {
//     int a;
//     cin>>a;
// cout <<reverse(a,0) << endl;
// }


//probelm 4
// bool prime (int n, int m){
//     if (m*m>n) return true;
//     if (n%m==0) return false;
//     return prime(n,m+1);
// }
// bool prime (int n) {
//     if (n<2) return false;
//     return  prime(n,2);
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<prime(n, n);
//
// }


//problem 5
// int evdig(int n) {
// if (n==0) return 1;
//     if (n%2==0) return evdig(n/2);
//     else return evdig(n/2);
//     return 0;
// }
// int main() {
//     int n;
//     cin>>n;
//     cout<<evdig(n);
//     return 0;
// }


//problem 6
// int product(int a) {
//     if (a==0) return 1;
//    return (a%10)*product(a/10);
// }
// int main() {
//     int a;
//     cin>>a;
//     cout<<product(a)<<endl;
// }

//problem 10
// int power(int x, int y) {
//     if (y == 0) return 1;
//     else if (y%2==0) return power(x,y/2)*power(x,y/2);
//     else return x*power(x,y-1);
// }
// int main() {
//     int x, y;
//     cin >> x >> y;
//     cout << power(x,y) << endl;
//     return 0;
// }


//problem 7
// bool pow(int a) {
//    if (a==1) return 1;
//     if (a<=0 && (a%2)==1 ) return 0;
//     return (a/2);
// }
// int main() {
//     int a;
//     cin>>a;
//     cout << pow(a);
//     return 0;
// }
