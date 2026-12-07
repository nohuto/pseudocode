/*
 * XREFs of ZwRemoveProcessDebug
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRemoveProcessDebug(HANDLE ProcessHandle, HANDLE DebugObjectHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
