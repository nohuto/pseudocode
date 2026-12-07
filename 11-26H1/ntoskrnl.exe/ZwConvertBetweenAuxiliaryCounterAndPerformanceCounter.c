/*
 * XREFs of ZwConvertBetweenAuxiliaryCounterAndPerformanceCounter
 * Callers:
 *     DifZwConvertBetweenAuxiliaryCounterAndPerformanceCounterWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwConvertBetweenAuxiliaryCounterAndPerformanceCounter(
        BOOLEAN ConvertAuxiliaryToPerformanceCounter,
        PULONG64 PerformanceOrAuxiliaryCounterValue,
        PULONG64 ConvertedValue,
        PULONG64 ConversionError)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
