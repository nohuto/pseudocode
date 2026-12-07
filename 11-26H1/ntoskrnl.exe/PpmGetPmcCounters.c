/*
 * XREFs of PpmGetPmcCounters
 * Callers:
 *     PpmEndActiveTimeAccumulation
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmGetPmcCounters(__int64 a1)
{
  __int64 result; // rax

  result = PopSnapEnergyCounters;
  if ( PopSnapEnergyCounters )
  {
    return guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 36));
  }
  return result;
}
