#include <iostream>
using namespace std;

const int MAX_SCORES = 20;

int getScores(int scores[], int maxSize);
int countPerfect(const int scores[], int size);

int main()
{
    int scores[MAX_SCORES];
    int numScores;
    int perfectCount;

    cout << "Enter up to " << MAX_SCORES << " test scores (0-100).\n";
    cout << "Enter -1 to stop early.\n\n";

    numScores = getScores(scores, MAX_SCORES);
    perfectCount = countPerfect(scores, numScores);

    cout << "\nYou entered " << numScores << " score(s).\n";
    cout << "Number of perfect scores (100): " << perfectCount << endl;

    return 0;
}

int getScores(int scores[], int maxSize)
{
    int count = 0;
    int input;

    while (count < maxSize)
    {
        cout << "Score " << (count + 1) << ": ";
        cin >> input;

        if (input == -1)
            break;

        while (input < 0 || input > 100)
        {
            cout << "Invalid score. Enter a value from 0 to 100: ";
            cin >> input;
        }

        scores[count] = input;
        count++;
    }

    return count;
}

int countPerfect(const int scores[], int size)
{
    int perfect = 0;

    for (int i = 0; i < size; i++)
    {
        if (scores[i] == 100)
            perfect++;
    }

    return perfect;
}