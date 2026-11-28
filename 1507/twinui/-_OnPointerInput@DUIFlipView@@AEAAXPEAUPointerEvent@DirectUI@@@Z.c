/*
 * XREFs of ?_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1804EA1C4
 * Callers:
 *     ?OnInput@DUIFlipView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804E97E0 (-OnInput@DUIFlipView@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z @ 0x1804EA664 (-_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z.c)
 */

void __fastcall DUIFlipView::_OnPointerInput(DUIFlipView *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // ax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  ID = DirectUI::Element::GetID(*a2);
  if ( ID == *((_WORD *)this + 109) || ID == *((_WORD *)this + 108) )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      v5 = element_cast<DirectUI::TouchButton>((__int64)*a2);
      v7 = 2LL;
LABEL_8:
      DUIFlipView::_SetButtonStyle(v6, v5, v7);
      return;
    }
    if ( *((_DWORD *)a2 + 5) == 2 || *((_DWORD *)a2 + 5) == 5 )
    {
      v5 = element_cast<DirectUI::TouchButton>((__int64)*a2);
      v7 = 0LL;
      goto LABEL_8;
    }
  }
}
