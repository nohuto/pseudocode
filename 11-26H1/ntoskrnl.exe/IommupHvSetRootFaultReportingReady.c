/*
 * XREFs of IommupHvSetRootFaultReportingReady
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvSetRootFaultReportingReady(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1);
}
