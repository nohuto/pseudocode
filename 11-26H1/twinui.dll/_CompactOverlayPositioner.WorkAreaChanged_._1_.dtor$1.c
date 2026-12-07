/*
 * XREFs of _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ
 */

void __fastcall CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<tagRECT>::~vector<tagRECT>(a2 + 128);
}
