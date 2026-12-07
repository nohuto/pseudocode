/*
 * XREFs of ZwOpenJobObject
 * Callers:
 *     DifZwOpenJobObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
