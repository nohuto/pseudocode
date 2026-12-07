/*
 * XREFs of ?push_back@?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAX$$QEAUViewHWNDPair@@@Z
 * Callers:
 *     ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___
 * Callees:
 *     ??$_Emplace@UViewSizePair@@@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@QEAU21@$$QEAUViewSizePair@@@Z
 */

_QWORD *__fastcall std::list<ViewHWNDPair>::push_back(__int64 *a1, _QWORD *a2)
{
  return std::list<ViewSizePair>::_Emplace<ViewSizePair>((__int64)a1, *a1, a2);
}
