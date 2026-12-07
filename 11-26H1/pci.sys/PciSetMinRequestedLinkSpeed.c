/*
 * XREFs of PciSetMinRequestedLinkSpeed
 * Callers:
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth
 *     PciThermalInterfacePassiveCoolingCallback
 * Callees:
 *     ExpressBridgeSetTargetLinkSpeed
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall PciSetMinRequestedLinkSpeed(__int64 a1, __int64 a2, _BYTE *a3)
{
  signed int v3; // edi
  signed int v5; // r8d
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+28h] [rbp-30h]

  v3 = *(_DWORD *)(a1 + 2564);
  v5 = *(_DWORD *)(a1 + 2560);
  if ( v3 >= v5 )
  {
    v3 = *(_DWORD *)(a1 + 2560);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 1248),
        4u,
        6u,
        0xFu,
        (LPGUID)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
        v5);
    }
    if ( a3 )
    {
      *a3 = 1;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 1248),
        4u,
        6u,
        0xEu,
        (LPGUID)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
        v3);
    }
    if ( a3 )
    {
      *a3 = 0;
    }
  }
  v8 = ExpressBridgeSetTargetLinkSpeed(a1, v3);
  v9 = v8;
  if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    LODWORD(v11) = v3;
    WPP_RECORDER_SF_dd(
      *(PVOID *)(a2 + 1248),
      2u,
      6u,
      0x10u,
      (LPGUID)&WPP_1fb56f11f7293540af0ca7c4e39b5a34_Traceguids,
      v11,
      v8);
  }
  return v9;
}
