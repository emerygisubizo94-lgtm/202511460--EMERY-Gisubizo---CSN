#include "notepad.h"

void writeFile(string filename) {
    ofstream file(filename);

    if (!file) {
        cout << "Error creating file!" << endl;
        return;
    }

    string text;

    cout << "Enter text (type END to stop):" << endl;

    while (true) {
        getline(cin, text);

        if (text == "END") {
            break;
        }

        file << text << endl;
    }

    file.close();
    cout << "File saved successfully." << endl;
}

void readFile(string filename) {
    ifstream file(filename);

    if (!file) {
        cout << "File not found!" << endl;
        return;
    }

    string line;

    cout << "\n--- File Contents ---" << endl;

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

void appendFile(string filename) {
    ofstream file(filename, ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return;
    }

    string text;

    cout << "Enter text to append (type END to stop):" << endl;

    while (true) {
        getline(cin, text);

        if (text == "END") {
            break;
        }

        file << text << endl;
    }

    file.close();
    cout << "Text appended successfully." << endl;
}
