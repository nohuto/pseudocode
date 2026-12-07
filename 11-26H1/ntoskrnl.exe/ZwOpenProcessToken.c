/*
 * XREFs of ZwOpenProcessToken
 * Callers:
 *     DifZwOpenProcessTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenProcessToken(HANDLE ProcessHandle, ACCESS_MASK DesiredAccess, PHANDLE TokenHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
