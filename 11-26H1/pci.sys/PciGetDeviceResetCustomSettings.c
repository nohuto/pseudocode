/*
 * XREFs of PciGetDeviceResetCustomSettings
 * Callers:
 *     PciGetDeviceCustomSettings
 * Callees:
 *     PciGetDeviceCustomSetting
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall PciGetDeviceResetCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  void *v3; // rdi

  DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceFirmwareAssistFlr");
  v3 = DeviceCustomSetting;
  if ( DeviceCustomSetting )
  {
    if ( *DeviceCustomSetting )
    {
      *(_QWORD *)(a1 + 1744) |= 0x8000000000000000uLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          4u,
          2u,
          0x1Fu,
          (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (*(_DWORD *)(a1 + 36) >> 5) & 7);
      }
    }
    ExFreePoolWithTag(v3, 'BicP');
  }
}
