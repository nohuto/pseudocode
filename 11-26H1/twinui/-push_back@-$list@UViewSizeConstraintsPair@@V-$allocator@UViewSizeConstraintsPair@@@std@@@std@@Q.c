/*
 * XREFs of ?push_back@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAX$$QEAUViewSizeConstraintsPair@@@Z @ 0x180175150
 * Callers:
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801746F8 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<ViewSizeConstraintsPair>::push_back(__int64 *a1, __int64 a2)
{
  return std::list<ViewSizeConstraintsPair>::_Emplace<ViewSizeConstraintsPair>((__int64)a1, *a1, a2);
}
