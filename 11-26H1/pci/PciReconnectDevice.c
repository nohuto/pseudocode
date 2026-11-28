/*
 * XREFs of PciReconnectDevice @ 0x140003E1C
 * Callers:
 *     PciProbeForRequirements @ 0x140003DD0 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x14003A3B0 (PciAccessRom.c)
 *     PciApplyDeviceSpecificHacks @ 0x14006E0AC (PciApplyDeviceSpecificHacks.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x140004340 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciEnableSriovDecodes @ 0x14003BE54 (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciReconnectDevice(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v2 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v2,
      6,
      15,
      (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  PciWriteDeviceConfig(a1, a1 + 70, 4LL);
  result = *(_QWORD *)(a1 + 216);
  *(_WORD *)(a1 + 70) = 0;
  if ( result )
  {
    if ( *(_BYTE *)(result + 416) )
    {
      PciEnableSriovDecodes(a1);
      result = *(_QWORD *)(a1 + 216);
      *(_BYTE *)(result + 416) = 0;
    }
    if ( (*(_BYTE *)(a1 + 70) & 4) != 0 )
      result = ExpressPortObffEnable(*(_QWORD *)(a1 + 216));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x400uLL);
  return result;
}
