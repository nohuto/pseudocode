/*
 * XREFs of ZwGetCurrentProcessorNumber
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

ULONG ZwGetCurrentProcessorNumber(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
