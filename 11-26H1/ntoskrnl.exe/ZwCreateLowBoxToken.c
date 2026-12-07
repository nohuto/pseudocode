/*
 * XREFs of ZwCreateLowBoxToken
 * Callers:
 *     DifZwCreateLowBoxTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateLowBoxToken(
        PHANDLE TokenHandle,
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PSID PackageSid,
        ULONG CapabilityCount,
        PSID_AND_ATTRIBUTES Capabilities,
        ULONG HandleCount,
        HANDLE *Handles)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
