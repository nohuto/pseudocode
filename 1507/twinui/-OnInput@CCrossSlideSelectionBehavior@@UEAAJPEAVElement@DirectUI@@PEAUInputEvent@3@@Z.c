/*
 * XREFs of ?OnInput@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180349430
 * Callers:
 *     ?OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180365FF0 (-OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_OnKeyboardEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180349DA4 (-_OnKeyboardEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180349E64 (-_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180349F18 (-_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 */

__int64 __fastcall CCrossSlideSelectionBehavior::OnInput(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v3; // eax

  if ( *((_DWORD *)a3 + 3) <= 1u && *((_BYTE *)this + 42) )
  {
    v3 = *((_DWORD *)a3 + 4);
    if ( v3 == 3 )
    {
      CCrossSlideSelectionBehavior::_OnPointerEvent(this, a3);
    }
    else if ( *((_BYTE *)this + 116) )
    {
      if ( v3 )
      {
        if ( v3 == 1 )
          CCrossSlideSelectionBehavior::_OnKeyboardEvent(this, a3);
      }
      else
      {
        CCrossSlideSelectionBehavior::_OnMouseEvent(this, a3);
      }
    }
  }
  return 0LL;
}
