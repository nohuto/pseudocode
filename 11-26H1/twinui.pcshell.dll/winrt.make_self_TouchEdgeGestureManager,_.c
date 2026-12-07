/*
 * XREFs of ??$make_self@VTouchEdgeGestureManager@@$$V@winrt@@YA?AU?$com_ptr@VTouchEdgeGestureManager@@@0@XZ
 * Callers:
 *     ??0TouchGestureComponent@@QEAA@XZ
 * Callees:
 *     ??0TouchEdgeGestureManager@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make_self<TouchEdgeGestureManager,>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(448LL);
  memset_0(v3, 0, 0x1C0uLL);
  TouchEdgeGestureManager::TouchEdgeGestureManager((TouchEdgeGestureManager *)v3);
  *v3 = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,ITouchEdgeGesture,void>'};
  v3[1] = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,IGameFocusEvents,void>'};
  v3[3] = &winrt::impl::heap_implements<TouchEdgeGestureManager>::`vftable';
  *a1 = v3;
  return a1;
}
