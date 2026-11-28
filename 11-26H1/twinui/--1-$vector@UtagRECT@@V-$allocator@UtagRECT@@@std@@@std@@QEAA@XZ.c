/*
 * XREFs of ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ @ 0x1800C55F0
 * Callers:
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1 @ 0x1803BF08E (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$2 @ 0x1803BFDC4 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1803BFFFA (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$4 @ 0x1803C16C6 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$4.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0 @ 0x1803C176B (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<tagRECT>::~vector<tagRECT>(__int64 a1)
{
  return std::vector<Geometry::CRect>::_Tidy(a1);
}
