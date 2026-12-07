/*
 * XREFs of ExWakeTimersPause
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExpTimerPause
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 ExWakeTimersPause()
{
  unsigned __int8 CurrentIrql; // di
  __int64 *v2; // rsi
  __int64 *v3; // rbx
  unsigned __int64 v4; // r14
  __int64 *v5; // rbp
  __int64 result; // rax

  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, 0LL, (struct _KTHREAD *)&ExpWakeTimerLock);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v2 = (__int64 *)ExpWakeTimerList;
  while ( v2 != &ExpWakeTimerList )
  {
    v3 = v2;
    v4 = (unsigned __int64)(v2 - 33);
    v5 = v2;
    v2 = (__int64 *)*v2;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3 - 25);
    if ( *(v3 - 1) )
    {
      ExpTimerPause(
        v4,
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
        1);
    }
    KxReleaseSpinLock((PKSPIN_LOCK)v5 - 25);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
