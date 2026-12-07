/*
 * XREFs of PopSuspendResumePdc
 * Callers:
 *     NtPowerInformation
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopSuspendResumePdc(__int64 a1)
{
  __int64 result; // rax

  result = xmmword_140E67B80;
  if ( (_QWORD)xmmword_140E67B80 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
