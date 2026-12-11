#include <iostream>
#include <string>

using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    size_t i = 0;
    int count7 = 0;
    int found = 0;

    while (i < password.length()) {
        if (password[i] == '7') {
            count7++;
        } else {
            if (count7 == 3) {
                found = 1;
            }
            count7 = 0;
        }
        i++;
    }

    if (count7 == 3) {
        found = 1;
    }

    if (found == 1) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }

    return 0;
}