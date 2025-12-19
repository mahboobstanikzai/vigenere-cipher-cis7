#include <iostream>
#include <string>
using namespace std;

// Function to generate repeating key
string generateKey(string text, string key)
{
    string fullKey = key;
    int i = 0;
    while (fullKey.length() < text.length())
    {
        fullKey += key[i % key.length()];
        i++;
    }
    return fullKey;
}

// Encryption function
string encryptText(string text, string key)
{
    string cipherText = "";
    for (int i = 0; i < text.length(); i++)
    {
        int p = text[i] - 'A';
        int k = key[i] - 'A';
        char c = (p + k) % 26 + 'A';
        cipherText += c;
    }
    return cipherText;
}

// Decryption function
string decryptText(string cipherText, string key)
{
    string originalText = "";
    for (int i = 0; i < cipherText.length(); i++)
    {
        int c = cipherText[i] - 'A';
        int k = key[i] - 'A';
        char p = (c - k + 26) % 26 + 'A';
        originalText += p;
    }
    return originalText;
}

int main()
{
    string plaintext, keyword;

    cout << "Enter plaintext (UPPERCASE letters only): ";
    cin >> plaintext;

    cout << "Enter keyword (UPPERCASE letters only): ";
    cin >> keyword;

    string fullKey = generateKey(plaintext, keyword);

    string cipherText = encryptText(plaintext, fullKey);
    cout << "Encrypted Text: " << cipherText << endl;

    string decryptedText = decryptText(cipherText, fullKey);
    cout << "Decrypted Text: " << decryptedText << endl;

    return 0;
}