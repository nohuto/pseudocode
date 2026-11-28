/*
 * XREFs of ?SetEnabled@CBasketActionBar@@UEAAJ_N@Z @ 0x180433670
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 */

__int64 __fastcall CBasketActionBar::SetEnabled(CBasketActionBar *this, char a2)
{
  bool v3; // dl
  DirectUI::Element *v4; // rcx

  *((_BYTE *)this + 916) = a2;
  if ( !(unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 94);
    if ( v4 )
      DirectUI::Element::SetEnabled(v4, v3);
  }
  CBasketActionBar::_UpdateUIState(this);
  return 0LL;
}
