/*
 * XREFs of ZwCreateDebugObject
 * Callers:
 *     DifZwCreateDebugObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateDebugObject(
        PHANDLE DebugObjectHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
