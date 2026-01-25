#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    cout << "even characters"<<endl;
    for (int i = 0; i < s.length(); i++) {
        if (i % 2 == 0) {
            cout << s[i];
        }
    
    }

    return 0;
}
