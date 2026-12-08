/*
 * XREFs of KiSetClockIntervalToMinimumRequested
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeClockInterruptNotify
 *     KiResetClockInterval
 *     KiResetClockIntervalOneShot
 *     KiSetClockInterval
 *     KiSetClockIntervalOneShot
 * Callees:
 *     KeDisableInterrupts
 *     KiGetClockIntervalOneShot
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTickRate
 *     PoTraceSystemTimerResolutionKernel
 *     RtlGetInterruptTimePrecise
 */

__int64 KiSetClockIntervalToMinimumRequested()
{
  unsigned __int64 Min; // rax
  unsigned int v1; // ebx
  bool v2; // si
  ULONGLONG InterruptTimePrecise; // rax
  unsigned int v4; // r10d
  unsigned __int64 v5; // r11
  unsigned int ClockIntervalOneShot; // r9d
  __int64 v7; // rcx
  __int64 v8; // r10
  unsigned int v9; // r8d
  char v10; // di
  unsigned __int8 v11; // r8
  unsigned int v12; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
  {
    if ( KiClockIntervalRequests.Min == (_RTL_BALANCED_NODE *)1 )
    {
      Min = 0LL;
    }
    else
    {
      Min = (unsigned __int64)KiClockIntervalRequests.Min ^ ((unsigned __int64)&KiClockIntervalRequests.Root + 1);
    }
  }
  else
  {
    Min = (unsigned __int64)KiClockIntervalRequests.Min;
  }
  v1 = *(_DWORD *)(Min + 28);
  v2 = KeDisableInterrupts();
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v4 = -1;
  v5 = InterruptTimePrecise;
  ClockIntervalOneShot = -1;
  if ( KiClockOwnerOneShotRequest )
  {
    ClockIntervalOneShot = KiGetClockIntervalOneShot(KiClockOwnerOneShotRequest, InterruptTimePrecise);
  }
  v7 = KiClockOwnerOneShotCorrectiveRequest;
  if ( KiClockOwnerOneShotCorrectiveRequest > v5
    || KiClockOwnerOneShotRequestState == 2 && !KiClockOwnerOneShotCorrectiveRequest )
  {
    v8 = KiLastPseudoHrTimerExpiration;
    if ( KiLastPseudoHrTimerExpiration + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > KiLastNonHrTimerExpiration
                                                                                                 + (unsigned __int64)(unsigned int)KeNonHrTimeIncrement )
    {
      v8 = KiLastNonHrTimerExpiration;
      v9 = KeNonHrTimeIncrement;
    }
    else
    {
      v9 = KePseudoHrTimeIncrement;
    }
    v4 = KiGetClockIntervalOneShot(v5 + v9 - (v5 - v8) % v9, v5);
  }
  v10 = 0;
  if ( ClockIntervalOneShot > v1 || ClockIntervalOneShot > v4 )
  {
    if ( v4 >= v1 )
    {
      v11 = 0;
      KiClockOwnerOneShotCorrectiveRequest = v5;
      ClockIntervalOneShot = v1;
    }
    else
    {
      v11 = 1;
      KiClockOwnerOneShotCorrectiveRequest = v7;
      v10 = 1;
      ClockIntervalOneShot = v4;
    }
  }
  else
  {
    KiClockOwnerOneShotCorrectiveRequest = 0LL;
    v11 = 1;
  }
  if ( KiClockOwnerOneShotRequestState != 2
    && (ClockIntervalOneShot == KiLastRequestedTimeIncrement || ClockIntervalOneShot == KeTimeIncrement) )
  {
    v12 = KeTimeIncrement;
  }
  else
  {
    v12 = KiSetClockTickRate(v5, ClockIntervalOneShot, v11);
  }
  if ( v10 )
  {
    PoTraceSystemTimerResolutionKernel(v12, 1129271880, 1);
  }
  if ( v2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v15 = *SchedulerAssist;
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  return v12;
}
