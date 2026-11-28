/*
 * XREFs of PciGetDeviceCustomSettings @ 0x1400AC760
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDd @ 0x14000CDC4 (WPP_RECORDER_SF_DDDd.c)
 *     PciGetDeviceResetCustomSettings @ 0x14006F78C (PciGetDeviceResetCustomSettings.c)
 *     PciGetBridgeCustomSettings @ 0x1400792D8 (PciGetBridgeCustomSettings.c)
 *     PciGetDeviceCustomSetting @ 0x140098304 (PciGetDeviceCustomSetting.c)
 *     PciGetDeviceDpcCustomSettings @ 0x14009A1CC (PciGetDeviceDpcCustomSettings.c)
 */

void __fastcall PciGetDeviceCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rax

  *(_QWORD *)(a1 + 2296) = 0LL;
  DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, (const WCHAR *)L"DeviceD0DelayTime");
  if ( DeviceCustomSetting )
  {
    *(_QWORD *)(a1 + 2296) |= 1uLL;
    *(_DWORD *)(a1 + 2304) = *DeviceCustomSetting;
    ExFreePoolWithTag(DeviceCustomSetting, 0x42696350u);
    if ( *(_DWORD *)(a1 + 2304) > 0x64u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_DDDd(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          6u,
          0x1Bu,
          (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          *(_DWORD *)(a1 + 2304));
      }
      *(_QWORD *)(a1 + 2296) &= ~1uLL;
      *(_DWORD *)(a1 + 2304) = 0;
    }
  }
  v3 = (_DWORD *)PciGetDeviceCustomSetting(a1, (const WCHAR *)L"DevicePowerResetDelayTime");
  if ( v3 )
  {
    *(_QWORD *)(a1 + 2296) |= 2uLL;
    *(_DWORD *)(a1 + 2308) = *v3;
    ExFreePoolWithTag(v3, 0x42696350u);
  }
  v4 = (_DWORD *)PciGetDeviceCustomSetting(a1, (const WCHAR *)L"DeviceRrsPowerUpOverride");
  if ( v4 )
  {
    *(_QWORD *)(a1 + 2296) |= 0x200000uLL;
    *(_DWORD *)(a1 + 2312) = *v4;
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  v5 = (_DWORD *)PciGetDeviceCustomSetting(a1, (const WCHAR *)L"DeviceRrsFlrOverride");
  if ( v5 )
  {
    *(_QWORD *)(a1 + 2296) |= 0x400000uLL;
    *(_DWORD *)(a1 + 2316) = *v5;
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  v6 = (_DWORD *)PciGetDeviceCustomSetting(a1, (const WCHAR *)L"DeviceFlrResetTimeOverride");
  if ( v6 )
  {
    *(_QWORD *)(a1 + 2296) |= 0x800000uLL;
    *(_DWORD *)(a1 + 2320) = *v6;
    ExFreePoolWithTag(v6, 0x42696350u);
  }
  PciGetDeviceDpcCustomSettings(a1);
  PciGetDeviceResetCustomSettings(a1);
  if ( *(_BYTE *)(a1 + 52) == 1 )
    PciGetBridgeCustomSettings(a1);
}
