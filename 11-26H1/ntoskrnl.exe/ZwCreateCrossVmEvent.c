/*
 * XREFs of ZwCreateCrossVmEvent
 * Callers:
 *     DifZwCreateCrossVmEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateCrossVmEvent(
        PHANDLE CrossVmEvent,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
