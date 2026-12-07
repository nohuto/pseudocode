/*
 * XREFs of ZwPropagationComplete
 * Callers:
 *     DifZwPropagationCompleteWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPropagationComplete(HANDLE ResourceManagerHandle, ULONG RequestCookie, ULONG BufferLength, PVOID Buffer)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
