#include <map> 
#include <string> 
#include <vector> 
#include <iostream>
#include "AllEnemies.h"

using namespace std;



int getRand() {
	return rand() % 100 + 1;
}

vector<shared_ptr<Enemy>> EnemyManager() {

	vector<shared_ptr<Enemy>> allEnemies;

	auto myOrc = make_shared<Orc>(9);
	for (int i = 0; i < 50; ++i) {
		allEnemies.emplace_back(make_shared<Orc>(getRand()));
	}


	auto myWizard = make_shared<Wizard>(5);
	allEnemies.push_back(myWizard);


	auto myStormtrooper = make_shared<Stormtrooper>(3);
	allEnemies.push_back(myStormtrooper);


	return allEnemies;

}
int main()
{
	vector<shared_ptr<Enemy>> collectionOfEnemiesVector = EnemyManager();

	for (auto item : collectionOfEnemiesVector) {
		item->speak();
	}

	collectionOfEnemiesVector.clear();

	std::cin.get();
}