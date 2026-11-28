/*
 * XREFs of ?_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803555C4
 * Callers:
 *     ?OnInput@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803550F0 (-OnInput@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803552F0 (-_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS.c)
 *     ?_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803553C8 (-_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 */

void __fastcall CTileSelectionBehavior::_OnMouseEvent(CTileSelectionBehavior *this, struct DirectUI::MouseEvent *a2)
{
  bool v4; // bp
  bool v5; // bl
  char v6; // al
  int v7; // ebx
  bool Selected; // al

  v4 = *((_BYTE *)a2 + 40) == 2;
  v5 = (*((_BYTE *)a2 + 24) & 3) != 0;
  if ( *((_DWORD *)a2 + 5) == 2
    && (*((_BYTE *)a2 + 40) == 2
     || *((_BYTE *)a2 + 40) == 1
     && *((_BYTE *)this + 88)
     && ((*((_BYTE *)this + 80) & 2) != 0 || (*((_BYTE *)a2 + 24) & 3) != 0)
     && (*((_BYTE *)a2 + 24) & 0xC) == 0) )
  {
    if ( !element_cast<DirectUI::TouchButton>(*((_QWORD *)this + 4))
      || (*((_BYTE *)a2 + 8) || v5 ? (v6 = 1) : (v6 = 0), *((_BYTE *)a2 + 8) = 1, v6) )
    {
      *((_BYTE *)this + 88) = 0;
      if ( v4 )
        v7 = v5 ? 64 : 32;
      else
        v7 = v5 ? 16 : 8;
      Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4));
      CTileSelectionBehavior::_ChangeSelection((__int64)this, !Selected, v7);
      if ( v4 )
        CTileSelectionBehavior::_FireContextMenuEvent((__int64)this, v7);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 1 && *((_BYTE *)a2 + 40) == 1 )
  {
    *((_BYTE *)this + 88) = 1;
  }
}
