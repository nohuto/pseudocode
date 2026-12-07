/*
 * XREFs of ZwTerminateEnclave
 * Callers:
 *     DifZwTerminateEnclaveWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTerminateEnclave(PVOID BaseAddress, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
