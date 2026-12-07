/*
 * XREFs of PciGetDeviceCustomSettings
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     PciGetBridgeCustomSettings
 *     PciGetDeviceCustomSetting
 *     PciGetDeviceDpcCustomSettings
 *     PciGetDeviceResetCustomSettings
 *     WPP_RECORDER_SF_DDDd
 */

void __fastcall PciGetDeviceCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rax

  *(_QWORD *)(a1 + 2296) = 0LL;
  DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceD0DelayTime");
  if ( DeviceCustomSetting )
  {
    *(_QWORD *)(a1 + 2296) |= 1uLL;
    *(_DWORD *)(a1 + 2304) = *DeviceCustomSetting;
    ExFreePoolWithTag(DeviceCustomSetting, 'BicP');
    if ( *(_DWORD *)(a1 + 2304) > 0x64u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDDd(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          6u,
          0x1Bu,
          (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          *(_DWORD *)(a1 + 2304));
      }
      *(_QWORD *)(a1 + 2296) &= ~1uLL;
      *(_DWORD *)(a1 + 2304) = 0;
    }
  }
  v3 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DevicePowerResetDelayTime");
  if ( v3 )
  {
    *(_QWORD *)(a1 + 2296) |= 2uLL;
    *(_DWORD *)(a1 + 2308) = *v3;
    ExFreePoolWithTag(v3, 'BicP');
  }
  v4 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceRrsPowerUpOverride");
  if ( v4 )
  {
    *(_QWORD *)(a1 + 2296) |= 0x200000uLL;
    *(_DWORD *)(a1 + 2312) = *v4;
    ExFreePoolWithTag(v4, 'BicP');
  }
  v5 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceRrsFlrOverride");
  if ( v5 )
  {
    *(_QWORD *)(a1 + 2296) |= 0x400000uLL;
    *(_DWORD *)(a1 + 2316) = *v5;
    ExFreePoolWithTag(v5, 'BicP');
  }
  v6 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceFlrResetTimeOverride");
  if ( v6 )
  {
    *(_QWORD *)(a1 + 2296) |= 0x800000uLL;
    *(_DWORD *)(a1 + 2320) = *v6;
    ExFreePoolWithTag(v6, 'BicP');
  }
  PciGetDeviceDpcCustomSettings(a1);
  PciGetDeviceResetCustomSettings(a1);
  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    PciGetBridgeCustomSettings(a1);
  }
}
