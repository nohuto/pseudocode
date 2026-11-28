/*
 * XREFs of TcpSwsTimeout @ 0x140135C7C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x140112634 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-58h]
  int v3; // [rsp+30h] [rbp-48h]
  int v4; // [rsp+38h] [rbp-40h]
  GUID v5; // [rsp+50h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 814) = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x20) != 0 )
  {
    v4 = 0;
    v3 = 0;
    v2 = 0;
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqpqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SWS_AVOIDANCE_END,
      &v5,
      a1,
      v2,
      0LL,
      v3,
      v4,
      0LL);
  }
  *(_DWORD *)(a1 + 120) |= 0x42000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
