/*
 * XREFs of KiTryToAcquireQueuedSpinLockInstrumented
 * Callers:
 *     KeTryToAcquireInStackQueuedSpinLockAtDpcLevel
 *     KxTryToAcquireQueuedSpinLock
 *     MiCheckProcessShadow
 *     MiFastLockLeafPageTable
 *     MiLockPageTableInternal
 * Callees:
 *     PerfLogSpinLockAcquire
 */

__int64 __fastcall KiTryToAcquireQueuedSpinLockInstrumented(signed __int64 a1, _QWORD *a2)
{
  struct _KPRCB *CurrentPrcb; // r8
  int InterruptCount; // r11d
  int v5; // ecx
  char v6; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    InterruptCount = 0;
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v8 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v8;
  }
  _m_prefetchw(a2);
  if ( *a2 || _InterlockedCompareExchange64(a2, a1, 0LL) )
  {
    _mm_pause();
    return 0LL;
  }
  else
  {
    ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
    if ( v6 )
    {
      v9 = __rdtsc();
      PerfLogSpinLockAcquire((__int64)a2, v9, v9 - v5, 0, InterruptCount, 1);
    }
    return 1LL;
  }
}
