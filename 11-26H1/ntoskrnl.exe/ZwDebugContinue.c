/*
 * XREFs of ZwDebugContinue
 * Callers:
 *     DifZwDebugContinueWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDebugContinue(HANDLE DebugObjectHandle, PCLIENT_ID ClientId, NTSTATUS ContinueStatus)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
