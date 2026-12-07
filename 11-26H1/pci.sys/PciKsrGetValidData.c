/*
 * XREFs of PciKsrGetValidData
 * Callers:
 *     PciBuildCurrentResourceList
 *     PciDeviceHasBootConfiguration
 *     PciDeviceStartWorker
 *     PciGenericRequirementsAllowed
 *     PciPopulateBarRequirements
 *     PciProcessNewDevice
 *     PciSetHardwarePowerStatePreamble
 *     PciType0_GetResources
 *     PciType1_GetResources
 * Callees:
 *     PciKsrGetData
 *     PciKsrIsSameDevice
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD
 */

char __fastcall PciKsrGetValidData(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]
  _DWORD *v9; // [rsp+C8h] [rbp+20h] BYREF

  v9 = 0LL;
  if ( !PciKsrGetData(a1, &v9) || !PciKsrIsSameDevice(a1, v9) )
  {
    if ( (PciKsrShutdown || PciKsrBoot && !PciKsrCompleted)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDDDDDDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        *(unsigned __int8 *)(a1 + 45),
        *(unsigned __int8 *)(a1 + 47),
        *(unsigned __int16 *)(a1 + 50),
        MessageGuid,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        *(_WORD *)(a1 + 40),
        *(_WORD *)(a1 + 42),
        *(_WORD *)(a1 + 40),
        *(_WORD *)(a1 + 42),
        *(_BYTE *)(a1 + 44),
        *(_WORD *)(a1 + 48));
    }
    return 0;
  }
  if ( (*(_BYTE *)(v6 + 10) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        9u,
        0xDu,
        (LPGUID)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        *(unsigned __int16 *)(a1 + 40),
        *(unsigned __int16 *)(a1 + 42));
    }
    return 0;
  }
  if ( a2 )
  {
    *a2 = v6;
  }
  if ( a3 )
  {
    *a3 = PciKsrRevision;
  }
  return 1;
}
