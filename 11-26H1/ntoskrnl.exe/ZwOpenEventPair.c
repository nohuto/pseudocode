/*
 * XREFs of ZwOpenEventPair
 * Callers:
 *     DifZwOpenEventPairWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenEventPair(PHANDLE EventPairHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
