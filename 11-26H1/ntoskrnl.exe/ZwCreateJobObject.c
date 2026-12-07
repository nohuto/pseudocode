/*
 * XREFs of ZwCreateJobObject
 * Callers:
 *     DifZwCreateJobObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
