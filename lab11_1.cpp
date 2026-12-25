// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    srand(time(4365));
    int x;
    cout << "Press Enter 3 times to reveal your future.";
    for(int i = 0;i < 3;i++){
        cin.get();
    }
    cout << "You will get " << (x = rand() % 9, x == 0 ? "A" : x == 1 ? "B+" : x == 2 ? "B" : x == 3 ? "C+" : x == 4 ? "C" : x == 5 ? "D+" : x == 6 ? "D" : x == 7 ? "W" : "F") << " in this 261102.";
}
