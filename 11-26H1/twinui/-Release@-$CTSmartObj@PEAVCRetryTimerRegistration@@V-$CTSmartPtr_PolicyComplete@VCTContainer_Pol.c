/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801974BC
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180196A28 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180197A54 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801985AC (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CRetryTimerRegistration@@QEAA@XZ @ 0x1801969A8 (--1CRetryTimerRegistration@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CRetryTimerRegistration **a1)
{
  CRetryTimerRegistration *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CRetryTimerRegistration::~CRetryTimerRegistration(v1);
    operator delete(v1);
  }
}
