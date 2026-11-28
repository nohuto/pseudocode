/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1400B3AB4
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1400B3DD0 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned __int16 *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rdi
  unsigned int v4; // edx
  int v5; // r8d
  int v6; // ecx
  int v7; // r9d
  unsigned __int64 v8; // rdi
  unsigned int v9; // r8d
  _QWORD *v10; // rsi
  volatile signed __int64 *v11; // rdi
  int v12; // [rsp+20h] [rbp-C8h]
  int v13; // [rsp+28h] [rbp-C0h]
  char v14[4]; // [rsp+A0h] [rbp-48h] BYREF
  __int16 v15; // [rsp+A4h] [rbp-44h] BYREF
  unsigned __int128 v16; // [rsp+A8h] [rbp-40h] BYREF

  v15 = 0;
  v14[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != __PAIR64__(
                                                          *((_DWORD *)SpinLock + 46),
                                                          *(_DWORD *)(**(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL)
                                                                    + 20LL)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v4 = *((_DWORD *)SpinLock + 40);
  v5 = *((_DWORD *)SpinLock + 44);
  if ( v4 >= *((_DWORD *)SpinLock + 49) + 2 * v5 )
    v4 = *((_DWORD *)SpinLock + 49) + 2 * v5;
  if ( (*((_DWORD *)SpinLock + 30) & 0x80000) == 0 )
  {
    v6 = *((_DWORD *)SpinLock + 34);
    v7 = *((_DWORD *)SpinLock + 36);
    if ( (int)(v7 + v5 - v6 - v4) <= 0 && v7 + v5 - *((_DWORD *)SpinLock + 112) - v6 <= 0 )
    {
      v8 = MicrosecondCount / 0x3E8;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_140236822 < 0 )
      {
        v13 = *((_DWORD *)SpinLock + 35);
        v12 = *((_DWORD *)SpinLock + 44);
        v16 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LIMITED_TRANSMIT_SEND,
          (const GUID *)&v16,
          (__int64)SpinLock,
          v12,
          v13);
      }
      v9 = *((_DWORD *)SpinLock + 44);
      v15 = 0;
      v10 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v9, 16, &v15, v14, LockArray_high, v8, 0LL, 0LL);
      if ( v10 )
      {
        v11 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
        if ( v11 )
          InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 115));
        *((_DWORD *)SpinLock + 30) |= 0x80000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetFastSendDatagramsOnPathAf(
          *((_QWORD *)SpinLock + 3),
          v10,
          0LL,
          0,
          *((_QWORD *)SpinLock + 114),
          *((_QWORD *)SpinLock + 4),
          (__int64)v11,
          6u,
          *((KSPIN_LOCK **)SpinLock + 113),
          (__int16 *)SpinLock + 58,
          (unsigned __int8)v14[0],
          16,
          v15 & 2,
          SpinLock[406],
          SpinLock[91],
          *((_DWORD *)SpinLock + 111),
          1u,
          0,
          *((_QWORD *)SpinLock + 106),
          *((unsigned int *)SpinLock + 44));
        if ( v11 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v11);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        *((_DWORD *)SpinLock + 30) &= ~0x80000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
