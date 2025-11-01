#include <iostream>
#include <string>

using namespace std;

int main()
{
    string kata;
    cout << "Input: ";
    cin >> kata;

    bool isPalindrome = true;
    int panjang = kata.length();

    for (int i = 0; i < panjang / 2; ++i) {
        if (kata[i] != kata[panjang - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome)
        cout << "\"" << kata << "\" is palindrome" << endl;
    else
        cout << "\"" << kata << "\" is not palindrome" << endl;

    return 0;

}