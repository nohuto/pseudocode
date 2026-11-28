/*
 * XREFs of ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28
 * Callers:
 *     ?OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431B00 (-OnListenedEvent@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 *     ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790 (-_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z.c)
 *     ?_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180436B78 (-_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437BA4 (-_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBasketActionBar::_UpdateBasketComponentsOnViewStateChange(CBasketActionBar *this)
{
  __int64 LayoutTypeForCurrentViewStateAndWidth; // rdi
  char v3; // r8
  DirectUI::Element *v4; // r8
  const unsigned __int16 *v5; // rdx
  DirectUI::Element *v6; // r8
  const unsigned __int16 *v7; // rdx
  DirectUI::Element *v8; // r8
  const unsigned __int16 *v9; // rdx
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF
  bool v13; // [rsp+50h] [rbp+8h] BYREF

  v11 = (DirectUI::Element *)*((_QWORD *)this + 12);
  v12[0] = 0;
  DirectUI::Element::StartDefer(v11, v12);
  LayoutTypeForCurrentViewStateAndWidth = (int)CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth((_DWORD *)this + 4);
  v3 = (int)CBasketActionBar::_IsBasketEmpty(this, &v13) >= 0 && v13;
  CBasketActionBar::_SetFloatingBarAnchorClass((__int64)this, LayoutTypeForCurrentViewStateAndWidth, v3);
  if ( *((_QWORD *)this + 76) )
  {
    if ( (unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
      v5 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 12];
    else
      v5 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 15];
    DirectUI::Element::SetClass(v4, v5);
  }
  if ( *((_QWORD *)this + 82) )
  {
    if ( (unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
      v7 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 18];
    else
      v7 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 21];
    DirectUI::Element::SetClass(v6, v7);
  }
  if ( *((_QWORD *)this + 80) )
  {
    if ( (unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
      v9 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 24];
    else
      v9 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 27];
    DirectUI::Element::SetClass(v8, v9);
  }
  if ( (*((_BYTE *)this + 588) & 0x50) == 0x50 )
  {
    v10 = (DirectUI::Element *)*((_QWORD *)this + 23);
    if ( v10 )
      DirectUI::Element::SetClass(v10, off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 30]);
  }
  CBasketActionBar::_UpdateBasketControlSizing(this, (unsigned int)LayoutTypeForCurrentViewStateAndWidth, 0LL);
  if ( v12[0] )
    DirectUI::Element::EndDefer(v11, v12[0]);
}
