/*
 * XREFs of PpmIdleSnapConcurrencyIdleTime
 * Callers:
 *     PopAccumulateNonActivatedCpuTime
 *     PopAccumulateNonDripsIdleCpuTime
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall PpmIdleSnapConcurrencyIdleTime(PKSPIN_LOCK SpinLock, _QWORD *a2, _QWORD *a3)
{
  LARGE_INTEGER PerformanceCounter; // rdi
  bool v7; // bp
  KSPIN_LOCK v8; // rcx
  KSPIN_LOCK v9; // rdx
  __int64 v10; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = KeDisableInterrupts();
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v8 = SpinLock[2];
  if ( PerformanceCounter.QuadPart > v8 )
  {
    SpinLock[2] = PerformanceCounter.QuadPart;
    v9 = PerformanceCounter.QuadPart - v8;
    v10 = *((unsigned int *)SpinLock + 3);
    SpinLock[3] += v9;
    SpinLock[v10 + 41] += v9;
  }
  *a2 = SpinLock[3];
  *a3 = SpinLock[41];
  KxReleaseSpinLock(SpinLock);
  if ( v7 )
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
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
}
