/*
 * XREFs of ?_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180436B78
 * Callers:
 *     ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28 (-_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 * Callees:
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 */

void __fastcall CBasketActionBar::_SetFloatingBarAnchorClass(__int64 a1, int a2, char a3)
{
  DirectUI::Element *v3; // r9
  const unsigned __int16 *v4; // rdx
  int v5; // edx

  v3 = *(DirectUI::Element **)(a1 + 64);
  if ( v3 )
  {
    if ( (*(_BYTE *)(a1 + 588) & 0x50) == 0x50 && *(_QWORD *)(a1 + 184) && !a3 )
    {
      v4 = off_18069CE60[a2 + 9];
    }
    else if ( *(_BYTE *)(a1 + 269) )
    {
      v4 = off_18069CE60[a2 + 6];
    }
    else if ( (unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(a1 + 588)) )
    {
      v4 = off_18069CE60[v5];
    }
    else
    {
      v4 = off_18069CE60[v5 + 3];
    }
    DirectUI::Element::SetClass(v3, v4);
  }
}
