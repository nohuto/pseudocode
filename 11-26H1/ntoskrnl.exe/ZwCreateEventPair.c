/*
 * XREFs of ZwCreateEventPair
 * Callers:
 *     DifZwCreateEventPairWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateEventPair(PHANDLE EventPairHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
