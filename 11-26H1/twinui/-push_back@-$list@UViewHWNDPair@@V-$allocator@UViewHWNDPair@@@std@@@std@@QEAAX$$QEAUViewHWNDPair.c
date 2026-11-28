/*
 * XREFs of ?push_back@?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAX$$QEAUViewHWNDPair@@@Z @ 0x18017513C
 * Callers:
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180170E80 (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 *     ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180174630 (-SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<ViewHWNDPair>::push_back(__int64 *a1, _QWORD *a2)
{
  return std::list<ViewSizePair>::_Emplace<ViewSizePair>((__int64)a1, *a1, a2);
}
