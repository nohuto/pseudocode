/*
 * XREFs of HalpSetProfileSourceInterval
 * Callers:
 *     HalpSetSystemInformation
 *     HalpTimerInitializeProfiling
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpSetProfileSourceInterval(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1);
}
