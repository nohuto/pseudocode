/*
 * XREFs of ?_UpdateUNCComponentsOnViewStateChange@CUNCBar@@IEAAXXZ @ 0x1804383C8
 * Callers:
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 * Callees:
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 */

void __fastcall CUNCBar::_UpdateUNCComponentsOnViewStateChange(CUNCBar *this)
{
  int LayoutTypeForCurrentViewStateAndWidth; // eax
  DirectUI::Element *v3; // rcx
  __int64 v4; // rdi
  DirectUI::Element *v5; // rcx

  LayoutTypeForCurrentViewStateAndWidth = CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth(this);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 44);
  v4 = LayoutTypeForCurrentViewStateAndWidth;
  if ( v3 )
    DirectUI::Element::SetClass(v3, off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 33]);
  v5 = (DirectUI::Element *)*((_QWORD *)this + 48);
  if ( v5 )
    DirectUI::Element::SetClass(v5, off_18069CE60[v4 + 36]);
  CUNCBar::_UpdateUNCControlSizing(this, (unsigned int)v4, 0LL);
}
