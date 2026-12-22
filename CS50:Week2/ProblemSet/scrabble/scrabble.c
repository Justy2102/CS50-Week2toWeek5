#include <stdio.h>
#include <cs50.h>
#include <ctype.h>
#include <string.h>

int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int word_score(string word);

int main(void)
{
    string p1_word = get_string("Player 1: ");
    string p2_word = get_string("Player 2: ");

    // printf("Player 1 length: %zu\n", strlen(p1_word));
    // printf("Player 2 lenght: %zu\n", strlen(p2_word));

    int score1 = word_score(p1_word);
    int score2 = word_score(p2_word);

    if (score1 > score2)
    {
        printf("Player 1 Wins!\n");
    }
    else if (score2 > score1)
    {
        printf("Player2 Wins!\n");
    }
    else if (score1 == score2)
    {
        printf("Tie!\n");
    }

}

int word_score(string word)
{
    int score = 0;

    for (int i =0, len = strlen(word); i < len; i++)
    {
        if (isupper(word[i]))
        {
            score += points[word[i] - 'A'];
        }
        else if (islower(word[i]))
        {
            score += points[word[i] - 'a'];
        }
    }
    return score;
}
