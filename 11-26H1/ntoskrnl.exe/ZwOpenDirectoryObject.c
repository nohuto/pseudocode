/*
 * XREFs of ZwOpenDirectoryObject
 * Callers:
 *     CmGetSystemDriverList
 *     DifZwOpenDirectoryObjectWrapper
 *     ExpFindArcName
 *     IopGetLegacyVetoListDrivers
 *     ObCreateSiloRootDirectory
 *     ObpInitializeRootNamespace
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbRegisterNode
 *     PiDrvDbUnregisterNode
 *     SepCleanupLUIDDeviceMapDirectory
 *     SyspartEnumerateDisks
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenDirectoryObject(
        PHANDLE DirectoryHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
