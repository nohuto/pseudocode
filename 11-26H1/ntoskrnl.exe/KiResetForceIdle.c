/*
 * XREFs of KiResetForceIdle
 * Callers:
 *     KeClearForceIdle
 *     KeResumeClockTimerFromIdle
 *     KiCallInterruptServiceRoutine
 *     KiForceIdleInterruptNotify
 * Callees:
 *     KeDisableInterrupts
 *     KeIsForceIdleEngaged
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     PoTraceForceIdleReset
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KiResetForceIdle(int a1, char a2)
{
  bool v2; // bl
  ULONGLONG v5; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+48h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    v2 = KeDisableInterrupts();
    v10.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v10);
      }
      while ( KiForceIdleLock );
    }
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiSetForceIdleState(3);
    if ( a1 == 3 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = RtlGetInterruptTimePrecise(&PerformanceCounter) + 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec;
    }
    KiForceIdleStartTime = v5;
    if ( !KiForceIdleStopDpc.DpcData )
    {
      KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
    }
    KiInsertQueueDpc((ULONG_PTR)&KiForceIdleStopDpc, 0LL, 0LL, 0LL, 0);
    PoTraceForceIdleReset(a1);
  }
  if ( !a2 )
  {
    _InterlockedAnd64(&KiForceIdleLock, 0LL);
    if ( v2 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v8 = *SchedulerAssist;
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange(SchedulerAssist, v8 & 0xFFDFFFFF, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
}
