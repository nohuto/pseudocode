/*
 * XREFs of IoGetAttachedDevice
 * Callers:
 *     FsRtlQueryOpen
 *     IoAdjustStackSizeForRedirection
 *     IoGetRelatedDeviceObject
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCloseFile
 *     IopDeleteFile
 *     IopParseDevice
 *     IopShutdownBaseFileSystems
 *     IopXxxControlFile
 *     NtQueryInformationFile
 *     NtSetInformationFile
 *     NtUnlockFile
 *     PipSendGuestAssignedNotification
 *     VfFilterAttach
 * Callees:
 *     <none>
 */

PDEVICE_OBJECT __stdcall IoGetAttachedDevice(PDEVICE_OBJECT DeviceObject)
{
  for ( ; DeviceObject->AttachedDevice; DeviceObject = DeviceObject->AttachedDevice )
  {
    ;
  }
  return DeviceObject;
}
