/*
 * XREFs of ?CanScenarioStop@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180288CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncher::CanScenarioStop(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  bool v5; // zf
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 184) == 1;
  result = 2147943568LL;
  *a4 = 1;
  if ( !v5 )
    result = 0LL;
  *a5 = -1;
  --*(_DWORD *)(a1 + 24);
  return result;
}
