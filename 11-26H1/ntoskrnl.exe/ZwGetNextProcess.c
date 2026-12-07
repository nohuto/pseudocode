/*
 * XREFs of ZwGetNextProcess
 * Callers:
 *     DifZwGetNextProcessWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetNextProcess(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewProcessHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
