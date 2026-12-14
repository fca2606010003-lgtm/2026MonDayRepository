#include "Player_Card.h"
#include"Card.h"
#include"Config_Card.h"

#include<iostream>
#include<utility>

using namespace std;
void Player_Card::AddCard(std::unique_ptr<Card> card)
{
	if (card == nullptr)
	{
		return;
	}

	hands.push_back(std::move(card));
}

void Player_Card::DisplayCards() const
{
	std::cout << "プレイヤーの手札:" << std::endl;

	for (const auto& card : hands)
	{
		card->Display();
	}

	std::cout << "合計点数: " << GetTotalPoint() << std::endl;
}

int Player_Card::GetTotalPoint() const
{
	int total = 0;
	int aceCount = 0;
	for (const auto& card : hands)
	{
		total += card->GetPoint();
		if (card->GetIsAce())
		{
			aceCount++;
		}

	}


	while (aceCount > 0 && total + (Config_Card::ACE_POINT_ELEVEN - Config_Card::ACE_POINT_ONE)
		<= Config_Card::BLACKJACK_POINT)
	{
		total += Config_Card::ACE_POINT_ELEVEN - Config_Card::ACE_POINT_ONE;
		aceCount--;
	}
	return total;
}

int Player_Card::GetTotalChip(int Chips)const
{
	int Bet = 0;
	Chips = Chip;
	int playerTotal = player.GetTotalPoint();
	int dealerTotal = dealer.GetTotalPoint();

	//チップを用意ー＞最初に２０付与する
	while (true)
	{
		cin >> Bet;
		Chips -= Bet;

		if()
	}


	//
	if (Chip <= 0)
	{
		Chip = 0;
		return 0;
	}
}