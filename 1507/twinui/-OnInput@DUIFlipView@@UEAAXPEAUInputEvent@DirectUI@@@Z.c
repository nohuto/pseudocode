/*
 * XREFs of ?OnInput@DUIFlipView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804E97E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804EA0CC (-_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseInput@DUIFlipView@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1804EA154 (-_OnMouseInput@DUIFlipView@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1804EA1C4 (-_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 */

void __fastcall DUIFlipView::OnInput(DUIFlipView *this, struct DirectUI::InputEvent *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)a2 + 4);
  if ( v2 == 1 )
  {
    DUIFlipView::_OnKeyboardInput(this, a2);
  }
  else if ( v2 )
  {
    if ( v2 == 3 )
      DUIFlipView::_OnPointerInput(this, a2);
  }
  else
  {
    DUIFlipView::_OnMouseInput(this, a2);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
