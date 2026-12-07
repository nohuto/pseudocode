/*
 * XREFs of VrpRegistryUnload
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwUnregister
 *     IoDeleteDevice
 *     PsFreeSiloContextSlot
 */

NTSTATUS VrpRegistryUnload()
{
  REGHANDLE v0; // rcx
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  IoDeleteDevice(VrpDeviceObject);
  VrpDeviceObject = 0LL;
  PsFreeSiloContextSlot(VrpSiloContextSlot);
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A600, (unsigned __int8 *)&byte_14005D5FF, 0LL, 0LL, 2u, &v2);
  }
  v0 = qword_140E0A620;
  qword_140E0A620 = 0LL;
  dword_140E0A600 = 0;
  return EtwUnregister(v0);
}
