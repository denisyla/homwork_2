#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    if (n%2==1 && s.substr(0,n/2) == s.substr(n/2+1,n/2)) cout << "Так";
    else cout << "Нi";
    return 0;
}
