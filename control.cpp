#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Funkcja pomocnicza do zamiany tekstu na małe litery
string toLower(string data) {
    transform(data.begin(), data.end(), data.begin(), ::tolower);
    return data;
}

int main() {
    string command;
    bool isGearDown = true; // Startujemy z wypuszczonym podwoziem (na pasie)

    cout << "=== System Sterowania Podwoziem v1.0 ===" << endl;
    cout << "Dostepne komendy: 'gear up', 'gear down', 'exit'" << endl;
    cout << "Status: Podwozie jest obecnie WYPUSZCZONE." << endl;

    while (true) {
        cout << "\nPodaj komende: ";
        getline(cin, command);
        command = toLower(command);

        if (command == "exit") {
            cout << "Wylaczanie systemu..." << endl;
            break;
        } 
        else if (command == "gear up") {
            if (isGearDown) {
                cout << "[PROCES] Chowanie podwozia... Proszę czekac." << endl;
                isGearDown = false;
                cout << "[STATUS] Podwozie SCHOWANE." << endl;
            } else {
                cout << "[ALARM] Podwozie jest juz schowane!" << endl;
            }
        } 
        else if (command == "gear down") {
            if (!isGearDown) {
                cout << "[PROCES] Wysuwanie podwozia... Proszę czekac." << endl;
                isGearDown = true;
                cout << "[STATUS] Podwozie WYPUSZCZONE." << endl;
            } else {
                cout << "[ALARM] Podwozie jest juz wypuszczone!" << endl;
            }
        } 
        else {
            cout << "[BLAD] Nieznana komenda. Uzyj 'gear up' lub 'gear down'." << endl;
        }
    }

    return 0;
}