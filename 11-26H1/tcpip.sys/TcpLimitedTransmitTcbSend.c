/*
 * XREFs of TcpLimitedTransmitTcbSend
 * Callers:
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpLimitedTransmitTcbSend(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rdi
  unsigned int v4; // edx
  int v5; // r8d
  int v6; // ecx
  int v7; // r9d
  unsigned __int64 v8; // rdi
  unsigned int v9; // r8d
  __int64 v10; // rsi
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
  if ( *(_QWORD *)(SpinLock[4] + 24) != __PAIR64__(
                                          *((_DWORD *)SpinLock + 46),
                                          *(_DWORD *)(**(_QWORD **)(*(_QWORD *)SpinLock[4] + 8LL) + 20LL)) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  v4 = *((_DWORD *)SpinLock + 40);
  v5 = *((_DWORD *)SpinLock + 44);
  if ( v4 >= *((_DWORD *)SpinLock + 49) + 2 * v5 )
  {
    v4 = *((_DWORD *)SpinLock + 49) + 2 * v5;
  }
  if ( (SpinLock[15] & 0x80000) == 0 )
  {
    v6 = *((_DWORD *)SpinLock + 34);
    v7 = *((_DWORD *)SpinLock + 36);
    if ( (int)(v7 + v5 - v6 - v4) <= 0 && v7 + v5 - *((_DWORD *)SpinLock + 112) - v6 <= 0 )
    {
      v8 = MicrosecondCount / 0x3E8;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
      {
        v13 = *((_DWORD *)SpinLock + 35);
        v12 = *((_DWORD *)SpinLock + 44);
        v16 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LIMITED_TRANSMIT_SEND,
          (const GUID *)&v16,
          SpinLock,
          v12,
          v13);
      }
      v9 = *((_DWORD *)SpinLock + 44);
      v15 = 0;
      v10 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v9, 16, &v15, v14, LockArray_high, v8, 0LL, 0LL);
      if ( v10 )
      {
        v11 = (volatile signed __int64 *)SpinLock[115];
        if ( v11 )
        {
          InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
        }
        *((_DWORD *)SpinLock + 30) |= 0x80000u;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        InetFastSendDatagramsOnPathAf(
          SpinLock[3],
          v10,
          0LL,
          0,
          SpinLock[114],
          SpinLock[4],
          (__int64)v11,
          6,
          (PKSPIN_LOCK)SpinLock[113],
          (unsigned __int16 *)SpinLock + 58,
          (unsigned __int8)v14[0],
          16,
          v15 & 2,
          *((unsigned __int16 *)SpinLock + 406),
          *((_WORD *)SpinLock + 91),
          *((_DWORD *)SpinLock + 111),
          1u,
          0,
          SpinLock[106],
          *((unsigned int *)SpinLock + 44));
        if ( v11 )
        {
          InetDereferenceNextHopAf(SpinLock[3], v11);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        *((_DWORD *)SpinLock + 30) &= ~0x80000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
