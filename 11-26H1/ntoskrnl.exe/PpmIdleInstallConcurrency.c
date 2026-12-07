/*
 * XREFs of PpmIdleInstallConcurrency
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmIdleUpdateConcurrency
 */

__int64 __fastcall PpmIdleInstallConcurrency(__int64 a1, LARGE_INTEGER *a2, KSPIN_LOCK *a3)
{
  LARGE_INTEGER PerformanceCounter; // rsi
  bool v7; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = KeDisableInterrupts();
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&a2->QuadPart);
  if ( PerformanceCounter.QuadPart > (unsigned __int64)a2[2].QuadPart )
  {
    a2[2] = PerformanceCounter;
  }
  ++a2[1].HighPart;
  KxReleaseSpinLock((PKSPIN_LOCK)&a2->QuadPart);
  if ( v7 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  *(_QWORD *)(a1 + 35472) = a2;
  if ( a3 )
  {
    PpmIdleUpdateConcurrency(a3, PerformanceCounter.QuadPart, 0, 0);
    *(_QWORD *)(a1 + 35480) = a3;
  }
  return 0LL;
}
