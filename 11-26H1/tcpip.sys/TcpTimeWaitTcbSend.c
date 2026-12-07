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
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rcx
  _BYTE *v5; // rsi
  __int64 v6; // r14
  unsigned int v7; // ecx
  char v8; // al
  __int64 v9; // rdx
  int v10; // [rsp+40h] [rbp-78h]
  int v11; // [rsp+68h] [rbp-50h]

  v2 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         20LL,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  if ( v2 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 10LL) + *(_QWORD *)(v2 + 16) + 16LL) = 0LL;
    }
    v3 = *(_QWORD *)(v2 + 8);
    v4 = *(_QWORD *)(v3 + 8);
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    {
      v5 = *(_BYTE **)(v4 + 24);
    }
    else
    {
      v5 = MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v6 = *(unsigned int *)(v3 + 16);
    *(_WORD *)&v5[v6] = *(_WORD *)(a1 + 78);
    *(_WORD *)&v5[v6 + 2] = *(_WORD *)(a1 + 80);
    *(_DWORD *)&v5[v6 + 4] = _byteswap_ulong(*(_DWORD *)(a1 + 124));
    v7 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)&v5[v6 + 14] = 0;
    v8 = v5[v6 + 12] & 0xF;
    v5[v6 + 13] = 16;
    v5[v6 + 12] = v8 & 0xA0 | 0x50;
    *(_WORD *)&v5[v6 + 18] = 0;
    *(_DWORD *)&v5[v6 + 8] = _byteswap_ulong(v7);
    v9 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v2,
      4 * ((unsigned __int8)v5[v6 + 12] >> 4),
      a1 + 96,
      0LL,
      *(_QWORD *)(a1 + 88),
      a1 + 96,
      *(_DWORD *)(a1 + 116),
      v10,
      0LL,
      **(_QWORD **)(*(_QWORD *)(a1 + 88) + 8LL),
      a1 + 78,
      4 * ((unsigned __int8)v5[v6 + 12] >> 4),
      v11,
      0,
      *(_DWORD *)(a1 + 112));
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}
