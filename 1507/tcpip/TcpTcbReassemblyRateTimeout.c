/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C012C0C8
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 */

__int16 __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int v7; // r10d
  char v8; // dl
  __int64 v9; // rax
  __int64 v10; // rcx
  GUID v12; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = *(_QWORD *)(a1 + 680);
  v6 = MicrosecondCount / 0x3E8;
  v7 = *(_DWORD *)(v5 + 40) - MicrosecondCount / 0x3E8;
  if ( v7 <= 0 )
  {
    if ( *(_DWORD *)(v5 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 168))
      || *(_DWORD *)(a1 + 316) - *(_DWORD *)(v5 + 36) >= 0 )
    {
      *(_BYTE *)(v5 + 34) = 0;
      LOWORD(v9) = TcpTcbSetReassembly(a1, 1, v4);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1, v5, v4);
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v10 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
          {
            *(_QWORD *)&v12.Data1 = a1;
            *(_QWORD *)v12.Data4 = 0LL;
            Template_pqqzq(
              v10,
              &TCP_FLUSH_REASSEMBLY,
              &v12,
              a1,
              *(_DWORD *)(a1 + 124),
              0,
              L"Large backlog/Slow progress",
              0);
          }
        }
      }
      v9 = *(_QWORD *)(a1 + 680);
      *(_BYTE *)(v9 + 34) = 0;
    }
  }
  else
  {
    v8 = -127;
    if ( !*(_DWORD *)(a1 + 736) || (LODWORD(v9) = TcpQueryTimerTcb(a1, 129, v6), (int)v9 > 2 * v7) )
      LOWORD(v9) = TcpStartTimerTcbAndTraceInternal(a1, v8, (unsigned int)(2 * v7), v6, LockArray_high, 7);
  }
  return v9;
}
