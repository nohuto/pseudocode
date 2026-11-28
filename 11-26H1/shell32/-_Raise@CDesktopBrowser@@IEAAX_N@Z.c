/*
 * XREFs of ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1804D79AC
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D779C (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_Raise(CDesktopBrowser *this, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND *v4; // rsi
  HWND LastActivePopup; // rax

  v2 = a2;
  if ( *((_BYTE *)this + 253) != a2 )
  {
    v4 = (HWND *)((char *)this + 144);
    if ( !a2 || (LastActivePopup = GetLastActivePopup(*v4), LastActivePopup == *v4) )
    {
      if ( (unsigned int)RaiseLowerShellWindow(*v4, v2) )
      {
        *((_BYTE *)this + 253) = v2;
        if ( (_BYTE)v2 )
          SetFocus(*((HWND *)this + 19));
      }
    }
    else
    {
      SetForegroundWindow(LastActivePopup);
    }
  }
}
