/*
 * XREFs of PciPreScanUpdateAncestorSubordinateBuses @ 0x140087948
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1400A4304 (PciPreScanFindAvailableBusNumberRange.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1400199D4 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1400747C8 (PciExtendBusNumberRange.c)
 */

void __fastcall PciPreScanUpdateAncestorSubordinateBuses(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rbx
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v2 = (unsigned __int8)a2;
    v4 = a1;
    do
    {
      if ( !*(_QWORD *)(v4 + 176) || v2 <= (unsigned __int8)*(_DWORD *)(v4 + 328) )
        break;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LODWORD(v6) = v2 | *(_DWORD *)(v4 + 324) & 0xFFFF00;
        LODWORD(v5) = *(_DWORD *)(v4 + 324);
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(a1 + 1248),
          a2,
          4u,
          0x19u,
          (__int64)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
          v5,
          v4,
          v6);
      }
      PciExtendBusNumberRange(*(_QWORD *)(v4 + 176), v2);
      v4 = *(_QWORD *)(v4 + 136);
    }
    while ( v4 );
  }
}
