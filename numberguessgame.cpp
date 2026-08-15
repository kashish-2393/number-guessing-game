#include <iostream>
#include <ctime>
using namespace std;
int main(){
    srand(time(0));        //generates diff no each time
    int rnum=rand()%100+1;  //random no between 0 and 100
    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Try to guess it!" << endl;
    int guess;
    cout<<"enter your guess: ";
    cin>>guess;
    while(true){
        if(guess>rnum){
            cout<<"the guess is too high"<<endl;
            cout<<"enter your guess again:";
            cin>>guess;
            continue;
        }
        else if(guess<rnum){
            cout<<"the guess is too low"<<endl;
            cout<<"enter your guess again: ";
            cin>>guess;
            continue;
        }
        else{
            cout<<"you guessed it right";
            break;
        }
        
    }
}