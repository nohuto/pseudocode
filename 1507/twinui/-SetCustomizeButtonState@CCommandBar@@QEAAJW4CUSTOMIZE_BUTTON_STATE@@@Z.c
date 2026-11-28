/*
 * XREFs of ?SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z @ 0x18010D590
 * Callers:
 *     ?SetCustomizeButtonState@CTileView@@UEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z @ 0x18011B000 (-SetCustomizeButtonState@CTileView@@UEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 * Callees:
 *     ?_SetCustomizeAccName@CCommandBar@@AEAAJXZ @ 0x18010C860 (-_SetCustomizeAccName@CCommandBar@@AEAAJXZ.c)
 *     ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260 (-_EnsureCustomizeButton@CCommandBar@@AEAAJXZ.c)
 *     ?SetVisualState@CCommandButton@@UEAAJK@Z @ 0x18010EA40 (-SetVisualState@CCommandButton@@UEAAJK@Z.c)
 */

__int64 __fastcall CCommandBar::SetCustomizeButtonState(__int64 a1, int a2)
{
  int v4; // ebx
  _DWORD *v5; // rbp
  unsigned int v6; // edx
  int v7; // edx

  v4 = CCommandBar::_EnsureCustomizeButton((struct DirectUI::Element **)a1);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD **)(a1 + 288);
    if ( a2 == 1 )
    {
      v6 = 4;
    }
    else
    {
      v6 = 16;
      if ( a2 == 2 )
        v6 = 8;
    }
    v4 = CCommandButton::SetVisualState((CCommandButton *)(v5 + 90), v6);
    if ( v4 >= 0 )
    {
      v7 = -1;
      if ( v5[99] == 16 )
        v7 = -3;
      DirectUI::Element::SetLayoutPos((DirectUI::Element *)v5, v7);
      CCommandBar::_SetCustomizeAccName((DirectUI::Element **)a1);
    }
  }
  return (unsigned int)v4;
}
