/*
 * XREFs of ?_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180292340
 * Callers:
 *     ?OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180290370 (-OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?_ClearControlUIReadyAll@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292380 (-_ClearControlUIReadyAll@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::_ClearControlUIReady(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = 7LL * a2;
  result = 0x101010101010101LL;
  *(_DWORD *)(v2 + a1 + 696) = 16843009;
  *(_WORD *)(v2 + a1 + 700) = 257;
  *(_BYTE *)(v2 + a1 + 702) = 1;
  if ( a2 == 11 )
    *(_BYTE *)(a1 + 776) = 0;
  return result;
}
