/*
 * XREFs of TcpSynTcbSend
 * Callers:
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpRetransmitSynTcbSend
 * Callees:
 *     InetSendDatagramsAf
 *     TcpDereferenceSynTcb
 *     TcpHeaderSizeForSynSend
 *     TcpOptionsForSynSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerSynTcb
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  KIRQL v3; // bl
  char v4; // si
  char *v6; // r14
  char v7; // bl
  char v8; // r12
  char v9; // al
  bool v10; // sf
  unsigned __int8 v11; // bp
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  __int16 v18; // si
  KSPIN_LOCK v19; // rax
  KSPIN_LOCK v20; // rdx
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // [rsp+40h] [rbp-88h]
  int v25; // [rsp+68h] [rbp-60h]

  v3 = a3;
  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    v6 = (char *)(SpinLock + 69);
    v7 = *((_BYTE *)SpinLock + 138);
    v8 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v9 = TcpHeaderSizeForSynSend(v8, (v7 & 0x40) != 0, (v7 & 0x10) != 0, (v7 & 0x20) != 0, 0LL);
    v10 = v7 < 0;
    v11 = v9;
    v3 = a3;
    if ( v10 )
    {
      v4 |= 0x40u;
    }
  }
  else
  {
    v8 = 1;
    v6 = (char *)(SpinLock + 69);
    v11 = 20;
  }
  v12 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v11,
          8LL,
          (__int64)TcpSendDatagramsComplete,
          0LL);
  if ( v12 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 10LL) + *(_QWORD *)(v12 + 16) + 16LL) = 0LL;
    }
    v13 = *(_QWORD *)(v12 + 8);
    if ( (v4 & 2) != 0 && *v6 < 0 )
    {
      *(_DWORD *)(v13 + 92) = *(_DWORD *)(v13 + 92) & 0xFFFFFFF8 | 2;
    }
    v14 = *(_QWORD *)(v13 + 8);
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    {
      v15 = *(PVOID *)(v14 + 24);
    }
    else
    {
      v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v16 = (__int64)v15 + *(unsigned int *)(v13 + 16);
    *(_WORD *)v16 = SpinLock[66];
    *(_WORD *)(v16 + 2) = SpinLock[67];
    *(_DWORD *)(v16 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *(_DWORD *)(v16 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    *(_BYTE *)(v16 + 13) = v4 | 0x10;
    *(_BYTE *)(v16 + 12) = 4 * (v11 & 0xFC);
    *(_DWORD *)(v16 + 14) = 32;
    *(_WORD *)(v16 + 18) = 0;
    if ( (v4 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v11 == 20 )
      {
        v18 = 0;
      }
      else
      {
        v17 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v16,
          v8,
          (*v6 & 0x40) != 0,
          (*v6 & 0x10) != 0,
          (*v6 & 0x20) != 0,
          0,
          *(_DWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          v17,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (*v6 & 0x20) != 0 )
        {
          *((_DWORD *)SpinLock + 40) = v17;
        }
        v18 = 1;
      }
    }
    else
    {
      v18 = 0;
    }
    v19 = *((_QWORD *)SpinLock + 11);
    v20 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v19 + 48) == v20 )
    {
      v21 = *(_QWORD *)(v19 + 280);
    }
    else if ( v20 == *(_QWORD *)(v19 + 304) )
    {
      v21 = *(_QWORD *)(v19 + 296);
    }
    else
    {
      v21 = 0LL;
    }
    LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
    v22 = *(_QWORD *)(v20 + 128);
    v23 = 192 * v19;
    if ( *((_BYTE *)SpinLock + 137) )
    {
      ++*(_DWORD *)(v23 + v22 + 64);
    }
    else
    {
      ++*(_QWORD *)(v23 + v22 + 56);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v12,
      (__int64)(SpinLock + 56),
      *((_QWORD *)SpinLock + 10),
      v21,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v24,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * (*(unsigned __int8 *)(v16 + 12) >> 4),
      v25,
      v18,
      *((_DWORD *)SpinLock + 41));
    TcpDereferenceSynTcb((__int64)SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v3);
  }
}
