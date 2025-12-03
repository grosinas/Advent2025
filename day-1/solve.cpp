#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <sstream>
#define OUTPUT_SIZE 100
using namespace std;

int main() {
    ifstream inputFile("input.txt");
    if (!inputFile.is_open()) {
        cerr << "Error: Could not open input file" << endl;
        return 1;
    }

    string line;
    vector<string> lines;

    while (getline(inputFile, line)) {
        lines.push_back(line);
    }
    inputFile.close();

    // Part 1
    int part1 = 0;
    int cur_pos = 50;

    for (const string& str : lines) {
        // Example processing: sum lengths of all lines
        if (str[0] == 'L') {
            cur_pos = (cur_pos - stoi(str.substr(1, str.length()))) % OUTPUT_SIZE;
        } else {
            cur_pos = (cur_pos + stoi(str.substr(1, str.length()))) % OUTPUT_SIZE;
        }
        
        if (cur_pos == 0) {
            part1 += 1;
        }
    }

    // TODO: Implement part 1 solution

    cout << "Part 1: " << part1 << endl;

    // Part 2
    long long part2 = 0;
    // TODO: Implement part 2 solution

    cout << "Part 2: " << part2 << endl;

    return 0;
}