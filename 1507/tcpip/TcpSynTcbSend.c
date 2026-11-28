/*
 * XREFs of TcpSynTcbSend @ 0x1C011B44C
 * Callers:
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0127724 (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01283C4 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C00B087C (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C011AC94 (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C011ACC4 (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C011B320 (TcpStartTimerSynTcb.c)
 *     InetQueryInterfaceMtuAf @ 0x1C018CFE4 (InetQueryInterfaceMtuAf.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v4; // bp
  char v6; // r13
  unsigned __int8 v7; // r14
  char v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  bool v18; // zf
  __int16 v19; // r14
  _QWORD *v20; // rax
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rbp
  __int64 LockArray_high; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // [rsp+40h] [rbp-78h]
  __int64 v27; // [rsp+68h] [rbp-50h]
  int v28; // [rsp+C8h] [rbp+10h] BYREF
  KIRQL NewIrql; // [rsp+D0h] [rbp+18h]

  NewIrql = a3;
  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[80] << *((_BYTE *)SpinLock + 129));
    v6 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v7 = TcpHeaderSizeForSynSend(v6, (SpinLock[65] & 0x40) != 0, (SpinLock[65] & 0x10) != 0, (SpinLock[65] & 0x20) != 0);
    if ( v8 < 0 )
      v4 |= 0x40u;
  }
  else
  {
    v7 = 20;
    v6 = 1;
  }
  v12 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v7,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  if ( !v12 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9, v11) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 10LL) + *(_QWORD *)(v12 + 16) + 16LL) = 0LL;
  v13 = *(_QWORD *)(v12 + 8);
  if ( (v4 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
    *(_DWORD *)(v13 + 92) = *(_DWORD *)(v13 + 92) & 0xFFFFFFDC | 2;
  v14 = *(_QWORD *)(v13 + 8);
  if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    v15 = *(PVOID *)(v14 + 24);
  else
    v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
  v16 = (__int64)v15 + *(unsigned int *)(v13 + 16);
  *(_WORD *)v16 = SpinLock[62];
  *(_WORD *)(v16 + 2) = SpinLock[63];
  *(_DWORD *)(v16 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
  *(_DWORD *)(v16 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
  *(_BYTE *)(v16 + 13) = v4 | 0x10;
  *(_DWORD *)(v16 + 14) = 32;
  *(_BYTE *)(v16 + 12) = 4 * (v7 & 0xFC);
  *(_WORD *)(v16 + 18) = 0;
  if ( (v4 & 2) != 0 )
  {
    ++*((_DWORD *)SpinLock + 33);
    if ( v7 == 20 )
    {
      v19 = 0;
    }
    else
    {
      v17 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
      TcpOptionsForSynSend(
        *((_QWORD *)SpinLock + 9),
        v16,
        v6,
        (SpinLock[65] & 0x40) != 0,
        (SpinLock[65] & 0x10) != 0,
        (SpinLock[65] & 0x20) != 0,
        *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
        *((_BYTE *)SpinLock + 158),
        v17,
        *((_DWORD *)SpinLock + 36));
      v18 = (SpinLock[65] & 0x20) == 0;
      v28 = 0;
      if ( !v18 )
        *((_DWORD *)SpinLock + 38) = v17;
      InetQueryInterfaceMtuAf(*((_QWORD *)SpinLock + 9), *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL), &v28);
      v19 = 1;
    }
  }
  else
  {
    v19 = 0;
  }
  v20 = (_QWORD *)*((_QWORD *)SpinLock + 11);
  if ( !v20 )
    goto LABEL_27;
  v21 = *((_QWORD *)SpinLock + 9);
  if ( v20[5] != v21 )
  {
    if ( v21 == v20[34] )
    {
      v22 = v20[33];
      goto LABEL_28;
    }
LABEL_27:
    v22 = 0LL;
    goto LABEL_28;
  }
  v22 = v20[31];
LABEL_28:
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = *(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL);
  if ( *((_BYTE *)SpinLock + 129) )
    ++*(_DWORD *)((LockArray_high << 7) + v24 + 40);
  else
    ++*(_QWORD *)((LockArray_high << 7) + v24 + 32);
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  InetSendDatagramsAf(
    *((_QWORD *)SpinLock + 9),
    v12,
    *((_QWORD *)SpinLock + 10),
    v25,
    v22,
    *((_QWORD *)SpinLock + 10),
    (__int64)(SpinLock + 52),
    *((_DWORD *)SpinLock + 30),
    v26,
    *((_QWORD *)SpinLock + 12),
    **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
    (__int64)(SpinLock + 62),
    4 * (*(unsigned __int8 *)(v16 + 12) >> 4),
    v27,
    v19);
  TcpDereferenceSynTcb((__int64)SpinLock);
}
