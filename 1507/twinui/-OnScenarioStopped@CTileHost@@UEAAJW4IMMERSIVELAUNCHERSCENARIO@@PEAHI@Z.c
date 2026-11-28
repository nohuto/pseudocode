/*
 * XREFs of ?OnScenarioStopped@CTileHost@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802A3220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileHost::OnScenarioStopped(__int64 a1, int a2)
{
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 136) = 0;
    SendMessageW(*(HWND *)(a1 + 128), 0x402u, 0LL, 0LL);
  }
  return 0LL;
}
