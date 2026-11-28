/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C011A904
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C012FC74 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 */

__int64 __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        Template_pqq(
          a1,
          (unsigned int)&TCP_ZERO_WINDOW_PROBING_END,
          (unsigned int)&v4,
          v1,
          *(_DWORD *)(v1 + 124),
          0,
          v1,
          0LL);
    }
  }
  v2 = *(_DWORD *)(v1 + 124);
  *(_WORD *)(v1 + 120) &= ~0x20u;
  *(_DWORD *)(v1 + 116) &= ~0x200000u;
  *(_BYTE *)(v1 + 528) = 0;
  TcpUpdateTcbSend(v1, v2);
  return TcpStopTimerTcbAndTraceInternal(v1, 0, 0);
}
