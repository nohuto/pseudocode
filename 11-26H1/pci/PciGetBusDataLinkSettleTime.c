/*
 * XREFs of PciGetBusDataLinkSettleTime @ 0x140003988
 * Callers:
 *     PciBusWaitForDataLinkSettle @ 0x140003804 (PciBusWaitForDataLinkSettle.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x140012774 (WPP_RECORDER_SF_Dd.c)
 *     RtlULongLongMult @ 0x140015D3C (RtlULongLongMult.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void __fastcall PciGetBusDataLinkSettleTime(__int64 a1, ULONGLONG *a2)
{
  __int64 v3; // rcx
  int v5; // edx
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  ULONGLONG pullResult; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 150000LL;
  v3 = *(_QWORD *)(a1 + 176);
  pullResult = 0LL;
  v6 = 0LL;
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 1008) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, ULONGLONG *))(v3 + 1016))(*(_QWORD *)(v3 + 1040), 1LL, a2);
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 176) + 1088LL))(
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 1040LL),
        &v6);
      if ( (*(_BYTE *)v6 & 4) != 0 && RtlULongLongMult(*(unsigned int *)(v6 + 28), 0x3E8uLL, &pullResult) >= 0 )
      {
        *a2 = pullResult;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v5) = 4;
          WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 1248), v5, 6, 41);
        }
      }
    }
  }
}
