/*
 * XREFs of TcpTcbSetReassembly @ 0x1C0046980
 * Callers:
 *     TcpOptionsForTcbAckSend @ 0x1C0043C90 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004646C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C009CB5C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B0308 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C012BF8C (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C0C8 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 */

__int16 __fastcall TcpTcbSetReassembly(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // rdx
  int TimerTcb; // eax
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // esi
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  int v13; // edx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+28h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF

  v6 = a2 & 1;
  v4 = 65519LL;
  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  LOWORD(v6) = TimerTcb | (16 * v6);
  *(_WORD *)(a1 + 120) = v6;
  if ( (v6 & 0x10) != 0 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v18[0] = a1;
      v18[1] = 0LL;
      LOWORD(TimerTcb) = Template_pqq(
                           v6,
                           (unsigned int)&TCP_REASSEMBLY_ENTRY,
                           (unsigned int)v18,
                           a1,
                           *(_DWORD *)(a1 + 316),
                           0);
    }
    v7 = *(_QWORD *)(a1 + 680);
    if ( !*(_BYTE *)(v7 + 34) )
    {
      LOWORD(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 168);
        if ( *(_DWORD *)(v7 + 24) > (unsigned int)TimerTcb )
        {
          v10 = 3000;
          if ( (unsigned int)TcpComputeRtoTcb(a1, v4, a3) <= 0xBB8 )
            v10 = TcpComputeRtoTcb(a1, v8, v9);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          *(_BYTE *)(*(_QWORD *)(a1 + 680) + 34LL) = 1;
          v13 = 129;
          v14 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 680) + 40LL) = MicrosecondCount / 0x3E8 + v10;
          *(_DWORD *)(*(_QWORD *)(a1 + 680) + 36LL) = *(_DWORD *)(a1 + 316)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 736) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL), TimerTcb > v10) )
            LOWORD(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v13, v10, v14, LockArray_high, 7);
        }
      }
    }
  }
  else
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      Template_pqq(v6, (unsigned int)&TCP_REASSEMBLY_EXIT, (unsigned int)&v17, a1, *(_DWORD *)(a1 + 316), 0, a1, 0LL);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 580);
    if ( (TimerTcb & 0x100) == 0 && (TimerTcb & 0x200) == 0 && (TimerTcb & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 736) = 0;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v19[0] = a1;
        LODWORD(v16) = 0;
        v19[1] = 0LL;
        LOWORD(TimerTcb) = Template_pqq(v6, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v19, a1, 7, v16);
      }
    }
  }
  return TimerTcb;
}
