/*
 * XREFs of ?push_back@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAX$$QEAUViewSizeConstraintsPair@@@Z
 * Callers:
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 * Callees:
 *     ??$_Emplace@UViewSizeConstraintsPair@@@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@QEAU21@$$QEAUViewSizeConstraintsPair@@@Z
 */

_QWORD *__fastcall std::list<ViewSizeConstraintsPair>::push_back(__int64 *a1, __int64 a2)
{
  return std::list<ViewSizeConstraintsPair>::_Emplace<ViewSizeConstraintsPair>((__int64)a1, *a1, a2);
}
