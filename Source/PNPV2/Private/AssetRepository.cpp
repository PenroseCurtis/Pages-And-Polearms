// Fill out your copyright notice in the Description page of Project Settings.


#include "AssetRepository.h"

UAssetRepository::UAssetRepository()
{
}

UAssetRepository::~UAssetRepository()
{
}

void UAssetRepository::Initialize(FSubsystemCollectionBase& Collection)
{
    UObjectLibrary* spriteLibrary = UObjectLibrary::CreateLibrary(UPaperSprite::StaticClass(), false, GIsEditor);
    spriteLibrary->LoadAssetDataFromPath(TEXT("/Game/Sprites"));
    spriteLibrary->LoadAssetsFromAssetData();

    TArray<UPaperSprite*> tempSprites;
    spriteLibrary->GetObjects<UPaperSprite>(tempSprites);

    for (UPaperSprite* Sprite : tempSprites)
    {
        if (Sprite)
        {
            spriteCache.Add(Sprite->GetFName(), Sprite);
        }
    }

    UObjectLibrary* flipbookLibrary = UObjectLibrary::CreateLibrary(UPaperFlipbook::StaticClass(), false, GIsEditor);
    flipbookLibrary->LoadAssetDataFromPath(TEXT("/Game/Flipbooks"));
    flipbookLibrary->LoadAssetsFromAssetData();

    TArray<UPaperFlipbook*> tempFlipbooks;
    spriteLibrary->GetObjects<UPaperFlipbook>(tempFlipbooks);

    for (UPaperFlipbook* flipbook : tempFlipbooks)
    {
        if (flipbook)
        {
            flipbookCache.Add(flipbook->GetFName(), flipbook);
        }
    }

    UObjectLibrary* textureLibrary = UObjectLibrary::CreateLibrary(UTexture2D::StaticClass(), false, GIsEditor);
    textureLibrary->LoadAssetDataFromPath(TEXT("/Game/Textures"));
    textureLibrary->LoadAssetsFromAssetData();

    TArray<UTexture2D*> tempTextures;
    textureLibrary->GetObjects<UTexture2D>(tempTextures);

    for (UTexture2D* texture : tempTextures)
    {
        if (texture)
        {
            textureCache.Add(texture->GetFName(), texture);
        }
    }

    UObjectLibrary* soundEffectsLibrary = UObjectLibrary::CreateLibrary(USoundBase::StaticClass(), false, GIsEditor);
    soundEffectsLibrary->LoadAssetDataFromPath(TEXT("/Game/SoundEffects"));
    soundEffectsLibrary->LoadAssetsFromAssetData();

    TArray<USoundBase*> tempSoundEffects;
    soundEffectsLibrary->GetObjects<USoundBase>(tempSoundEffects);

    for (USoundBase* soundEffect : tempSoundEffects)
    {
        if (soundEffect)
        {
            soundEffectCache.Add(soundEffect->GetFName(), soundEffect);
        }
    }
}


UPaperSprite* UAssetRepository::getSprite(FName key)
{
    UPaperSprite** spritePointer = spriteCache.Find(key);
	if (spritePointer != NULL) {
		return *spritePointer;
	} else {
        return NULL;
	}
}

UPaperFlipbook* UAssetRepository::getFlipbook(FName key)
{
    UPaperFlipbook** flipbookPointer = flipbookCache.Find(key);
    if (flipbookPointer != NULL) {
        return *flipbookPointer;
    } else {
        return NULL;
    }
}

UTexture2D* UAssetRepository::getTexture(FName key)
{
    UTexture2D** texturePointer = textureCache.Find(key);
    if (texturePointer != NULL) {
        return *texturePointer;
    } else {
        return NULL;
    }
}

USoundBase* UAssetRepository::getSoundEffect(FName key)
{
    USoundBase** soundPointer = soundEffectCache.Find(key);
    if (soundPointer != NULL) {
        return *soundPointer;
    } else {
        return NULL;
    }
}