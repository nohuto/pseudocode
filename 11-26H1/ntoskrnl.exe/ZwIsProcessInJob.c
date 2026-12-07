/*
 * XREFs of ZwIsProcessInJob
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwIsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
