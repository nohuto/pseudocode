/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180070C34
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180070BD8 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180136378 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180486F30 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180487D0C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180487F1C (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 32) )
  {
    if ( *((_BYTE *)this + 252)
      || *((_BYTE *)this + 253)
      && (*((_BYTE *)this + 979) || (unsigned int)GetPropW(*((HWND *)this + 18), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*((HWND *)this + 32), v1);
  }
}
