/*
 * XREFs of PopPdcDisengagePhases
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 PopPdcDisengagePhases()
{
  __int64 result; // rax

  result = 3221225474LL;
  if ( (_QWORD)xmmword_140E67BC0 )
  {
    return guard_dispatch_icall_no_overrides(xmmword_140E67BC0);
  }
  return result;
}
