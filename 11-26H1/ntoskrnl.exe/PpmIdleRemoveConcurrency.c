/*
 * XREFs of PpmIdleRemoveConcurrency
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

__int64 __fastcall PpmIdleRemoveConcurrency(__int64 a1)
{
  LARGE_INTEGER *v1; // rbx
  LARGE_INTEGER PerformanceCounter; // rsi
  bool v5; // bp
  KSPIN_LOCK *v6; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett

  v1 = *(LARGE_INTEGER **)(a1 + 35472);
  if ( v1 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v5 = KeDisableInterrupts();
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v1->QuadPart);
    if ( PerformanceCounter.QuadPart > (unsigned __int64)v1[2].QuadPart )
    {
      v1[2] = PerformanceCounter;
    }
    --v1[1].HighPart;
    KxReleaseSpinLock((PKSPIN_LOCK)&v1->QuadPart);
    if ( v5 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v9 = *SchedulerAssist;
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
        }
        while ( v10 != v9 );
        if ( (v9 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    v6 = *(KSPIN_LOCK **)(a1 + 35480);
    *(_QWORD *)(a1 + 35472) = 0LL;
    if ( v6 )
    {
      PpmIdleUpdateConcurrency(v6, PerformanceCounter.QuadPart, 1, 0);
      *(_QWORD *)(a1 + 35480) = 0LL;
    }
  }
  return 0LL;
}
