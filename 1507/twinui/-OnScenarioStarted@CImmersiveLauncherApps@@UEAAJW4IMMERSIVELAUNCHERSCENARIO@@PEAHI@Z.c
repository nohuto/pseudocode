/*
 * XREFs of ?OnScenarioStarted@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180290330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::OnScenarioStarted(__int64 a1, int a2, __int64 a3)
{
  if ( a2 == *(_DWORD *)(a1 + 688) )
  {
    *(_DWORD *)(a3 + 48) = 1;
    *(_DWORD *)(a1 + 688) = -1;
  }
  else if ( a2 == *(_DWORD *)(a1 + 692) )
  {
    *(_DWORD *)(a3 + 52) = 1;
    *(_DWORD *)(a1 + 692) = -1;
  }
  return 0LL;
}
