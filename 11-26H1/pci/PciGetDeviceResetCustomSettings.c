/*
 * XREFs of PciGetDeviceResetCustomSettings @ 0x14006F78C
 * Callers:
 *     PciGetDeviceCustomSettings @ 0x1400AC760 (PciGetDeviceCustomSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PciGetDeviceCustomSetting @ 0x140098304 (PciGetDeviceCustomSetting.c)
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
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          4u,
          2u,
          0x1Fu,
          (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (*(_DWORD *)(a1 + 36) >> 5) & 7);
      }
    }
    ExFreePoolWithTag(v3, 0x42696350u);
  }
}
