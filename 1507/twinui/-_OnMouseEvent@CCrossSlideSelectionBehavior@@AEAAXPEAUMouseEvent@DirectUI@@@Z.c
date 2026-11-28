/*
 * XREFs of ?_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180349E64
 * Callers:
 *     ?OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180349430 (-OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180349870 (-_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_OnMouseEvent(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::MouseEvent *a2)
{
  bool v4; // cl
  bool v5; // al
  bool v6; // dl
  DirectUI::Element *v7; // rcx
  bool Selected; // al

  v4 = *((_BYTE *)a2 + 40) == 2;
  v5 = *((_BYTE *)a2 + 40) == 1;
  v6 = (*((_BYTE *)a2 + 24) & 3) != 0;
  if ( *((_DWORD *)a2 + 5) == 2
    && (v4
     || v5 && *((_BYTE *)this + 121) && ((*((_BYTE *)this + 144) & 2) != 0 || v6) && (*((_BYTE *)a2 + 24) & 0xC) == 0) )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 4);
    *((_BYTE *)this + 121) = 0;
    Selected = DirectUI::Element::GetSelected(v7);
    CCrossSlideSelectionBehavior::_ChangeSelection(this, !Selected, 0);
    if ( element_cast<DirectUI::TouchButton>(*((_QWORD *)this + 4)) )
      *((_BYTE *)a2 + 8) = *((_DWORD *)a2 + 12) == 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 1 && v5 )
  {
    *((_BYTE *)this + 121) = 1;
  }
}
