/*
 * XREFs of HalpWheaReadMsrStatus
 * Callers:
 *     HalpMcaProcessorBankClear
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpWheaReadMsrStatus(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  HalpGetCpuVendor(a1, a2, a3);
  return guard_dispatch_icall_no_overrides(v3);
}
