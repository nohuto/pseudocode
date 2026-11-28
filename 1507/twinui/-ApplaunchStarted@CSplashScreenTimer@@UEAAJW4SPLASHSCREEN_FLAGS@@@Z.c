/*
 * XREFs of ?ApplaunchStarted@CSplashScreenTimer@@UEAAJW4SPLASHSCREEN_FLAGS@@@Z @ 0x1800144A0
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180013880 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchStarted(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  *(_BYTE *)(a1 + 60) = 1;
  PostMessageW(*(HWND *)(a1 + 48), 0x400u, 0LL, 0LL);
  return 0LL;
}
