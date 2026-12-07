/*
 * XREFs of ZwCreateTimer2
 * Callers:
 *     DifZwCreateTimer2Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateTimer2(
        PHANDLE TimerHandle,
        PULONG TimerId,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Attributes,
        ACCESS_MASK DesiredAccess)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
