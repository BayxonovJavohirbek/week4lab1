#include  <iostream>

using namespace std;

//Problem 1
// int main() {
//     int n;
//     cin >> n;
//     if (n<0) {
//         cout<<"Negative number";
//     }
//     else {
//         cout<<"Positive number";
//     }
//     return 0;
// }

//Problem 2
// int main() {
//     int number;
//     cin>>number;
//     if (number % 2 == 0) {
//         cout<<"Even";
//     }
//     else {
//         cout<<"Odd";
//     }
//     return 0;
// }

//Problem 3
// int main() {
//     int number_1, number_2;
//     cin >> number_1 >> number_2;
//     if (number_1 < number_2) {
//         cout << number_1 << " is less than " << number_2 << endl;
//     }
//     else if (number_1 > number_2) {
//         cout << number_1 << " is greater than " << number_2 << endl;
//     }
//     else {
//         cout << number_1 << " is equal to " << number_2 << endl;
//     }
//     return 0;
// }

//Problem 4
// int main() {
//     int number_1, number_2, number_3;
//     cin >> number_1 >> number_2 >> number_3;
//     if (number_1 < number_2) {
//         if (number_2 < number_3) {
//             cout << "Largest number is "<< number_3 << endl;
//         }
//         else {
//             cout << "Latest number is "<< number_2 << endl;
//         }
//     }
//     else if (number_2 < number_3) {
//         if (number_3 < number_1) {
//             cout << "Largest number is "<< number_1;
//         }
//         else {
//             cout << "Largest number is "<< number_3;
//         }
//     }
//     else if (number_3 < number_1) {
//         if (number_2 < number_1) {
//             cout << "Largest number is "<< number_1;
//         }
//         else {
//             cout << "Largest number is "<< number_2;
//         }
//     }
//     else {
//         cout << "There is no largest number";
//     }
//     return 0;
// }

//Problem 5
// int main() {
//     int year;
//     cin >> year;
//     if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
//         cout << "Leap year" << endl;
//     }
//     else {
//         cout << "Not a Leap year" << endl;
//     }
//     return 0;
// }

//Problem 6
// int main() {
//     int speed;
//     cin>>speed;
//     if (speed < 20) {
//         cout<<"Too slow";
//     }
//     else if (speed > 80) {
//         cout<<"Too fast";
//     }
//     else {
//         cout<<"Just right";
//     }
//     return 0;
// }

//Problem 7
// int main() {
//     int mark;
//     cin >> mark;
//     if (mark>=50) {
//         cout <<"Pass";
//     }
//     else {
//         cout <<"Fail";
//     }
//     return 0;
// }

//Problem 8
// int main() {
//     int number;
//     cin>>number;
//     if (number > 0) {
//         cout<<"Positive";
//     }
//     else if (number < 0) {
//         cout<<"Negative";
//     }
//     else {
//         cout<<"Zero";
//     }
// }


//Problem 9
// int main() {
//     char color;
//     cin>>color;
//     if (color == 'g') {
//         cout<<"Go";
//     }
//     else if (color == 'y') {
//         cout<<"Get ready";
//     }
//     else if (color == 'r') {
//         cout<<"Stop";
//     }
//     else {
//         cout<<"Wrong input";
//     }
//     return 0;
// }

//Problem 10
int main() {
    int number;
    cin>>number;
    switch(number/10) {
        case 10:
        case 9:
            cout<<"A";
            break;
        case 8:
            cout<<"B";
            break;
        case 7:
            cout<<"C";
            break;
        case 6:
            cout<<"D";
            break;
        case 5:
        case 4:
        case 3:
        case 2:
        case 1:
        case 0:
            cout<<"F";
            break;
            default: cout<<"Wrong input";
    }
    return 0;
}

