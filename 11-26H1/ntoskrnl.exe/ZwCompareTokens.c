/*
 * XREFs of ZwCompareTokens
 * Callers:
 *     DifZwCompareTokensWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCompareTokens(HANDLE FirstTokenHandle, HANDLE SecondTokenHandle, PBOOLEAN Equal)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
