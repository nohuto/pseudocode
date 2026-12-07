/*
 * XREFs of KiRestoreClockTickRate
 * Callers:
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KiResumeClockTimer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiGetClockIntervalOneShot
 *     KiLogClockIncrementUpdate
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetNextClockTickDueTime
 *     KiSetPendingTick
 *     KiShouldRearmClockTimer
 */

unsigned __int8 __fastcall KiRestoreClockTickRate(unsigned __int64 a1, _QWORD *a2, int *a3)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v8; // rdx
  __int64 LastRequestedTimeIncrement; // rax
  bool v10; // zf
  unsigned __int8 result; // al
  int v12; // edi
  unsigned __int64 v13; // rcx
  unsigned int ClockIntervalOneShot; // eax
  int v15; // r8d

  CurrentPrcb = KeGetCurrentPrcb();
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    CurrentPrcb->ClockTimerState.ClockArmedForIdle = 0;
    if ( KiShouldRearmClockTimer((__int64)CurrentPrcb, a1, 1) )
    {
      CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      KiSetNextClockTickDueTime(a1, 1);
    }
    *(_QWORD *)a3 = CurrentPrcb->ClockTimerState.TimeIncrement;
    LastRequestedTimeIncrement = CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement;
    CurrentPrcb->ClockKeepAlive = 1;
    CurrentPrcb->ClockTimerState.ClockActive = 1;
    v10 = KiIrqlFlags == 0;
    *a2 = LastRequestedTimeIncrement;
    if ( !v10 )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    v12 = KiClockOwnerOneShotRequestState;
    *a2 = (unsigned int)KiLastRequestedTimeIncrement;
    if ( v12 )
    {
      v13 = KiClockOwnerOneShotRequest;
      if ( KiClockOwnerOneShotCorrectiveRequest >= a1
        && KiClockOwnerOneShotCorrectiveRequest < (unsigned __int64)KiClockOwnerOneShotRequest )
      {
        v13 = KiClockOwnerOneShotCorrectiveRequest;
      }
      ClockIntervalOneShot = KiGetClockIntervalOneShot(v13, a1, (__int64)a3);
      *a2 = ClockIntervalOneShot;
      guard_dispatch_icall_no_overrides(1LL, ClockIntervalOneShot, a3);
      KiLastRequestedTimeIncrement = *(_DWORD *)a2;
      KeTimeIncrement = *a3;
    }
    else
    {
      guard_dispatch_icall_no_overrides(0LL);
    }
    v15 = *(_DWORD *)a2;
    CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement = *(_DWORD *)a2;
    CurrentPrcb->ClockTimerState.OneShotState = v12;
    CurrentPrcb->ClockTimerState.TimeIncrement = *a3;
    *(_WORD *)&CurrentPrcb->ClockTimerState.ClockActive = 1;
    KiLogClockIncrementUpdate((__int64)CurrentPrcb, a1, v15, *a3, v12 == 1);
    return KiSetPendingTick(1);
  }
  return result;
}
