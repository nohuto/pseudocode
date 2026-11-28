/*
 * XREFs of ?OnInput@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803550F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180355464 (-_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803555C4 (-_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileSelectionBehavior::OnInput(
        CTileSelectionBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v3; // edx

  if ( *((_DWORD *)a3 + 3) <= 1u && *((_BYTE *)this + 84) && *((_BYTE *)this + 85) )
  {
    v3 = *((_DWORD *)a3 + 4);
    if ( v3 )
    {
      if ( v3 == 1 )
        CTileSelectionBehavior::_OnKeyboardEvent(this, a3);
    }
    else
    {
      CTileSelectionBehavior::_OnMouseEvent(this, a3);
    }
  }
  return 0LL;
}
