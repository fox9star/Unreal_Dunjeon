// Fill out your copyright notice in the Description page of Project Settings.


#include "MyCharacter.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"

// Sets default values
AMyCharacter::AMyCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}



void AMyCharacter::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	APlayerController* Pc = Cast<APlayerController>(NewController);
	if (Pc)
	{
		ULocalPlayer* LocalPlayer = Pc->GetLocalPlayer();
		if (LocalPlayer)
		{
			UEnhancedInputLocalPlayerSubsystem* InputSystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>();
			InputSystem->AddMappingContext(InputMapping, 0);
		}
	}
}

void AMyCharacter::SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent);
	if (EnhancedInput)
	{
		if (MoveAction)
		{
			EnhancedInput->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AMyCharacter::Move);
		}
	}
}

void AMyCharacter::Move(const FInputActionValue& Value)
{
	UE_LOG(LogTemp, Log, TEXT("AMyCharacter::Move"));
	FVector2D InputDirection = Value.Get<FVector2D>();
	AddMovementInput(FVector(1,0,0)); // 동기화 하며 쌓이는 데이터를 쌓는 함수이다.
}

void AMyCharacter::Look(const FInputActionValue& Value)
{
	FVector2D InputDirection = Value.Get<FVector2D>();
	AddControllerPitchInput(InputDirection.Y);
	AddControllerYawInput(InputDirection.X);
}

// Called every frame
void AMyCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}