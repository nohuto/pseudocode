/*
 * XREFs of ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$4
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$2
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<tagRECT>::~vector<tagRECT>(__int64 a1)
{
  std::vector<Geometry::CRect>::_Tidy(a1);
}
