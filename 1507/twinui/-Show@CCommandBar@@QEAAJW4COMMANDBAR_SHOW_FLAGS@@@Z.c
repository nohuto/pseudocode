/*
 * XREFs of ?Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802E2780
 * Callers:
 *     ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958 (-_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260 (-_EnsureCustomizeButton@CCommandBar@@AEAAJXZ.c)
 *     ?_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ @ 0x1801BCB10 (-_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z @ 0x1802E36A4 (-_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z.c)
 *     ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30 (-_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandBar::Show(__int64 a1, int a2)
{
  int v4; // edi
  char v5; // r9
  CCommandBar *v6; // rcx

  v4 = CCommandBar::_EnsureCustomizeButton((struct DirectUI::Element **)a1);
  if ( v4 >= 0 )
  {
    v5 = *(_BYTE *)(a1 + 212);
    *(_DWORD *)(a1 + 216) = a2;
    *(_BYTE *)(a1 + 213) = v5 == 0;
    if ( v5 )
    {
      if ( (a2 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 216) = a2;
        *(_BYTE *)(a1 + 213) = 1;
        CCommandBar::_SetKeyFocusIfAppropriate((CCommandBar *)a1);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppBar_Show_Stop);
    }
    else
    {
      *(_BYTE *)(a1 + 212) = 1;
      if ( !(unsigned __int8)CCommandBar::_IsVerticalAnimationRunning((CCommandBar *)a1) )
        return (unsigned int)CCommandBar::_PostShowHideEvent(v6, 1);
    }
  }
  return (unsigned int)v4;
}
