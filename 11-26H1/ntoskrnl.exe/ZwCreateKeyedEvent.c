/*
 * XREFs of ZwCreateKeyedEvent
 * Callers:
 *     DifZwCreateKeyedEventWrapper
 *     ExpKeyedEventInitialization
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateKeyedEvent(
        PHANDLE KeyedEventHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
