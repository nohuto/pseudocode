/*
 * XREFs of ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D779C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1804D79AC (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 */

void __fastcall CDesktopBrowser::_OnRaise(HWND *this, HWND a2, __int64 a3)
{
  bool v5; // dl

  if ( a3 )
  {
    if ( a3 != 1 )
      goto LABEL_6;
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  CDesktopBrowser::_Raise((CDesktopBrowser *)this, v5);
LABEL_6:
  if ( !a2 )
    a2 = this[30];
  PostMessageW(a2, 0x558u, 0LL, *((_BYTE *)this + 253) == 0);
}
