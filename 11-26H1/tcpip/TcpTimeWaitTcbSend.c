/*
 * XREFs of TcpTimeWaitTcbSend @ 0x14002B490
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     InetSendDatagramsAf @ 0x14002B688 (InetSendDatagramsAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rcx
  _BYTE *v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // ecx
  char v10; // al
  __int64 v11; // rdx
  int v12; // [rsp+40h] [rbp-78h]
  int v13; // [rsp+60h] [rbp-58h]

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    v5 = *(_QWORD *)(v4 + 8);
    v6 = *(_QWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(_BYTE **)(v6 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    v8 = *(unsigned int *)(v5 + 16);
    *(_WORD *)&v7[v8] = *(_WORD *)(a1 + 78);
    *(_WORD *)&v7[v8 + 2] = *(_WORD *)(a1 + 80);
    *(_DWORD *)&v7[v8 + 4] = _byteswap_ulong(*(_DWORD *)(a1 + 124));
    v9 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)&v7[v8 + 14] = 0;
    v10 = v7[v8 + 12] & 0xF;
    v7[v8 + 13] = 16;
    v7[v8 + 12] = v10 & 0xA0 | 0x50;
    *(_WORD *)&v7[v8 + 18] = 0;
    *(_DWORD *)&v7[v8 + 8] = _byteswap_ulong(v9);
    v11 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(v11 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64)) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    v13 = 4 * ((unsigned __int8)v7[v8 + 12] >> 4);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v4,
      v13,
      a1 + 96,
      0LL,
      *(_QWORD *)(a1 + 88),
      a1 + 96,
      *(_DWORD *)(a1 + 116),
      v12,
      0LL,
      **(_QWORD **)(*(_QWORD *)(a1 + 88) + 8LL),
      a1 + 78,
      v13);
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}
