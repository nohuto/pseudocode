/*
 * XREFs of IoGetDeviceAttachmentBaseRef
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     IoWMIDeviceObjectToInstanceName
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PipSetDevNodeStateFlags
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

PDEVICE_OBJECT __stdcall IoGetDeviceAttachmentBaseRef(PDEVICE_OBJECT DeviceObject)
{
  KIRQL v2; // di
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rcx

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  while ( 1 )
  {
    DeviceObjectExtension = DeviceObject->DeviceObjectExtension;
    if ( !DeviceObjectExtension->AttachedTo )
    {
      break;
    }
    DeviceObject = DeviceObjectExtension->AttachedTo;
  }
  ObfReferenceObjectWithTag(DeviceObject, 'tlfD');
  KeReleaseQueuedSpinLock(0xAuLL, v2);
  return DeviceObject;
}
