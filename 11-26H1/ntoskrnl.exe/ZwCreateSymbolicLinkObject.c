/*
 * XREFs of ZwCreateSymbolicLinkObject
 * Callers:
 *     CmpInitializeDriverStores
 *     DifZwCreateSymbolicLinkObjectWrapper
 *     IoCreateUnprotectedSymbolicLink
 *     IopProcessSetInterfaceState
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 *     PiCreateDriverDataDirectoryRoot
 *     PiDrvDbRegisterNode
 *     PspSiloInitializeSystemRootSymlink
 *     SeGetTokenDeviceMap
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateSymbolicLinkObject(
        PHANDLE LinkHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PCUNICODE_STRING LinkTarget)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
