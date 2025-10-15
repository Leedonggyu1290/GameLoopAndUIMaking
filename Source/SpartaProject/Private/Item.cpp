// Fill out your copyright notice in the Description page of Project Settings.


#include "Item.h"

// Sets default values
AItem::AItem()
{
    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(SceneRoot);

    StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    StaticMeshComp->SetupAttachment(SceneRoot);

    /*static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/Resources/Props/SM_Chair.SM_Chair"));
    if (MeshAsset.Succeeded()) {
        StaticMeshComp->SetStaticMesh(MeshAsset.Object);
    }

    static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("/Game/Resources/Materials/M_Coin_A.M_Coin_A"));
    if (MaterialAsset.Succeeded()) {
        StaticMeshComp->SetMaterial(0, MaterialAsset.Object);
    }*/

    PrimaryActorTick.bCanEverTick = true;
    rotationSpeed = 90.0f;
}

void AItem::BeginPlay()
{
    Super::BeginPlay();

    OnItemPickedUp();
}

void AItem::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (!FMath::IsNearlyZero(rotationSpeed)) {
        AddActorLocalRotation(FRotator(0.0f, rotationSpeed * DeltaTime, 0.0f));
    }
}

void AItem::ResetActorPosition()
{
    SetActorLocation(FVector::ZeroVector);
}

float AItem::GetRotationSpeed() const
{
    return rotationSpeed;
}

