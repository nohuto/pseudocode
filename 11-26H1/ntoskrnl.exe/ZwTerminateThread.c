/*
 * XREFs of ZwTerminateThread
 * Callers:
 *     RtlAssert
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTerminateThread(HANDLE ThreadHandle, NTSTATUS ExitStatus)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
