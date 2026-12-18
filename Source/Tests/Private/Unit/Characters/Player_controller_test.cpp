// ============================================================================== //
//							Unreal Engine version 5.3.2	
// ============================================================================== //
// Simple Shooter
// ____________________________
// Developed by Andrew Yfantis.
// https://github.com/ayfantis53
//
// 2025
// ============================================================================== //
#include "Unit/Characters/Player_controller_test.h"

// Unreal headers
#include "Engine/GameViewportClient.h"


IMPLEMENT_SIMPLE_AUTOMATION_TEST(spawn_controller_test, "UEUnitTests.Characters.PlayerController.SpawnActor", 
                                 EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

auto spawn_controller_test::RunTest(const FString& Parameters) -> bool
{
    //// INITIALIZE ////

    // Create game and create a Player Controller.
    const auto world = UWorld::CreateWorld(EWorldType::Game, false);
    auto controller  = world->SpawnActor<ASS_Player_controller>();

    //// TEST ////
    
    // Test Player Controller was made.
    TestNotNull("Controller Made", controller);

    //// FINISH ////

    // Destroy Game.
    world->CleanupWorld();

    // Finish test.
    return true;
}