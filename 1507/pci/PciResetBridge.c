/*
 * XREFs of PciResetBridge @ 0x1C001023C
 * Callers:
 *     PciUpdateHardware @ 0x1C00041B0 (PciUpdateHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciResetBridge(__int64 a1)
{
  __int16 v3; // [rsp+58h] [rbp+10h] BYREF

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      5u,
      6u,
      0x10u,
      (__int64)&WPP_0d77df66ebb32cc93409f3f114902e5a_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  PciReadDeviceConfig(a1, &v3, 0x3Eu, 2u);
  v3 |= 0x40u;
  PciWriteDeviceConfig(a1, (__int64)&v3, 0x3Eu, 2);
  KeStallExecutionProcessor(0x64u);
  v3 &= ~0x40u;
  return PciWriteDeviceConfig(a1, (__int64)&v3, 0x3Eu, 2);
}
