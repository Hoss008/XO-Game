#include <iostream>
using namespace std;

void printGame(char* arr)
{
    cout << "\n\n";

    cout << "-----------------\n";
    cout << "  " << " " << "  |  " << " " << "  |  " << " " << "  " << endl;
    cout << "  " << arr[0] << "  |  " << arr[1] << "  |  " << arr[2] << "  " << endl;
    cout << "  " << " " << "  |  " << " " << "  |  " << " " << "  " << endl;
    cout << "-----------------\n";
    cout << "  " << " " << "  |  " << " " << "  |  " << " " << "  " << endl;
    cout << "  " << arr[3] << "  |  " << arr[4] << "  |  " << arr[5] << "  " << endl;
    cout << "  " << " " << "  |  " << " " << "  |  " << " " << "  " << endl;
    cout << "-----------------\n";
    cout << "  " << " " << "  |  " << " " << "  |  " << " " << "  " << endl;
    cout << "  " << arr[6] << "  |  " << arr[7] << "  |  " << arr[8] << "  " << endl;
    cout << "  " << " " << "  |  " << " " << "  |  " << " " << "  " << endl;
    cout << "-----------------\n";

    cout << "\n\n";
}

void checkAndPrint(char index, char* arr, bool player)
{
    for (int i = 0; i < 9; i++)
    {
        if (index == arr[i] && player) // player == true -> X , false -> @
        {
            arr[i] = 'X';
        }
        else if (index == arr[i])
        {
            arr[i] = 'O';
        }
    }
    printGame(arr);
}

bool isWin(char* arr)
{
    if (arr[0] == arr[1] && arr[2] == arr[1] && arr[0] == arr[2])
    {
        return true;
    }
    else if (arr[3] == arr[4] && arr[3] == arr[5] && arr[4] == arr[5])
    {
        return true;
    }
    else if (arr[6] == arr[7] && arr[7] == arr[8] && arr[6] == arr[8])
    {
        return true;
    }
    else if (arr[0] == arr[3] && arr[3] == arr[6] && arr[0] == arr[6])
    {
        return true;
    }
    else if (arr[4] == arr[1] && arr[4] == arr[7] && arr[1] == arr[7])
    {
        return true;
    }
    else if (arr[2] == arr[5] && arr[5] == arr[8] && arr[8] == arr[2])
    {
        return true;
    }
    else if (arr[0] == arr[4] && arr[4] == arr[8] && arr[0] == arr[8])
    {
        return true;
    }
    else if (arr[2] == arr[4] && arr[4] == arr[6] && arr[6] == arr[2])
    {
        return true;
    }
    else
    {
        return false;
    }
}

int printWinner(bool player, bool isWin, int isFinsh)
{
    if (player && isWin)
    {
        cout << "======================================";
        cout << "\n\nCongratulations, Player #1 [X] is Win\n\n";
        cout << "======================================\n";
        return 1;
    }
    else if ((player == false) && isWin)
    {
        cout << "======================================";
        cout << "\n\nCongratulations, Player #2 [@] is Win\n\n";
        cout << "======================================\n";
        return 1;
    }
    else
    {
        if (isFinsh == 9)
        {
            cout << "======================================";
            cout << "\n\n\t\tThe game is over no one wins, Try Again\n\n";
            cout << "======================================\n";
        }
        else
        {
            cout << "";
        }
        return 0;
    }
}

int main()
{
    cout << "XO Game\n";
    cout << "Welcome, sir\n\n";

    char indexes[] = { '1', '2', '3', '4', '5', '6', '7', '8', '9' };
    char index;
    int stop;
    int counter = 0;

    printGame(indexes);

    while (true)
    {
        cout << "\nPlayer #1 [X], enter the index: ";
        cin >> index;
        checkAndPrint(index, indexes, true);
        stop = printWinner(true, isWin(indexes), counter + 1);
        counter++;

        if (stop == 1 || counter == 9)
        {
            cout << "\n\n\n";
            return 0;
        }

        cout << "\nPlayer #2 [@], enter the index: ";
        cin >> index;
        checkAndPrint(index, indexes, false);
        stop = printWinner(false, isWin(indexes), counter + 1);
        counter++;
        if (stop == 1)
        {
            cout << "\n\n\n";
            return 0;
        }
    }
}