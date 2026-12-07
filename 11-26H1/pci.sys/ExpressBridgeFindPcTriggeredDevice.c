/*
 * XREFs of ExpressBridgeFindPcTriggeredDevice
 * Callers:
 *     ExpressBridgePcInterruptRoutine
 *     ExpressRootPortMessageRoutine
 * Callees:
 *     PciEtwLogDeviceDpcEvent
 *     PciFindDeviceByLocation
 *     PciIsDevicePresent
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressBridgeFindPcTriggeredDevice(__int64 a1)
{
  __int64 v1; // rax
  __int64 DeviceByLocation; // rbx
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 176);
  v5 = 0;
  v4 = 0;
  DeviceByLocation = PciFindDeviceByLocation(
                       *(_DWORD *)(*(_QWORD *)(a1 + 136) + 324LL) >> 8,
                       *(_DWORD *)(*(_QWORD *)(a1 + 136) + 324LL),
                       *(_DWORD *)(v1 + 8) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(v1 + 8) >> 5,
                       1,
                       0LL);
  if ( !PciIsDevicePresent(DeviceByLocation) )
  {
    return 0LL;
  }
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(DeviceByLocation + 216) + 8LL),
    (unsigned __int8 *)&v4,
    *(unsigned __int16 *)(*(_QWORD *)(DeviceByLocation + 216) + 114LL) + 8,
    2u);
  if ( (v4 & 1) == 0 )
  {
    return 0LL;
  }
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(DeviceByLocation + 216) + 8LL),
    (unsigned __int8 *)&v5,
    *(unsigned __int16 *)(*(_QWORD *)(DeviceByLocation + 216) + 114LL) + 10,
    2u);
  PciEtwLogDeviceDpcEvent(DeviceByLocation, (__int64)&v4, (__int64)&v5);
  return DeviceByLocation;
}
