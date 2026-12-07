/*
 * XREFs of PiSwProcessParentStartIrp
 * Callers:
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpStartDeviceNode
 * Callees:
 *     ExReleaseResourceLite
 *     IoInvalidateDeviceRelations
 *     KeLeaveCriticalRegion
 *     PiSwFindChildren
 *     PiSwLock
 */

void __fastcall PiSwProcessParentStartIrp(PDEVICE_OBJECT DeviceObject)
{
  PVOID DeviceNode; // rbx
  __int64 Children; // rbx

  if ( DeviceObject )
  {
    DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  PiSwLock();
  Children = PiSwFindChildren((__int64)DeviceNode + 40);
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( Children )
  {
    IoInvalidateDeviceRelations(DeviceObject, SingleBusRelations);
  }
}
