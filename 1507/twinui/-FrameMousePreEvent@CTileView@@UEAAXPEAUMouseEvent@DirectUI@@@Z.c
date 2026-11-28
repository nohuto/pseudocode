/*
 * XREFs of ?FrameMousePreEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall CTileView::FrameMousePreEvent(CTileView *this, struct DirectUI::MouseEvent *a2)
{
  struct DirectUI::Element *v4; // rcx

  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 45);
  if ( (!v4 || !(unsigned int)DUI_IsSelfOrDescendent(v4, *(struct DirectUI::Element **)a2))
    && *((_DWORD *)a2 + 5) == 2
    && *((_BYTE *)a2 + 40) == 1 )
  {
    CTileView::_TryExitTransientStates((CTileView *)((char *)this - 8), a2, *(struct tagPOINT *)((char *)a2 + 32));
  }
}
