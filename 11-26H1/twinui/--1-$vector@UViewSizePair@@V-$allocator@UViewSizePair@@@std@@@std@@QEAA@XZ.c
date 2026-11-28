/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x18010585C
 * Callers:
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2 @ 0x1803BF0A0 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1 @ 0x1803BFDB2 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x1803C16B4 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2 @ 0x1803C177D (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(__int64 a1)
{
  return std::vector<ViewSizePair>::_Tidy(a1);
}
