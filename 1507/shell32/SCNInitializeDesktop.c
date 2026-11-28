/*
 * XREFs of SCNInitializeDesktop @ 0x180132C48
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180136524 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SCNSystemInitialize @ 0x180252C80 (SCNSystemInitialize.c)
 * Callees:
 *     _SCNGetWindow @ 0x1800C8684 (_SCNGetWindow.c)
 */

BOOL SCNInitializeDesktop()
{
  HANDLE v0; // rbx
  HWND ShellWindow; // rax

  v0 = SCNGetWindow(1);
  ShellWindow = GetShellWindow();
  return SetPropW(ShellWindow, L"ShellChangeRouter", v0);
}
