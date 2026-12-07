/*
 * XREFs of PpmIdleSnapConcurrency
 * Callers:
 *     PpmParkSnapNodeStatistics
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForSpinLockAndAcquire
 *     memmove
 */

void __fastcall PpmIdleSnapConcurrency(__int64 a1, __int64 a2)
{
  LARGE_INTEGER PerformanceCounter; // rdi
  bool v5; // bp
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  size_t v10; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = KeDisableInterrupts();
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)a1);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)a1);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( PerformanceCounter.QuadPart > v6 )
  {
    *(LARGE_INTEGER *)(a1 + 16) = PerformanceCounter;
    v7 = PerformanceCounter.QuadPart - v6;
    v8 = *(unsigned int *)(a1 + 12);
    *(_QWORD *)(a1 + 24) += v7;
    *(_QWORD *)(a1 + 8 * v8 + 328) += v7;
  }
  v9 = *(void **)a2;
  v10 = 8LL * *(unsigned int *)(a2 + 48);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  memmove(v9, (const void *)(a1 + 328), v10);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)a1, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)a1, retaddr);
  }
  if ( v5 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v13 = *SchedulerAssist;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
