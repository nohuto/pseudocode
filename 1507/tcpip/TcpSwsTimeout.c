/*
 * XREFs of TcpSwsTimeout @ 0x1C01202AC
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqpqqp @ 0x1C011BBAC (Template_pqpqqp.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  __int64 v1; // rbx
  GUID v2; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 580) &= ~0x100u;
  v1 = a1;
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (a1 = 4096LL, (*(_WORD *)(v1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
      {
        *(_QWORD *)v2.Data4 = 0LL;
        *(_QWORD *)&v2.Data1 = v1;
        Template_pqpqqp(a1, &TCP_SWS_AVOIDANCE_END, &v2, v1, 0, 0LL, 0, 0, 0LL);
      }
    }
  }
  *(_DWORD *)(v1 + 116) |= 0x210000u;
  TcpTcbDelay(v1, HIDWORD(KeGetPcr()[1].LockArray));
}
