/*
 * XREFs of ZwCallbackReturn
 * Callers:
 *     DifZwCallbackReturnWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCallbackReturn(PVOID OutputBuffer, ULONG OutputLength, NTSTATUS Status)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
