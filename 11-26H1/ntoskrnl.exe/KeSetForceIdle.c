/*
 * XREFs of KeSetForceIdle
 * Callers:
 *     PopDeepSleepClearDisengageReason
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     RtlGetInterruptTimePrecise
 */

void KeSetForceIdle()
{
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int v2; // edi
  ULONGLONG v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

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
  if ( !KiForceIdleDisabled )
  {
    v2 = KiForceIdleState;
    v3 = RtlGetInterruptTimePrecise(&PerformanceCounter) + 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec;
    if ( v2 )
    {
      if ( v2 != 3 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      KiSetForceIdleState(2);
    }
    KiForceIdleStartTime = v3;
  }
LABEL_6:
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v4 = *SchedulerAssist;
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(SchedulerAssist, v4 & 0xFFDFFFFF, v4);
    }
    while ( v5 != v4 );
    if ( (v4 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
}
