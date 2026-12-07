/*
 * XREFs of ZwMakePermanentObject
 * Callers:
 *     NtCreateCpuPartition
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwMakePermanentObject(HANDLE Handle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
