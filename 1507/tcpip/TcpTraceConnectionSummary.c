/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C01207F4
 * Callers:
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C0121010 (Template_pxxxxxxqqqqqqqqqqqqxqqxqqx.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  int v1; // r9d
  char result; // al
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  _QWORD v6[2]; // [rsp+F0h] [rbp-28h] BYREF

  v1 = a1;
  result = *(_BYTE *)(a1 + 552) & 7;
  if ( result == 7 && dword_1C01C00E4 == 1 )
  {
    result = dword_1C01C6D34;
    if ( dword_1C01C6D34 < 0 )
    {
      v6[0] = a1;
      v6[1] = 0LL;
      v3 = *(_QWORD **)(a1 + 664);
      v4 = v3[1];
      v5 = (_DWORD *)v3[2];
      return Template_pxxxxxxqqqqqqqqqqqqxqqxqqx(
               v4,
               (_DWORD)v5,
               (unsigned int)v6,
               v1,
               *(_QWORD *)*v3,
               *(_QWORD *)(*v3 + 16LL),
               *(_QWORD *)(*v3 + 8LL),
               *(_QWORD *)(*v3 + 24LL),
               *(_QWORD *)(*v3 + 32LL),
               *(_QWORD *)(*v3 + 40LL),
               v5[21],
               v5[22],
               v5[6],
               v5[5],
               v5[1],
               v5[35],
               *v5,
               *(_DWORD *)(v4 + 76),
               *(_DWORD *)(v4 + 68),
               *(_DWORD *)(v4 + 72),
               *(_DWORD *)(v4 + 16),
               *(_DWORD *)(v4 + 20),
               *(_QWORD *)(v4 + 24),
               *(_DWORD *)(v4 + 32),
               *(_DWORD *)(v4 + 36),
               *(_QWORD *)(v4 + 40),
               *(_DWORD *)v4,
               *(_DWORD *)(v4 + 4),
               *(_QWORD *)(v4 + 8));
    }
  }
  return result;
}
