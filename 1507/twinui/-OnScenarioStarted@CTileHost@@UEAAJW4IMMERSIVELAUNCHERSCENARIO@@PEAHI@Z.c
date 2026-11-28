/*
 * XREFs of ?OnScenarioStarted@CTileHost@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802A3200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileHost::OnScenarioStarted(__int64 a1, int a2)
{
  if ( !a2 )
    *(_BYTE *)(a1 + 136) = 1;
  return 0LL;
}
