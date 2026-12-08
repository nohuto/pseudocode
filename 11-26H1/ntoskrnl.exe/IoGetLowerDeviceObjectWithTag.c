/*
 * XREFs of IoGetLowerDeviceObjectWithTag
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     IoGetLowerDeviceObject
 *     IopCheckDeviceFlags
 *     IopSynchronousCall
 *     PiControlGetDeviceStack
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

void *__fastcall IoGetLowerDeviceObjectWithTag(PDEVICE_OBJECT a1, ULONG a2)
{
  KIRQL v4; // al
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rcx
  KIRQL v6; // di
  ULONG ExtensionFlags; // r8d
  PDEVICE_OBJECT v8; // rbx
  PDEVICE_OBJECT AttachedTo; // rcx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceObjectExtension = a1->DeviceObjectExtension;
  v6 = v4;
  ExtensionFlags = DeviceObjectExtension->ExtensionFlags;
  if ( (ExtensionFlags & 0xF) != 0 && ((ExtensionFlags & 0xE) != 0 || !DeviceObjectExtension->AttachedTo) )
  {
    v8 = 0LL;
  }
  else
  {
    AttachedTo = DeviceObjectExtension->AttachedTo;
    v8 = 0LL;
    if ( AttachedTo )
    {
      v8 = AttachedTo;
      ObfReferenceObjectWithTag(AttachedTo, a2);
    }
  }
  KeReleaseQueuedSpinLock(0xAuLL, v6);
  return v8;
}
