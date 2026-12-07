/*
 * XREFs of ZwCreateCrossVmMutant
 * Callers:
 *     DifZwCreateCrossVmMutantWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateCrossVmMutant(
        PHANDLE EventHandle,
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
