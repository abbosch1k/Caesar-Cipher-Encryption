#include <iostream>
using namespace std;

int main() {
    string text;
    int shift;
    cout << "Enter text: ";
    cin.ignore();
    getline(cin, text);
    cout << "Enter shift: ";
    cin >> shift;

    for (char &c : text) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            c = (c - base + shift) % 26 + base;
        }
    }
    cout << "Encrypted text: " << text << endl;
    return 0;
}
