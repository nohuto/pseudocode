/*
 * XREFs of ?OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180290370
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180292340 (-_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_UpdateGridState@CImmersiveLauncherApps@@AEAAXXZ @ 0x180296A08 (-_UpdateGridState@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnScenarioStarting(__int64 a1, int a2)
{
  CImmersiveLauncherApps *v2; // rdi

  v2 = (CImmersiveLauncherApps *)(a1 - 144);
  CImmersiveLauncherApps::_ClearControlUIReady(a1 - 144);
  CImmersiveLauncherApps::_UpdateStartViewStateOnScenarioStarting();
  if ( a2 == 10 )
    CImmersiveLauncherApps::_UpdateGridState(v2);
  return 0LL;
}
