#include <iostream>
#include <sstream>
#include <vector>
#include <bitset>
using namespace std;

string flipLastTwoBits(const string& byte) {
    string result = byte;
    for (int i = 6; i < 8; i++) {
        result[i] = (result[i] == '0') ? '1' : '0';
    }
    return result;
}

string swapNibbles(const string& byte) {
    return byte.substr(4, 4) + byte.substr(0, 4);
}

int main() {
    cout << "Digite a mensagem criptografada:\n";
    string input;
    getline(cin, input);

    if (input.empty()) return 0;

    stringstream ss(input);
    string byteStr;
    vector<char> plaintext;

    while (ss >> byteStr) {
        if (byteStr.length() != 8) continue;
        string flipped = flipLastTwoBits(byteStr);
        string swapped = swapNibbles(flipped);
        int value = stoi(swapped, nullptr, 2);
        plaintext.push_back(static_cast<char>(value));
    }

    cout << "\nTexto descriptografado:\n";
    for (char c : plaintext) cout << c;
    cout << endl;
    return 0;
}

