#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
using namespace std;

template <typename T>
class Trader {
public:
    T trade(const T& a, const T& b) {
        return b;
    }
};

class Pokemon {
public:
    string name;
    string type;
    int level;

    Pokemon() : name(""), type(""), level(0) {}
    Pokemon(string n, string t, int l) : name(n), type(t), level(l) {}
};

void savePokemon(const Pokemon& p) {
    ofstream file("pokemon.txt", ios::app);
    if (file.is_open()) {
        file << p.name << " " << p.type << " " << p.level << endl;
    }
}

void loadPokemon() {
    ifstream file("pokemon.txt");
    string name, type;
    int level;
    while (file >> name >> type >> level) {
        cout << name << " " << type << " " << level << endl;
    }
}

int main(int argc, char* argv[]) {
    if (argc < 2) return 0;

    int mode = atoi(argv[1]);

    if (mode == 1) {
        double r = 5;
        double area = 3.14159 * r * r;
        cout << area << endl;
    } else if (mode == 2) {
        Trader<int> t1;
        cout << t1.trade(1, 2) << endl;
        Trader<string> t2;
        cout << t2.trade("Pikachu", "Charmander") << endl;
    } else if (mode == 3) {
        Pokemon p1("Pikachu", "Electric", 25);
        Pokemon p2("Charmander", "Fire", 18);
        savePokemon(p1);
        savePokemon(p2);
        loadPokemon();
    }

    return 0;
}