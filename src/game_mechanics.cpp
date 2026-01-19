#include <random>
#include <game_mechanics.h>

std::string npc_rng(std::vector<std::string> forms_list) {

    std::mt19937 rng{std::random_device{}()};
    std::uniform_int_distribution<size_t> dist(0, forms_list.size() - 1);
    std::string random_choice = forms_list[dist(rng)]; 

    return random_choice;
}

void form_comparison(std::string user_input, std::string npc_input) {
        if(user_input == npc_input) {
            std::cout << "Gleichstand!\n";
            std::cout << "Spieler: " << user_input << " ";
            std::cout << "NPC: " << npc_input << "\n"; 
        } else if ((user_input == "Schere" && npc_input == "Papier") ||
                   (user_input == "Stein" && npc_input == "Schere") ||
                   (user_input == "Papier" && npc_input == "Stein")) {
            std::cout << "Gewonnen!\n";
            std::cout << "Spieler: " << user_input << " ";
            std::cout << "NPC: " << npc_input << "\n"; 
        } else {
            std::cout << "Verloren!\n";
            std::cout << "Spieler: " << user_input << " ";
            std::cout << "NPC: " << npc_input << "\n"; 
        }
}