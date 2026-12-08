/*
 * XREFs of KiCheckAndRearmForceIdle
 * Callers:
 *     KiCallInterruptServiceRoutine
 *     KiForceIdleInterruptNotify
 *     KiTimer2Expiration
 * Callees:
 *     KeRemoveQueueDpcEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     RtlGetInterruptTimePrecise
 */

void KiCheckAndRearmForceIdle()
{
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  if ( KiForceIdleDisabled )
  {
    return;
  }
  _disable();
  PerformanceCounter.LowPart = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&PerformanceCounter);
    }
    while ( KiForceIdleLock );
  }
  if ( KiForceIdleState == 1 )
  {
    KeRemoveQueueDpcEx(&KiForceIdleStartDpc, 0);
    KiSetForceIdleState(2);
  }
  else if ( KiForceIdleState != 2 )
  {
    goto LABEL_8;
  }
  KiForceIdleStartTime = RtlGetInterruptTimePrecise(&PerformanceCounter)
                       + 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec;
LABEL_8:
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v2 = *SchedulerAssist;
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(SchedulerAssist, v2 & 0xFFDFFFFF, v2);
    }
    while ( v3 != v2 );
    if ( (v2 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
}
