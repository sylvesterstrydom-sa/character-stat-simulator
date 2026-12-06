#include <iostream>

int main()
{
    // Initial character statistics
    int health{100};
    int mana{80};
    int gold{50};
    int experience{0};
    int level{1};

    std::cout << "====================================" << '\n';
    std::cout << "       RPG CHARACTER SIMULATOR      " << '\n';
    std::cout << "====================================" << '\n';

    std::cout << '\n';

    std::cout << "STARTING STATS\n";
    std::cout << "Health: " << health << '\n';
    std::cout << "Mana: " << mana << '\n';
    std::cout << "Gold: " << gold << '\n';
    std::cout << "Experience: " << experience << '\n';
    std::cout << "Level: " << level << '\n';

    std::cout << '\n';

    std::cout << "---EXPLORATION---" << '\n';

    // User input for exploration
    std::cout << "Energy lost: ";
    int energyChange{};
    std::cin >> energyChange;

    std::cout << "Gold discovered: ";
    int goldChange{};
    std::cin >> goldChange;

    std::cout << "Experience earned: ";
    int experienceChange{};
    std::cin >> experienceChange;

    std::cout << '\n';

    // Variables to track adventure summary
    int totalGoldEarned{goldChange};
    int totalGoldSpent{0};
    int totalExperienceEarned{experienceChange};

    // Update initial statistics
    health = health - energyChange;
    gold = gold + goldChange;
    experience = experience + experienceChange;

    // Update character statistics after exploration
    std::cout << "Health: " << health << '\n';
    std::cout << "Mana: " << mana << '\n';
    std::cout << "Gold: " << gold << '\n';
    std::cout << "Experience: " << experience << '\n';
    std::cout << "Level: " << level << '\n';

    // Update summary trackers
    totalGoldEarned = totalGoldEarned + goldChange;
    totalExperienceEarned = totalExperienceEarned + experienceChange;

    std::cout << '\n';

    // Rest and shopping section
    std::cout << "---REST AND SHOPPING---" << '\n';
    std::cout << '\n';

    std::cout << "Health recovered: ";
    std::cin >> energyChange;

    std::cout << "Mana recovered: ";
    int manaChange{};
    std::cin >> manaChange;

    std::cout << "Gold spent: ";
    std::cin >> goldChange;

    std::cout << '\n';

    // Update character statistics
    health = health + energyChange;
    mana = mana + manaChange;
    gold = gold - goldChange;

    std::cout << "Health: " << health << '\n';
    std::cout << "Mana: " << mana << '\n';
    std::cout << "Gold: " << gold << '\n';
    std::cout << "Experience: " << experience << '\n';
    std::cout << "Level: " << level << '\n';

    // Update summary trackers
    totalGoldSpent = totalGoldSpent + goldChange;

    std::cout << '\n';

    // Quest section
    std::cout << "---QUEST COMPLETION---" << '\n';
    std::cout << '\n';

    std::cout << "Mana used: ";
    std::cin >> manaChange;

    std::cout << '\n';

    int questGoldReward{75};
    int questExperienceReward{200};
    int questLevelReward{1};

    std::cout << "Quest completed!\n";
    std::cout << "Gold reward: " << questGoldReward << '\n';
    std::cout << "Experience reward " << questExperienceReward << '\n';
    std::cout << "Level increased by " << questLevelReward << '\n';

    // Update character statistics
    mana = mana - manaChange;
    gold = gold + questGoldReward;
    experience = experience + questExperienceReward;
    level = level + questLevelReward;

    // Update summary trackers
    totalGoldEarned = totalGoldEarned + questGoldReward;
    totalExperienceEarned = totalExperienceEarned + questExperienceReward;

    std::cout << '\n';

    std::cout << "====================================" << '\n';
    std::cout << "          FINAL CHARACTER           " << '\n';
    std::cout << "====================================" << '\n';
    std::cout << '\n';

    std::cout << "Health: " << health << '\n';
    std::cout << "Mana: " << mana << '\n';
    std::cout << "Gold: " << gold << '\n';
    std::cout << "Experience: " << experience << '\n';
    std::cout << "Level: " << level << '\n';
    std::cout << '\n';

    std::cout << "---ADVENTURE SUMMARY---" << '\n';
    std::cout << '\n';

    std::cout << "Total gold earned: " << totalGoldEarned << '\n';
    std::cout << "Total gold spent: " << totalGoldSpent << '\n';
    std::cout << "Total experience earned: " << totalExperienceEarned << '\n';

    return 0;
}