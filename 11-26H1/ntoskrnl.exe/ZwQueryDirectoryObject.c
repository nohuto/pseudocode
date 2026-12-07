/*
 * XREFs of ZwQueryDirectoryObject
 * Callers:
 *     CmGetSystemDriverList
 *     DifZwQueryDirectoryObjectWrapper
 *     ExpFindArcName
 *     IopGetLegacyVetoListDrivers
 *     PiDrvDbEnumDriverStoreNodes
 *     SepCleanupLUIDDeviceMapDirectory
 *     SyspartEnumerateDisks
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDirectoryObject(
        HANDLE DirectoryHandle,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        BOOLEAN RestartScan,
        PULONG Context,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
