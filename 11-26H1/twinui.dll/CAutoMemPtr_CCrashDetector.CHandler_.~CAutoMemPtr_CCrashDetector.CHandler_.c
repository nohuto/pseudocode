/*
 * XREFs of ??1?$CAutoMemPtr@VCHandler@CCrashDetector@@@@QEAA@XZ
 * Callers:
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CCrashDetector::CHandler>::~CAutoMemPtr<CCrashDetector::CHandler>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  return CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
