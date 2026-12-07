/*
 * XREFs of ZwGetNextThread
 * Callers:
 *     DifZwGetNextThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetNextThread(
        HANDLE ProcessHandle,
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewThreadHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
