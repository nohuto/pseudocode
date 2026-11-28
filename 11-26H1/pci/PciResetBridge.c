/*
 * XREFs of PciResetBridge @ 0x14002AD34
 * Callers:
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 */

__int64 __fastcall PciResetBridge(__int64 a1)
{
  __int16 v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      5u,
      6u,
      0x10u,
      (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  v3 |= 0x40u;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  KeStallExecutionProcessor(0x64u);
  v3 &= ~0x40u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
}
