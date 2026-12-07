/*
 * XREFs of PciGetBusDataLinkSettleTime
 * Callers:
 *     PciBusWaitForDataLinkSettle
 * Callees:
 *     _guard_dispatch_icall
 *     RtlULongLongMult
 *     WPP_RECORDER_SF_Dd
 */

void __fastcall PciGetBusDataLinkSettleTime(__int64 a1, ULONGLONG *a2)
{
  __int64 v3; // rcx
  int v5; // [rsp+20h] [rbp-28h]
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
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_Dd(*(PVOID *)(a1 + 1248), 4u, 6u, 0x29u, v5);
        }
      }
    }
  }
}
