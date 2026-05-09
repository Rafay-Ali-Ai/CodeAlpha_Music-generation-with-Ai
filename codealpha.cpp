#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;


vector<string> notes = {
    "C", "D", "E", "F", "G", "A", "B"
};

// Function to generate random melody
vector<string> generateMusic(int length) {

    vector<string> melody;

    for (int i = 0; i < length; i++) {

        int randomIndex = rand() % notes.size();

        melody.push_back(notes[randomIndex]);
    }

    return melody;
}

// Function to display melody
void playMusic(vector<string> melody) {

    cout << "\nGenerated Music Sequence:\n" << endl;

    for (string note : melody) {

        cout << note << " ";

    }

    cout << endl;
}


int main() {

    srand(time(0));

    int choice;
    int length;

    cout << "==================================" << endl;
    cout << "     AI MUSIC GENERATOR (C++)     " << endl;
    cout << "==================================" << endl;

    while (true) {

        cout << "\n1. Generate Music" << endl;
        cout << "2. Exit" << endl;

        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {

            cout << "\nEnter melody length: ";
            cin >> length;

            vector<string> music = generateMusic(length);

            playMusic(music);
        }

        else if (choice == 2) {

            cout << "\nProgram Ended!" << endl;
            break;
        }

        else {

            cout << "\nInvalid Choice!" << endl;
        }
    }

    return 0;
}