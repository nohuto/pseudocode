/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180225E10
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180225390 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1802263DC (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x180226E98 (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x180225438 (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

CRetryTimerRegistration *__fastcall CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CRetryTimerRegistration **a1)
{
  CRetryTimerRegistration *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CRetryTimerRegistration::`scalar deleting destructor'(result);
  return result;
}
