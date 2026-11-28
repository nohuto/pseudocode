/*
 * XREFs of ?_UpdateComponentsOnViewStateChange@CSaveActionBar@@AEAAXXZ @ 0x180437E4C
 * Callers:
 *     ?OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431FD0 (-OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 */

void __fastcall CSaveActionBar::_UpdateComponentsOnViewStateChange(CSaveActionBar *this)
{
  int LayoutTypeForCurrentViewStateAndWidth; // eax
  DirectUI::Element *v3; // rcx
  __int64 v4; // rdi
  const unsigned __int16 *v5; // rdx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx

  LayoutTypeForCurrentViewStateAndWidth = CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth((_DWORD *)this + 4);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 8);
  v4 = LayoutTypeForCurrentViewStateAndWidth;
  if ( v3 )
  {
    if ( *((_BYTE *)this + 269) )
      v5 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 42];
    else
      v5 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 39];
    DirectUI::Element::SetClass(v3, v5);
  }
  v6 = (DirectUI::Element *)*((_QWORD *)this + 99);
  if ( v6 )
    DirectUI::Element::SetClass(v6, off_18069CE60[v4 + 45]);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 101);
  if ( v7 )
    DirectUI::Element::SetClass(v7, off_18069CE60[v4 + 48]);
  v8 = (DirectUI::Element *)*((_QWORD *)this + 103);
  if ( v8 )
    DirectUI::Element::SetClass(v8, off_18069CE60[v4 + 51]);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 105);
  if ( v9 )
    DirectUI::Element::SetClass(v9, off_18069CE60[v4 + 54]);
  CSaveActionBar::_UpdateControlSizing(this, (unsigned int)v4, 0LL);
}
