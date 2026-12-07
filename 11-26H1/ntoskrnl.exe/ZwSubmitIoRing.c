/*
 * XREFs of ZwSubmitIoRing
 * Callers:
 *     DifZwSubmitIoRingWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSubmitIoRing(HANDLE IoRingHandle, ULONG Flags, ULONG WaitOperations, PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
