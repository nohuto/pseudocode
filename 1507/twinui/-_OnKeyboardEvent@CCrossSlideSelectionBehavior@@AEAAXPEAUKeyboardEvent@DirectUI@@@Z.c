/*
 * XREFs of ?_OnKeyboardEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180349DA4
 * Callers:
 *     ?OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180349430 (-OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180349870 (-_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_OnKeyboardEvent(
        DirectUI::Element **this,
        struct DirectUI::KeyboardEvent *a2)
{
  int v2; // eax
  bool Selected; // al
  int v5; // r8d
  int v6; // edi

  v2 = *((unsigned __int16 *)a2 + 16);
  if ( v2 == 13 )
  {
    if ( !*((_DWORD *)a2 + 5)
      && ((*((_BYTE *)a2 + 24) & 3) != 0 && (*((_BYTE *)a2 + 24) & 0xC) == 0
       || ((_BYTE)this[18] & 2) != 0 && (*((_BYTE *)a2 + 24) & 0xC) == 0) )
    {
      Selected = DirectUI::Element::GetSelected(this[4]);
      v5 = 2;
      goto LABEL_18;
    }
  }
  else
  {
    if ( v2 == 32 || v2 == 93 )
    {
      if ( *((_DWORD *)a2 + 5) )
        return;
      v6 = 4;
      if ( (_WORD)v2 == 32 )
        v6 = 1;
      Selected = DirectUI::Element::GetSelected(this[4]);
      v5 = v6;
      goto LABEL_18;
    }
    if ( v2 == 121 && (*((_BYTE *)a2 + 24) & 0xC) != 0 && *((_DWORD *)a2 + 5) == 3 )
    {
      Selected = DirectUI::Element::GetSelected(this[4]);
      v5 = 4;
LABEL_18:
      CCrossSlideSelectionBehavior::_ChangeSelection((CCrossSlideSelectionBehavior *)this, !Selected, v5);
    }
  }
}
