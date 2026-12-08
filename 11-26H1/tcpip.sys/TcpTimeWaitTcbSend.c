/*
 * XREFs of TcpTimeWaitTcbSend
 * Callers:
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     InetSendDatagramsAf
 *     TcpDereferenceTimeWaitTcb
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rbp
  __int64 v7; // rcx
  _BYTE *v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // ecx
  char v11; // al
  __int64 v12; // rdx
  int v13; // [rsp+40h] [rbp-78h]
  int v14; // [rsp+68h] [rbp-50h]

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         20LL,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2, v5) )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    }
    v6 = *(_QWORD *)(v4 + 8);
    v7 = *(_QWORD *)(v6 + 8);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
    {
      v8 = *(_BYTE **)(v7 + 24);
    }
    else
    {
      v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v9 = *(unsigned int *)(v6 + 16);
    *(_WORD *)&v8[v9] = *(_WORD *)(a1 + 78);
    *(_WORD *)&v8[v9 + 2] = *(_WORD *)(a1 + 80);
    *(_DWORD *)&v8[v9 + 4] = _byteswap_ulong(*(_DWORD *)(a1 + 124));
    v10 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)&v8[v9 + 14] = 0;
    v11 = v8[v9 + 12] & 0xF;
    v8[v9 + 13] = 16;
    v8[v9 + 12] = v11 & 0xA0 | 0x50;
    *(_WORD *)&v8[v9 + 18] = 0;
    *(_DWORD *)&v8[v9 + 8] = _byteswap_ulong(v10);
    v12 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(v12 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v4,
      4 * ((unsigned __int8)v8[v9 + 12] >> 4),
      a1 + 96,
      0LL,
      *(_QWORD *)(a1 + 88),
      a1 + 96,
      *(_DWORD *)(a1 + 116),
      v13,
      0LL,
      **(_QWORD **)(*(_QWORD *)(a1 + 88) + 8LL),
      a1 + 78,
      4 * ((unsigned __int8)v8[v9 + 12] >> 4),
      v14,
      0,
      *(_DWORD *)(a1 + 112));
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}
