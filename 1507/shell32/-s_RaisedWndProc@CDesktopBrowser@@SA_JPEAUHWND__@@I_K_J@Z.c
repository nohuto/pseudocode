/*
 * XREFs of ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180488A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18006EE20 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x180488190 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::s_RaisedWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  LRESULT v8; // rbx

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 140));
  v8 = CDesktopBrowser::_RaisedWndProc((HWND *)WindowLongPtrW, a2, a3, a4);
  CDesktopBrowser::Release((CDesktopBrowser *)WindowLongPtrW);
  return v8;
}
