/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 a1)
{
  std::vector<ViewSizePair>::_Tidy(a1);
}
