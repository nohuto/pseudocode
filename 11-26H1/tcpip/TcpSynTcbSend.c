/*
 * XREFs of TcpSynTcbSend @ 0x14002AD5C
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x140166764 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpStartTimerSynTcb @ 0x14002AC5C (TcpStartTimerSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x14002B140 (TcpHeaderSizeForSynSend.c)
 *     InetSendDatagramsAf @ 0x14002B688 (InetSendDatagramsAf.c)
 *     TcpOptionsForSynSend @ 0x14003BFE0 (TcpOptionsForSynSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  KIRQL v3; // bl
  char v4; // si
  char *v6; // r14
  char v7; // bl
  char v8; // r12
  int v9; // r9d
  int v10; // ecx
  int v11; // r8d
  int v12; // edx
  unsigned __int8 v13; // al
  bool v14; // sf
  unsigned __int8 v15; // bp
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rbx
  __int64 v20; // rcx
  char *v21; // rax
  char *v22; // rbx
  unsigned __int64 MicrosecondCount; // rax
  int v24; // r8d
  unsigned __int64 v25; // rsi
  int v26; // r9d
  KSPIN_LOCK v27; // rax
  KSPIN_LOCK v28; // rdx
  __int64 v29; // rbp
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // [rsp+40h] [rbp-88h]

  v3 = a3;
  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    v6 = (char *)(SpinLock + 69);
    v7 = *((_BYTE *)SpinLock + 138);
    v8 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    LOBYTE(v9) = (v7 & 0x20) != 0;
    LOBYTE(v10) = v8;
    LOBYTE(v11) = (v7 & 0x10) != 0;
    LOBYTE(v12) = (v7 & 0x40) != 0;
    v13 = TcpHeaderSizeForSynSend(v10, v12, v11, v9, 0LL);
    v14 = v7 < 0;
    v15 = v13;
    v3 = a3;
    if ( v14 )
      v4 |= 0x40u;
  }
  else
  {
    v8 = 1;
    v6 = (char *)(SpinLock + 69);
    v15 = 20;
  }
  v18 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v15);
  if ( v18 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v16) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 10LL) + *(_QWORD *)(v18 + 16) + 16LL) = 0LL;
    v19 = *(_QWORD *)(v18 + 8);
    if ( (v4 & 2) != 0 && *v6 < 0 )
      *(_DWORD *)(v19 + 92) = *(_DWORD *)(v19 + 92) & 0xFFFFFFF8 | 2;
    v20 = *(_QWORD *)(v19 + 8);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      v21 = *(char **)(v20 + 24);
    else
      v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
    v22 = &v21[*(unsigned int *)(v19 + 16)];
    *(_WORD *)v22 = SpinLock[66];
    *((_WORD *)v22 + 1) = SpinLock[67];
    *((_DWORD *)v22 + 1) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *((_DWORD *)v22 + 2) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    v22[13] = v4 | 0x10;
    v22[12] = 4 * (v15 & 0xFC);
    *(_DWORD *)(v22 + 14) = 32;
    *((_WORD *)v22 + 9) = 0;
    if ( (v4 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v15 != 20 )
      {
        LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(v20, 0LL);
        LOBYTE(v24) = v8;
        v25 = MicrosecondCount / 0x3E8;
        LOBYTE(v26) = (*v6 & 0x40) != 0;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          (_DWORD)v22,
          v24,
          v26,
          (*v6 & 0x10) != 0,
          (*v6 & 0x20) != 0,
          0,
          *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          MicrosecondCount / 0x3E8,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (*v6 & 0x20) != 0 )
          *((_DWORD *)SpinLock + 40) = v25;
      }
    }
    v27 = *((_QWORD *)SpinLock + 11);
    v28 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v27 + 48) == v28 )
    {
      v29 = *(_QWORD *)(v27 + 280);
    }
    else if ( v28 == *(_QWORD *)(v27 + 304) )
    {
      v29 = *(_QWORD *)(v27 + 296);
    }
    else
    {
      v29 = 0LL;
    }
    LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
    v30 = *(_QWORD *)(v28 + 128);
    v31 = 192 * v27;
    if ( *((_BYTE *)SpinLock + 137) )
      ++*(_DWORD *)(v31 + v30 + 64);
    else
      ++*(_QWORD *)(v31 + v30 + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v18,
      (_DWORD)SpinLock + 112,
      *((_QWORD *)SpinLock + 10),
      v29,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v32,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * ((unsigned __int8)v22[12] >> 4));
    TcpDereferenceSynTcb(SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v3);
  }
}
