/*
 * XREFs of PciKsrGetValidData @ 0x140019488
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x140009370 (PciSetHardwarePowerStatePreamble.c)
 *     PciType1_GetResources @ 0x140018FA0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140019310 (PciType0_GetResources.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciDeviceHasBootConfiguration @ 0x1400A5D64 (PciDeviceHasBootConfiguration.c)
 *     PciPopulateBarRequirements @ 0x1400A5F3C (PciPopulateBarRequirements.c)
 *     PciGenericRequirementsAllowed @ 0x1400A6138 (PciGenericRequirementsAllowed.c)
 *     PciBuildCurrentResourceList @ 0x1400AB004 (PciBuildCurrentResourceList.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD @ 0x140010310 (WPP_RECORDER_SF_DDDDDDDDDDDDD.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrGetData @ 0x140019B3C (PciKsrGetData.c)
 *     PciKsrIsSameDevice @ 0x140037BC8 (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrGetValidData(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // r9
  int v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+C8h] [rbp+20h] BYREF

  v9 = 0LL;
  if ( !(unsigned __int8)PciKsrGetData(a1, &v9) || !(unsigned __int8)PciKsrIsSameDevice(a1, v9) )
  {
    if ( (PciKsrShutdown || PciKsrBoot && !PciKsrCompleted)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDDDDDDDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        *(unsigned __int8 *)(a1 + 45),
        *(unsigned __int8 *)(a1 + 47),
        *(unsigned __int16 *)(a1 + 50),
        v8);
    }
    return 0;
  }
  if ( (*(_BYTE *)(v6 + 10) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        9u,
        0xDu,
        (__int64)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        *(unsigned __int16 *)(a1 + 40),
        *(unsigned __int16 *)(a1 + 42));
    }
    return 0;
  }
  if ( a2 )
    *a2 = v6;
  if ( a3 )
    *a3 = PciKsrRevision;
  return 1;
}
