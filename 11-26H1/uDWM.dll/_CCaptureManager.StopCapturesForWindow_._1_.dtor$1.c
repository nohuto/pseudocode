/*
 * XREFs of _CCaptureManager::StopCapturesForWindow_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UDWM_CAPTURE_TOKEN@@V?$allocator@UDWM_CAPTURE_TOKEN@@@std@@@std@@QEAA@XZ
 */

void __fastcall CCaptureManager::StopCapturesForWindow_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<DWM_CAPTURE_TOKEN>::~vector<DWM_CAPTURE_TOKEN>(a2 + 32);
}
