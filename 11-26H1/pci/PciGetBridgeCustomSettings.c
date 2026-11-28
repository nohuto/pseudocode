/*
 * XREFs of PciGetBridgeCustomSettings @ 0x1400792D8
 * Callers:
 *     PciGetDeviceCustomSettings @ 0x1400AC760 (PciGetDeviceCustomSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDi @ 0x14002C0B4 (WPP_RECORDER_SF_DDDi.c)
 *     PciGetDeviceCustomSetting @ 0x140098304 (PciGetDeviceCustomSetting.c)
 */

void __fastcall PciGetBridgeCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  unsigned __int64 v3; // rcx
  _DWORD *v4; // rax
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rax
  unsigned __int64 v7; // rcx

  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDataLinkSettleTime");
    v3 = *(_QWORD *)(a1 + 2296) & 0xFFFFFFFFFFFFFFFBuLL;
    *(_DWORD *)(a1 + 2324) = 0;
    *(_QWORD *)(a1 + 2296) = v3;
    if ( DeviceCustomSetting )
    {
      *(_QWORD *)(a1 + 2296) = v3 | 4;
      *(_DWORD *)(a1 + 2324) = *DeviceCustomSetting;
      ExFreePoolWithTag(DeviceCustomSetting, 0x42696350u);
    }
    v4 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDelayTimeAfterDpc");
    v5 = *(_QWORD *)(a1 + 2296) & 0xFFFFFFFFFFFFFFF7uLL;
    *(_DWORD *)(a1 + 2328) = 0;
    *(_QWORD *)(a1 + 2296) = v5;
    if ( v4 )
    {
      *(_QWORD *)(a1 + 2296) = v5 | 8;
      *(_DWORD *)(a1 + 2328) = *v4;
      ExFreePoolWithTag(v4, 0x42696350u);
      if ( *(_DWORD *)(a1 + 2328) < 0x64u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDDi(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
            3u,
            2u,
            0x1Cu,
            (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
            *(unsigned int *)(a1 + 2328));
        }
        *(_QWORD *)(a1 + 2296) &= ~8uLL;
        *(_DWORD *)(a1 + 2328) = 0;
      }
    }
    v6 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDpcRpBusyTime");
    v7 = *(_QWORD *)(a1 + 2296) & 0xFFFFFFFFFFFFFFEFuLL;
    *(_DWORD *)(a1 + 2332) = 0;
    *(_QWORD *)(a1 + 2296) = v7;
    if ( v6 )
    {
      *(_QWORD *)(a1 + 2296) = v7 | 0x10;
      *(_DWORD *)(a1 + 2332) = *v6;
      ExFreePoolWithTag(v6, 0x42696350u);
    }
  }
}
