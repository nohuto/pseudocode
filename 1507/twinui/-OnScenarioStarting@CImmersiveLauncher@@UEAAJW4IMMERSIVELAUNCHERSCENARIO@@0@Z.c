/*
 * XREFs of ?OnScenarioStarting@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x1802892E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncher::OnScenarioStarting(__int64 a1)
{
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 24);
  result = 2147943568LL;
  if ( *(_DWORD *)(a1 + 184) != 1 )
    result = 0LL;
  --*(_DWORD *)(a1 + 24);
  return result;
}
