/*
 * XREFs of PopPdcEngagePhases
 * Callers:
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorEnterScreenOff
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopPdcEngagePhases(__int64 a1)
{
  __int64 result; // rax

  result = 3221225474LL;
  if ( *((_QWORD *)&xmmword_140E67BB0 + 1) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
