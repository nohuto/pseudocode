/*
 * XREFs of PopPdcAreAllPhasesDisengaged
 * Callers:
 *     PopArmIdlePhaseWatchdog
 *     PopPowerAggregatorScreenOffExitStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char PopPdcAreAllPhasesDisengaged()
{
  char result; // al

  result = 1;
  if ( (_QWORD)xmmword_140E67BD0 )
  {
    return guard_dispatch_icall_no_overrides(xmmword_140E67BD0);
  }
  return result;
}
