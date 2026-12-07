/*
 * XREFs of ZwGetCurrentProcessorNumberEx
 * Callers:
 *     DifZwGetCurrentProcessorNumberExWrapper
 * Callees:
 *     KiServiceInternal
 */

ULONG ZwGetCurrentProcessorNumberEx(PPROCESSOR_NUMBER ProcessorNumber)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
