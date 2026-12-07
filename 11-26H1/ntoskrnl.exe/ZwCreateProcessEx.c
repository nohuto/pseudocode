/*
 * XREFs of ZwCreateProcessEx
 * Callers:
 *     DifZwCreateProcessExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateProcessEx(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ParentProcess,
        ULONG Flags,
        HANDLE SectionHandle,
        HANDLE DebugPort,
        HANDLE TokenHandle,
        ULONG Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
