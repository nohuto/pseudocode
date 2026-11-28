/*
 * XREFs of ??1?$CAutoMemPtr@VCHandler@CCrashDetector@@@@QEAA@XZ @ 0x180103614
 * Callers:
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0 @ 0x1803BD7AA (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x1803C1526 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CCrashDetector::CHandler>::~CAutoMemPtr<CCrashDetector::CHandler>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  return CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
