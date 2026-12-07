/*
 * XREFs of ZwCreateProcess
 * Callers:
 *     DifZwCreateProcessWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateProcess(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ParentProcess,
        BOOLEAN InheritObjectTable,
        HANDLE SectionHandle,
        HANDLE DebugPort,
        HANDLE TokenHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
