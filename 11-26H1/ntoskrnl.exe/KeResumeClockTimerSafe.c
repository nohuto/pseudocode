/*
 * XREFs of KeResumeClockTimerSafe
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 *     PnprQuiesceProcessorDpc
 *     PnprWakeProcessors
 * Callees:
 *     KeGetEffectiveIrql
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResumeClockTimer
 */

char KeResumeClockTimerSafe()
{
  __int64 v0; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v2; // rdx
  char result; // al

  if ( KeGetEffectiveIrql() >= 0xDu )
  {
    return KiResumeClockTimer(v0);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 13 )
  {
    __writecr8(0xDuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 13);
  }
  KiResumeClockTimer(v0);
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
