/*
 * XREFs of ?_IsAllControlUIReady@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180293BE4
 * Callers:
 *     ?CanScenarioStop@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x18028D990 (-CanScenarioStop@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z.c)
 *     ?OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028F4C0 (-OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSC.c)
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveLauncherApps::_IsAllControlUIReady(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  bool result; // al

  v2 = 0;
  v3 = 0LL;
  result = 1;
  do
  {
    if ( !result )
      break;
    result = *(_BYTE *)(v3 + 7LL * a2 + a1 + 696) != 0;
    ++v2;
    ++v3;
  }
  while ( v2 < 7 );
  return result;
}
