#ifndef BOSS_H
#define BOSS_H

#include "Character.h"
#include <string>

class Boss : public Character {
private:
    int rage;

public:
    // TO DO implement the required member functions
    Boss(const std::string& n = "Abyss King");

    int basicAttack(Character& target) override;
    int specialAttack(Character& target) override;
    std::string getClassName() const override;

    int getRage() const;
    void addRage(int amount);
    bool canUseSpecial()const;
    std::string chooseAttackName() const;

};

#endif
