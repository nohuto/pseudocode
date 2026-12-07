/*
 * XREFs of IoWMIDeviceObjectToProviderId
 * Callers:
 *     PpmAllocWmiEvent
 *     WmipSetTraceNotify
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     WmipDoFindRegEntryByDevice
 */

ULONG __stdcall IoWMIDeviceObjectToProviderId(PDEVICE_OBJECT DeviceObject)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  int *RegEntryByDevice; // rax
  KIRQL v5; // r8
  ULONG v6; // ebx

  LOBYTE(v2) = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByDevice = WmipDoFindRegEntryByDevice(DeviceObject, v3, v2);
  if ( RegEntryByDevice )
  {
    v6 = RegEntryByDevice[14];
  }
  else
  {
    v6 = 0;
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v5);
  return v6;
}
