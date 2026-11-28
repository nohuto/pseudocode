/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x140169BEC
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 *     TcpQueryTimerTcb @ 0x140102C10 (TcpQueryTimerTcb.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // rdx
  int TimerTcb; // eax
  int v9; // [rsp+20h] [rbp-48h]
  unsigned __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 936);
  v5 = MicrosecondCount / 0x3E8;
  if ( (int)(*(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8) <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 176))
      || *(_DWORD *)(a1 + 528) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      TcpTcbSetReassembly(a1, 1);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 4) != 0 )
      {
        v9 = *(_DWORD *)(a1 + 136);
        v10 = (unsigned __int64)a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          (const GUID *)&v10,
          a1,
          v9);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 0;
    }
  }
  else
  {
    v6 = 2 * (*(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8);
    v7 = 129LL;
    if ( !*(_DWORD *)(a1 + 1184) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v5), TimerTcb > (int)v6) )
      TcpStartTimerTcbInternal(a1, v7, v6, v5, LockArray_high, 8);
  }
}
