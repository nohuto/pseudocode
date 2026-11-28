/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x14004E34C
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpLocateTcbSend @ 0x14004F640 (TcpLocateTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1400B3DD0 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpFastRetransmitTcbSend(_DWORD *SpinLock)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r14
  volatile signed __int64 *v8; // rdi
  __int64 v9; // rax
  _BYTE v10[4]; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v11; // [rsp+A4h] [rbp-15h] BYREF
  _OWORD v12[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+Fh]
  GUID v14; // [rsp+D0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  ++SpinLock[281];
  v11 = 0;
  v10[0] = 0;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  LODWORD(v12[0]) = SpinLock[34];
  v4 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend(SpinLock, 0LL, v12);
  v5 = *(unsigned int *)((char *)SpinLock + (-(__int64)(SpinLock[44] < SpinLock[112]) & 0xFFFFFFFFFFFFFEF0uLL) + 448);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_140236822 < 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FAST_RETRANSMIT_SEND,
      &v14,
      (__int64)SpinLock,
      v5,
      LODWORD(v12[0]));
  }
  v6 = (int)SpinLock[28];
  LOBYTE(v6) = TcpThFlags[v6];
  v11 = 0;
  v7 = TcpBeginTcbSend(
         (_DWORD)SpinLock,
         (unsigned int)v12,
         v5,
         v6,
         (__int64)&v11,
         (__int64)v10,
         LockArray_high,
         v4,
         0LL,
         0LL);
  if ( v7 )
  {
    v8 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
    if ( v8 )
      InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 115));
    if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
    {
      v9 = (unsigned int)v5 + (unsigned int)TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v9 = v5;
    }
    InetFastSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 3),
      v7,
      0LL,
      0LL,
      *((_QWORD *)SpinLock + 114),
      *((_QWORD *)SpinLock + 4),
      v8,
      6,
      *((_QWORD *)SpinLock + 113),
      SpinLock + 29,
      v10[0],
      16,
      v11 & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      SpinLock[111],
      1,
      0,
      *((_QWORD *)SpinLock + 106),
      v9);
    if ( v8 )
      InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v8);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
