/*
 * XREFs of KeQueryAuxiliaryCounterFrequency
 * Callers:
 *     NtQueryAuxiliaryCounterFrequency
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS KeQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  return guard_dispatch_icall_no_overrides((__int64)AuxiliaryCounterFrequency);
}
