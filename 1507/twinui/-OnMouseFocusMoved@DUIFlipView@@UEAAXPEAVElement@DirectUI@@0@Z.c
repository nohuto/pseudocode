/*
 * XREFs of ?OnMouseFocusMoved@DUIFlipView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804E9840
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z @ 0x1804EA664 (-_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z.c)
 */

void __fastcall DUIFlipView::OnMouseFocusMoved(
        DUIFlipView *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  unsigned __int16 ID; // ax
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rcx

  if ( a2 )
  {
    ID = DirectUI::Element::GetID(a2);
    if ( ID == *((_WORD *)this + 109) || ID == *((_WORD *)this + 108) )
    {
      v7 = element_cast<DirectUI::TouchButton>((__int64)a2);
      DUIFlipView::_SetButtonStyle(v8, v7, 0LL);
    }
  }
  if ( a3 )
  {
    v9 = DirectUI::Element::GetID(a3);
    if ( v9 == *((_WORD *)this + 109) || v9 == *((_WORD *)this + 108) )
    {
      v10 = element_cast<DirectUI::TouchButton>((__int64)a3);
      DUIFlipView::_SetButtonStyle(v11, v10, 1LL);
    }
  }
  DirectUI::Element::OnMouseFocusMoved(this, a2, a3);
}
