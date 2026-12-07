/*
 * XREFs of KiResumeClockTimer
 * Callers:
 *     KeResumeClockTimer
 *     KeResumeClockTimerSafe
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiEventClockStateChange
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRestoreClockTickRate
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiResumeClockTimer(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbp
  int v2; // ebx
  char result; // al
  char v4; // di
  __int64 v5; // rcx
  ULONGLONG InterruptTimePrecise; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 v8; // rdx
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp+18h] BYREF

  v10 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = KiClockState;
  result = KiClockTimerOwner;
  v9 = 0LL;
  if ( CurrentPrcb->Number == (_DWORD)KiClockTimerOwner )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( !KiClockTimerPerCpu )
    {
      goto LABEL_8;
    }
  }
  guard_dispatch_icall_no_overrides(a1);
  LOBYTE(v5) = 1;
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    LOBYTE(v5) = v4;
  }
  result = guard_dispatch_icall_no_overrides(v5);
  if ( !v4 )
  {
LABEL_8:
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      return result;
    }
    goto LABEL_9;
  }
  ++KiClockStats;
  CurrentPrcb->ClockOwner = 1;
LABEL_9:
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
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
    KiSetClockTimer(
      (__int64)CurrentPrcb,
      InterruptTimePrecise,
      -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
      KeMinimumIncrement,
      3,
      1,
      0);
    if ( v4 || !KiSerializeTimerExpiration )
    {
      KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, InterruptTimePrecise, v4);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(CurrentIrql);
  }
  result = KiRestoreClockTickRate(InterruptTimePrecise, &v9, (int *)&v10);
  if ( v4 )
  {
    if ( v2 == 2 )
    {
      LOBYTE(v2) = _InterlockedExchange(&KiClockState, 0);
    }
    KiEventClockStateChange(0, v2, &v10, &v9);
    result = InterruptTimePrecise + KeTimeIncrement;
    KiClockTimerNextTickTime = InterruptTimePrecise + (unsigned int)KeTimeIncrement;
  }
  return result;
}
