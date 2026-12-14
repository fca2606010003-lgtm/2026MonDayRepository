#pragma once
#include<vector>
#include<memory>
class Card;
class Player_Card
{
private:
	int Chip = 20;
	std::vector<std::unique_ptr<Card>> hands;
public:
	void AddCard(std::unique_ptr<Card> card);
	void DisplayCards() const;
	int GetTotalPoint() const;
	int GetTotalChip(int Chips)const;

};

