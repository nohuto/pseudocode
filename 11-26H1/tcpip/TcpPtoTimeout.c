/*
 * XREFs of TcpPtoTimeout @ 0x1400B2D34
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1400335E0 (TcpComputeRtoTcbSend.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpLocateTcbSend @ 0x14004F640 (TcpLocateTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCanTcbSend @ 0x1400B23E0 (TcpCanTcbSend.c)
 *     InetReferenceNextHopAf @ 0x1400B3DD0 (InetReferenceNextHopAf.c)
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer @ 0x140135450 (McTemplateK0pqqqqqqu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpPtoTimeout(char *SpinLock)
{
  unsigned int LockArray_high; // r12d
  unsigned __int64 MicrosecondCount; // rax
  int v4; // r8d
  int v5; // esi
  unsigned int v6; // r9d
  int v7; // r10d
  int v8; // r15d
  char v9; // di
  int v10; // edx
  unsigned __int64 v11; // r13
  int v12; // r14d
  int *v13; // rdx
  unsigned int v14; // r14d
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  unsigned int v17; // eax
  __int64 v18; // r8
  volatile signed __int64 *v19; // rdi
  char v20[4]; // [rsp+A0h] [rbp-80h] BYREF
  _WORD v21[6]; // [rsp+A4h] [rbp-7Ch] BYREF
  int *v22; // [rsp+B0h] [rbp-70h]
  __int128 v23; // [rsp+B8h] [rbp-68h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-58h]
  __int64 v25; // [rsp+D8h] [rbp-48h]
  _QWORD v26[2]; // [rsp+E0h] [rbp-40h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *((_DWORD *)SpinLock + 36);
  v5 = *((_DWORD *)SpinLock + 34);
  v21[0] = 0;
  v20[0] = 0;
  LODWORD(v25) = 0;
  v23 = 0LL;
  v24 = 0LL;
  if ( v5 == v4 )
  {
    if ( TcpCanTcbSend((__int64)SpinLock) )
    {
      *((_DWORD *)SpinLock + 30) |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
    }
  }
  else
  {
    v6 = *((_DWORD *)SpinLock + 112);
    v7 = *((_DWORD *)SpinLock + 35);
    v8 = v5;
    v9 = 16;
    v10 = *((_DWORD *)SpinLock + 44);
    v11 = MicrosecondCount / 0x3E8;
    v12 = v10 + v7;
    if ( v10
       + v7
       - (v5
        + *(_DWORD *)&SpinLock[(-(__int64)(*((_DWORD *)SpinLock + 40) < v6) & 0xFFFFFFFFFFFFFEE0uLL) + 448]) >= 0 )
      v12 = v5 + *(_DWORD *)&SpinLock[(-(__int64)(*((_DWORD *)SpinLock + 40) < v6) & 0xFFFFFFFFFFFFFEE0uLL) + 448];
    if ( v12 - v10 - v5 >= 0 )
      v8 = v12 - v10;
    if ( (TcpThFlags[*((int *)SpinLock + 28)] & 1) != 0 )
    {
      v9 = 16;
      if ( v12 == v5 + v6 )
        v9 = 17;
    }
    if ( v8 == v7 )
    {
      v22 = 0LL;
    }
    else
    {
      v23 = 0LL;
      v25 = 0LL;
      LODWORD(v23) = v8;
      v24 = 0LL;
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v23);
      v4 = *((_DWORD *)SpinLock + 36);
      v6 = *((_DWORD *)SpinLock + 112);
      v22 = (int *)&v23;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && byte_140236822 < 0 )
    {
      v26[1] = 0LL;
      v26[0] = SpinLock;
      McTemplateK0pqqqqqqu_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        (unsigned int)v26,
        (_DWORD)SpinLock,
        v5,
        v4,
        v6,
        v8,
        v12,
        v9 & 1,
        v9);
    }
    ++*((_DWORD *)SpinLock + 284);
    if ( (SpinLock[776] & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 132LL);
    v13 = v22;
    *((_DWORD *)SpinLock + 30) |= 0x40000u;
    v14 = v12 - v8;
    v15 = TcpBeginTcbSend((__int64)SpinLock, v13, v14, v9, v21, v20, LockArray_high, v11, 0LL, 0LL);
    *((_DWORD *)SpinLock + 30) &= ~0x40000u;
    v16 = v15;
    *((_WORD *)SpinLock + 64) |= 0x80u;
    v17 = TcpComputeRtoTcbSend((__int64)SpinLock);
    *((_DWORD *)SpinLock + 187) += v17;
    TcpStartTimerTcbInternal((__int64)SpinLock, 0LL, v17, v11, LockArray_high, 0);
    if ( v16 )
    {
      v19 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
      if ( v19 )
        InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 115));
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      InetFastSendDatagramsOnPathAf(
        *((_QWORD *)SpinLock + 3),
        v16,
        0LL,
        0,
        *((_QWORD *)SpinLock + 114),
        *((_QWORD *)SpinLock + 4),
        (__int64)v19,
        6u,
        *((KSPIN_LOCK **)SpinLock + 113),
        (__int16 *)SpinLock + 58,
        (unsigned __int8)v20[0],
        16,
        v21[0] & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        *((_QWORD *)SpinLock + 106),
        v14);
      if ( v19 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v19);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
    }
    else if ( byte_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"Tail Loss Probe NBL (TCP)");
    }
  }
}
