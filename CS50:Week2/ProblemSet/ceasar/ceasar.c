#include <stdio.h>
#include <cs50.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

bool only_digits(string s);
char rotate(char c, int n);

int main(int argc, string argv[])
{
    // Checks to see that there is 2 command line arguments
    if (argc != 2)
    {
        printf("Usage: ./ceasar key\n");
        return 1;
    }
    // Checks to see that argument[1] is a digit
    if (!only_digits(argv[1]))
    {
        printf("Usage: ./ceasar key\n");
        return 1;
    }

    // converts the key into an integer
    int key = atoi(argv[1]);

    // gets the plaintext from the user
    string plaintext = get_string("Plaintext: ");

    printf("Ciphertext: ");
    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        printf("%c", rotate(plaintext[i], key));
    }
    printf("\n");
}


bool only_digits(string s)
{
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        if (!isdigit(s[i]))
        {
            return false;
        }
    }
    return true;
}

char rotate(char c, int n)
{
    // Checks uppercase
    if (isupper(c))
    {
        return (c - 'A' + n) % 26 + 'A';
    }

    else if (islower(c))
    {
        return (c - 'a' + n) % 26 + 'a';
    }
    else
    {
        return c; // non alphabetic characters stay the same
    }
 }
