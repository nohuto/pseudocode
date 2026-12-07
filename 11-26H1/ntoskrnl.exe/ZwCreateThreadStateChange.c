/*
 * XREFs of ZwCreateThreadStateChange
 * Callers:
 *     DifZwCreateThreadStateChangeWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateThreadStateChange(
        PHANDLE ThreadStateChangeHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ThreadHandle,
        ULONG Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
