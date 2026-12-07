/*
 * XREFs of ZwSetInformationObject
 * Callers:
 *     CmpCmdHiveClose
 *     CmpCreateHive
 *     CmpFlushBackupHive
 *     CmpHiveCacheEntryCleanup
 *     DifZwSetInformationObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationObject(
        HANDLE Handle,
        OBJECT_INFORMATION_CLASS ObjectInformationClass,
        PVOID ObjectInformation,
        ULONG ObjectInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
