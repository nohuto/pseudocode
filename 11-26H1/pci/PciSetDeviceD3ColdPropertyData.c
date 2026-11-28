/*
 * XREFs of PciSetDeviceD3ColdPropertyData @ 0x14009AD28
 * Callers:
 *     PciD3ColdPropertyUpdateWorker @ 0x14009ACE0 (PciD3ColdPropertyUpdateWorker.c)
 * Callees:
 *     PciGetDeviceD3ColdCapability @ 0x14009AD80 (PciGetDeviceD3ColdCapability.c)
 */

NTSTATUS PciSetDeviceD3ColdPropertyData()
{
  int DeviceD3ColdCapability; // eax
  __int64 v1; // r10
  _DEVICE_OBJECT *v2; // rcx
  int Data; // [rsp+50h] [rbp+8h] BYREF

  DeviceD3ColdCapability = PciGetDeviceD3ColdCapability();
  v2 = *(_DEVICE_OBJECT **)(v1 + 128);
  Data = DeviceD3ColdCapability;
  return IoSetDevicePropertyData(v2, &DEVPKEY_PciDevice_D3ColdSupport, 0, 0, 7u, 4u, &Data);
}
