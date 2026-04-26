#include <iostream>
using namespace std;

int main() {
    string password;

    cin >> password;

    if (password == "12345")
        cout << "LOGIN BERHASIL (1)";
    else
        cout << "LOGIN GAGAL (0)";
}