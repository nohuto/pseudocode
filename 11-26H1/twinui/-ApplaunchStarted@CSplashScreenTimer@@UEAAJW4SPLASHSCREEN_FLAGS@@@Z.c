/*
 * XREFs of ?ApplaunchStarted@CSplashScreenTimer@@UEAAJW4SPLASHSCREEN_FLAGS@@@Z @ 0x18034CF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchStarted(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 104) = a2;
  *(_BYTE *)(a1 + 100) = 1;
  PostMessageW(*(HWND *)(a1 + 88), 0x400u, 0LL, 0LL);
  return 0LL;
}
