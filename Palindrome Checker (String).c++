#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter text: ";
    getline(cin, s);
    string r = string(s.rbegin(), s.rend());
    if (s == r) cout << "Palindrome" << endl;
    else cout << "Not palindrome" << endl;
    return 0;
}
