/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C00747A4
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0076020 (InetSendDatagramsOnPathAf.c)
 *     TcpLocateTcbSend @ 0x1C0076114 (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

void __fastcall TcpFastRetransmitTcbSend(__int64 a1, int a2)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v4; // rdi
  unsigned int v5; // esi
  char v6; // r9
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10[12]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+10h] BYREF

  LODWORD(v12) = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  memset(&v10[2], 0, 0x20uLL);
  v10[0] = *(_DWORD *)(a1 + 124);
  TcpLocateTcbSend(a1, 0LL, v10);
  v5 = *(_DWORD *)(a1 + 264);
  if ( *(_DWORD *)(a1 + 168) < v5 )
    v5 = *(_DWORD *)(a1 + 168);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
      a1,
      v5,
      v10[0]);
  }
  v6 = TcpThFlags[*(int *)(a1 + 108)];
  LOWORD(v11) = 0;
  v7 = TcpBeginTcbSend(a1, v10, v5, v6, &v11, (unsigned __int8 *)&v12, LockArray_high, v4);
  if ( !v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    return;
  }
  v8 = *(_QWORD *)(a1 + 656);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 656));
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 688);
    if ( (*(_BYTE *)(a1 + 568) & 4) != 0 )
    {
      *(_DWORD *)(v9 + 4) += v5;
      TcpSackRetransmitTcbSend(a1);
      goto LABEL_11;
    }
    *(_DWORD *)(v9 + 4) += v5;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
LABEL_11:
  InetSendDatagramsOnPathAf(
    *(_QWORD *)(a1 + 16),
    v7,
    0,
    0,
    *(_QWORD *)(a1 + 640),
    *(_QWORD *)(a1 + 24),
    v8,
    6,
    *(_QWORD *)(a1 + 632),
    a1 + 112,
    (unsigned __int8)v12,
    16,
    v11 & 2,
    *(_WORD *)(a1 + 174));
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v8);
}
