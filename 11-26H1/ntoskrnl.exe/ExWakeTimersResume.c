/*
 * XREFs of ExWakeTimersResume
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpTimerResume
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

char ExWakeTimersResume()
{
  unsigned __int8 CurrentIrql; // bl
  __int64 *v1; // rdi
  __int64 *v2; // rsi
  _KTIMER *v3; // r14
  __int64 *v4; // rbp
  char result; // al
  __int64 v6; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v1 = (__int64 *)ExpWakeTimerList;
  while ( v1 != &ExpWakeTimerList )
  {
    v2 = v1;
    v3 = (_KTIMER *)(v1 - 33);
    v4 = v1;
    v1 = (__int64 *)*v1;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2 - 25);
    if ( *(v2 - 1) )
    {
      v6 = v2[2];
      if ( !v6 || (*(_DWORD *)(v6 + 136) & 8) == 0 )
      {
        ExpTimerResume(v3, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
    }
    KxReleaseSpinLock((PKSPIN_LOCK)v4 - 25);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6;
  if ( result == 2 )
  {
    return ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
  return result;
}
