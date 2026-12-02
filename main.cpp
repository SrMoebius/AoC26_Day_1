#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ifstream archivo("../input.txt");
    string linea;

    map<int, int> IDs;
    while (getline(archivo, linea)) {

        if (IDs.contains(stoi(linea))) {
            IDs[stoi(linea)]++;
        }
        IDs.insert({stoi(linea), 1});
    }

    vector<pair<int, int>> ordenados(IDs.begin(), IDs.end());

    sort(ordenados.begin(), ordenados.end(),
         [](const auto& a, const auto& b) {
             return a.second > b.second; //To look for the 3 least common, just change the sign
         });

    for (size_t i = 0; i < ordenados.size() && i < 3; i++) {
        cout << ordenados[i].first << " "
             << ordenados[i].second << '\n';
    }

    long long result = 1LL;
    result = ordenados[0].first * ordenados[1].first * ordenados[2].first;
    cout << "Result: " << result << '\n';


    return 0;
}