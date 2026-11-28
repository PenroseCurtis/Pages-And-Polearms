// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "Engine.h"
#include "PaperSprite.h"
#include "PaperFlipbook.h"
#include "DataLoader.h"

#include "AssetRepository.generated.h"

/**
 * 
 */
UCLASS()
class PNPV2_API UAssetRepository : public UGameInstanceSubsystem
{
	GENERATED_BODY()
public:
	virtual bool ShouldCreateSubsystem(UObject* Outer) const { return true; }
	virtual void Initialize(FSubsystemCollectionBase& Collection);
	virtual void Deinitialize() {}
	UFUNCTION(BlueprintCallable)
	UPaperSprite* getSprite(FName key);
	UFUNCTION(BlueprintCallable)
	UPaperFlipbook* getFlipbook(FName key);
	UFUNCTION(BlueprintCallable)
	UTexture2D* getTexture(FName key);
	UFUNCTION(BlueprintCallable)
	USoundBase* getSoundEffect(FName key);

	UAssetRepository();
	~UAssetRepository();
private:
	friend class FSubsystemCollectionBase;
	FSubsystemCollectionBase* InternalOwningSubsystem;
	UPROPERTY()
		TMap<FName, UPaperSprite*> spriteCache;
	UPROPERTY()
		TMap<FName, UTexture2D*> textureCache;
	UPROPERTY()
		TMap<FName, UPaperFlipbook*> flipbookCache;
	UPROPERTY()
		TMap<FName, USoundBase*> soundEffectCache;
};
