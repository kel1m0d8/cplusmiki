#include <iostream>
#include <string>
using namespace std;

int main() {
    string cipher;
    cout << "Enter encrypted word (lowercase): ";
    cin >> cipher;   // one word only

    string plain = "";

    for (char c : cipher) {
        // letter -> number
        int cNum = c - 'a';

        // decrypt: p = 11(c - 17) mod 26
        int pNum = (11 * (cNum - 17 + 26)) % 26;

        // number -> letter
        char pChar = 'a' + pNum;
        plain += pChar;
    }

    cout << "Decrypted word: " << plain << endl;
    return 0;
}

