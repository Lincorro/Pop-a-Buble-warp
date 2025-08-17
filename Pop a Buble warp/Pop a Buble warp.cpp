#include <iostream>
#include <algorithm> 

using namespace std;
const int SIZE = 12;

int main()
{
    bool bubleIsEmty = false;
    bool bubleWarp[SIZE][SIZE];
    int countBubl = SIZE * SIZE;
    int x1, y1, x2, y2;

    for (int i = 0; i < SIZE; i++) 
    {
        for (int j = 0; j < SIZE; j++) 
        {
            bubleWarp[i][j] = true;
        }
    }

    while (!bubleIsEmty)
    {
      
        for (int i = 0; i < SIZE; i++)
        {
            for (int j = 0; j < SIZE; j++)
            {
                if (bubleWarp[i][j])
                {
                    cout << " O ";
                }
                else
                {
                    cout << " X ";
                }
            }
            cout << "\n";
        }

     
        bool validInput = false;
        while (!validInput)
        {
            cout << "Enter first corner (row column): ";
            cin >> x1 >> y1;
            cout << "Enter second corner (row column): ";
            cin >> x2 >> y2;

            if (x1 < 0 || x1 >= SIZE || y1 < 0 || y1 >= SIZE ||
                x2 < 0 || x2 >= SIZE || y2 < 0 || y2 >= SIZE)
            {
                cout << "Error: Invalid coordinates! Try again.\n";
            }
            else
            {
                validInput = true;
            }
        }

       
        int startX = min(x1, x2);
        int endX = max(x1, x2);
        int startY = min(y1, y2);
        int endY = max(y1, y2);

      
        for (int i = startX; i <= endX; i++) {
            for (int j = startY; j <= endY; j++) {
                if (bubleWarp[i][j]) {
                    cout << "Pop! ";
                    bubleWarp[i][j] = false;
                    countBubl--;
                }
            }
        }
        cout << "\n";


        if (countBubl <= 0) {
            bubleIsEmty = true;
            cout << "\nAll bubbles popped! Game over.\n";
        }
    }
    return 0;
}