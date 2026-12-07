/*
 * XREFs of KeConvertAuxiliaryCounterToPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS KeConvertAuxiliaryCounterToPerformanceCounter(
        ULONG64 AuxiliaryCounterValue,
        PULONG64 PerformanceCounterValue,
        PULONG64 ConversionError)
{
  return guard_dispatch_icall_no_overrides(AuxiliaryCounterValue, PerformanceCounterValue, ConversionError);
}
