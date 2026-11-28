/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180136524
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18013680C (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180070B80 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     SCNInitializeDesktop @ 0x180132C48 (SCNInitializeDesktop.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  LPARAM Listview; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  SetShellWindowEx(this[18], Listview);
  PostMessageW(this[29], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
