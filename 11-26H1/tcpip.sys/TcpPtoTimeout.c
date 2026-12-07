/*
 * XREFs of TcpPtoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpCanTcbSend
 *     TcpComputeRtoTcbSend
 *     TcpDereferenceTcb
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 *     TcpTcbDelay
 */

void __fastcall TcpPtoTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // r12d
  unsigned __int64 MicrosecondCount; // rax
  int v4; // r8d
  int v5; // esi
  unsigned int v6; // r9d
  int v7; // r10d
  int v8; // r15d
  char v9; // di
  __int64 v10; // rdx
  unsigned __int64 v11; // r13
  int v12; // r14d
  __int128 *v13; // rdx
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // r8
  volatile signed __int64 *v19; // rdi
  __int64 v20; // rdx
  char v21[4]; // [rsp+A0h] [rbp-80h] BYREF
  _WORD v22[6]; // [rsp+A4h] [rbp-7Ch] BYREF
  __int128 *v23; // [rsp+B0h] [rbp-70h]
  __int128 v24; // [rsp+B8h] [rbp-68h] BYREF
  __int128 v25; // [rsp+C8h] [rbp-58h]
  __int64 v26; // [rsp+D8h] [rbp-48h]
  unsigned __int128 v27; // [rsp+E0h] [rbp-40h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *((_DWORD *)SpinLock + 36);
  v5 = *((_DWORD *)SpinLock + 34);
  v22[0] = 0;
  v21[0] = 0;
  LODWORD(v26) = 0;
  v24 = 0LL;
  v25 = 0LL;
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
    v10 = *((unsigned int *)SpinLock + 44);
    v11 = MicrosecondCount / 0x3E8;
    v12 = v10 + v7;
    if ( (int)v10
       + v7
       - (v5
        + *(_DWORD *)((char *)SpinLock + (-(__int64)(*((_DWORD *)SpinLock + 40) < v6) & 0xFFFFFFFFFFFFFEE0uLL) + 448)) >= 0 )
    {
      v12 = v5
          + *(_DWORD *)((char *)SpinLock + (-(__int64)(*((_DWORD *)SpinLock + 40) < v6) & 0xFFFFFFFFFFFFFEE0uLL) + 448);
    }
    if ( v12 - (int)v10 - v5 >= 0 )
    {
      v8 = v12 - v10;
    }
    if ( (TcpThFlags[*((int *)SpinLock + 28)] & 1) != 0 )
    {
      v9 = 16;
      if ( v12 == v5 + v6 )
      {
        v9 = 17;
      }
    }
    if ( v8 == v7 )
    {
      v23 = 0LL;
    }
    else
    {
      v24 = 0LL;
      v26 = 0LL;
      LODWORD(v24) = v8;
      v25 = 0LL;
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v24);
      v4 = *((_DWORD *)SpinLock + 36);
      v6 = *((_DWORD *)SpinLock + 112);
      v23 = &v24;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
    {
      v27 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqqqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        (const GUID *)&v27,
        SpinLock,
        v5,
        v4,
        v6,
        v8,
        v12,
        v9 & 1,
        v9);
    }
    ++*((_DWORD *)SpinLock + 284);
    if ( (SpinLock[97] & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 132LL);
    }
    v13 = v23;
    *((_DWORD *)SpinLock + 30) |= 0x40000u;
    v14 = v12 - v8;
    v15 = TcpBeginTcbSend((__int64)SpinLock, v13, v14, v9, v22, v21, LockArray_high, v11, 0LL, 0LL);
    *((_DWORD *)SpinLock + 30) &= ~0x40000u;
    v16 = v15;
    *((_WORD *)SpinLock + 64) |= 0x80u;
    v17 = TcpComputeRtoTcbSend((__int64)SpinLock);
    *((_DWORD *)SpinLock + 187) += v17;
    TcpStartTimerTcbInternal((__int64)SpinLock, 0, v17, v11, LockArray_high, 0);
    if ( v16 )
    {
      v19 = (volatile signed __int64 *)SpinLock[115];
      if ( v19 )
      {
        InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetFastSendDatagramsOnPathAf(
        SpinLock[3],
        v16,
        0LL,
        0,
        SpinLock[114],
        SpinLock[4],
        (__int64)v19,
        6,
        (PKSPIN_LOCK)SpinLock[113],
        (unsigned __int16 *)SpinLock + 58,
        (unsigned __int8)v21[0],
        16,
        v22[0] & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        *((_DWORD *)SpinLock + 111),
        1u,
        0,
        SpinLock[106],
        v14);
      if ( v19 )
      {
        InetDereferenceNextHopAf(SpinLock[3], v19);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpDereferenceTcb((__int64)SpinLock, v20);
    }
    else if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"Tail Loss Probe NBL (TCP)");
    }
  }
}
