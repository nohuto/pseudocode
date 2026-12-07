/*
 * XREFs of ZwOpenKeyedEvent
 * Callers:
 *     DifZwOpenKeyedEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenKeyedEvent(PHANDLE KeyedEventHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
