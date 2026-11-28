/*
 * XREFs of PciSetMinRequestedLinkSpeed @ 0x140038A10
 * Callers:
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x140038740 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciThermalInterfacePassiveCoolingCallback @ 0x14008A170 (PciThermalInterfacePassiveCoolingCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     WPP_RECORDER_SF_dd @ 0x140029A0C (WPP_RECORDER_SF_dd_ea_140029A0C.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140032880 (ExpressBridgeSetTargetLinkSpeed.c)
 */

__int64 __fastcall PciSetMinRequestedLinkSpeed(__int64 a1, __int64 a2, _BYTE *a3)
{
  signed int v3; // edi
  signed int v5; // r8d
  __int64 v6; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+28h] [rbp-30h]

  v3 = *(_DWORD *)(a1 + 2564);
  v5 = *(_DWORD *)(a1 + 2560);
  v6 = a2;
  if ( v3 >= v5 )
  {
    v3 = *(_DWORD *)(a1 + 2560);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v9 = *(_QWORD *)(a2 + 1248);
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_d(v9, a2, 6, 15, (__int64)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids, v5);
    }
    if ( a3 )
      *a3 = 1;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v8 = *(_QWORD *)(a2 + 1248);
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_d(v8, a2, 6, 14, (__int64)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids, v3);
    }
    if ( a3 )
      *a3 = 0;
  }
  v10 = ExpressBridgeSetTargetLinkSpeed(a1, v3);
  v11 = v10;
  if ( v10 < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LODWORD(v13) = v3;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(v6 + 1248),
      2u,
      6u,
      0x10u,
      (__int64)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
      v13,
      v10);
  }
  return v11;
}
