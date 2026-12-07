/*
 * XREFs of PiSwDeviceDereference
 * Callers:
 *     PiSwBusRelationRemove
 *     PiSwCloseDevice
 *     PiSwDispatch
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiSwUnassociateDeviceObject
 * Callees:
 *     ExFreePoolWithTag
 *     PiSwDeviceFree
 */

void __fastcall PiSwDeviceDereference(PVOID P)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P, 0xFFFFFFFF) == 1 )
  {
    PiSwDeviceFree((__int64)P);
    ExFreePoolWithTag(P, 'WpnP');
  }
}
