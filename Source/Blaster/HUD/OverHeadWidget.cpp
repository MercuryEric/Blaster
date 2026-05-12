// Fill out your copyright notice in the Description page of Project Settings.


#include "OverHeadWidget.h"
#include "Components/TextBlock.h"


void UOverHeadWidget::NativeDestruct()
{
	RemoveFromParent();

	Super::NativeDestruct();
}

void UOverHeadWidget::SetDisplayText(FString TextToDisplay)
{
	if (DisplayText)
	{
		DisplayText->SetText(FText::FromString(TextToDisplay));
	}
}

void UOverHeadWidget::ShowPlayerNetRole(APawn* InPawn)
{
	ENetRole LocalRole = InPawn->GetLocalRole();
	FString Role;
	switch (LocalRole)
	{
		case ENetRole::ROLE_Authority:
			Role = "Authority";
			break;
		case ENetRole::ROLE_AutonomousProxy:
			Role = "AutonomousProxy";
			break;
		case ENetRole::ROLE_SimulatedProxy:
			Role = "SimulatedProxy";
			break;
		case ENetRole::ROLE_None:
			Role = "None";
			break;
		 
	}
	FString LocalRoleString = FString::Printf(TEXT("Local Role: %s"), *Role);
	SetDisplayText(LocalRoleString);
}
