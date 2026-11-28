/*
 * XREFs of ?FramePointerPreEvent@CTileView@@UEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1802CDE40
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall CTileView::FramePointerPreEvent(CTileView *this, struct tagPOINT *a2)
{
  struct DirectUI::Element *v4; // rcx

  if ( a2[2].y == 1 )
  {
    *((_BYTE *)this + 1355) = 1;
  }
  else if ( a2[2].y == 2 && a2[1].y == 2 )
  {
    *((_BYTE *)this + 1355) = 0;
  }
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 45);
  if ( (!v4 || !(unsigned int)DUI_IsSelfOrDescendent(v4, *(struct DirectUI::Element **)a2)) && a2[2].y == 4 && !a2[8].x )
    CTileView::_TryExitTransientStates((CTileView *)((char *)this - 8), (struct DirectUI::InputEvent *)a2, a2[4]);
}
