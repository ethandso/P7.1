#include <iostream>
#include <string>
#include <random>

using namespace std;


int coordinate() {
    random_device rd;

    mt19937 gen(rd());

    uniform_int_distribution<int> dist(-1, 1);


    int random_number = dist(gen);

    return random_number;

}




int main() {
    
    int x = 0;
    int sumx = 0;
    int y = 0;
    int sumy = 0;
    int Drunkard = 0;


    for (int i = 1; i <= 10; i++) 
    {
        for (int j = 1; j <= 120; j++) 
        {
            x = coordinate();
            y = coordinate();

            sumx = sumx + x;
            sumy = sumy + y;
        
        }
    
        cout << "Drunkard #" << i << ": finished at location (" << sumx << ", " << sumy << ")" << endl;

    }

    
   



    return 0;

}


/*
For this part, form a small group and consider the following scenario:
There is a drunkard leaning on a lamppost in the middle of the town square. He begins to
go home, but due to his tipsiness every second he either randomly staggers forwards,
backwards, sideways, or diagonally, or just stands still. The odds of him going any one
direction or standing still are the same.
Assume that the pavement in the town square is represented by a 2D coordinate grid
(represented by integer pairs), and that the lamppost is located at the origin of (0,0).
Your program needs to determine the ending position of ten different drunkards after two
minutes (all starting at the lamppost) and display them to the user. An example run is shown
below for your convenience:
Drunkard #1: finished at location (-8, -12)
Drunkard #2: finished at location (13, 10)
Drunkard #3: finished at location (5, 12)
Drunkard #4: finished at location (8, -3)
Drunkard #5: finished at location (7, 9)
Drunkard #6: finished at location (-16, -2)
Drunkard #7: finished at location (8, -5)
Drunkard #8: finished at location (-11, -16)
Drunkard #9: finished at location (-3, 6)
Drunkard #10: finished at location (-2, 24)
Press any key to continue . . .

*/