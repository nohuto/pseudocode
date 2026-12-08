/*
 * XREFs of HalpWheaReadMsrStatus
 * Callers:
 *     HalpMcaProcessorBankClear
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 HalpWheaReadMsrStatus()
{
  __int64 v0; // rcx

  HalpGetCpuVendor();
  return guard_dispatch_icall_no_overrides(v0);
}
