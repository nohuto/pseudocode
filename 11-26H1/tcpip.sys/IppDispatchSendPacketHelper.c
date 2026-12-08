/*
 * XREFs of IppDispatchSendPacketHelper
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     _IppDereferencePath
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     IppCreateNeighbor
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDiscardSendPackets
 *     IppForwardMulticastPackets
 *     IppForwardPackets
 *     IppFragmentPackets
 *     IppFreePacket
 *     IppGetPacketCount
 *     IppInitializeNeighbor
 *     IppLbLogAndDropPackets
 *     IppLogPacketDiscard
 *     IppLoopbackEnqueue
 *     IppPendPacket
 *     IppSendErrorListForDiscardReason
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  _QWORD **p_Blink; // r12
  __int64 v4; // r14
  __int64 *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rsi
  char v8; // r13
  __int64 *v9; // rdx
  __int64 v10; // r12
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r14
  _QWORD *v14; // r15
  _OWORD *v15; // rcx
  __int64 **v16; // rdi
  __int64 *v17; // rax
  __int64 *v18; // r14
  void **v19; // rax
  __int64 v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  signed __int64 v24; // rdx
  _QWORD *Neighbor; // rax
  PRTL_DYNAMIC_HASH_TABLE v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rdi
  _QWORD *StrongClonePacket; // rax
  PRTL_DYNAMIC_HASH_TABLE v30; // rcx
  _QWORD *v31; // rdx
  __int64 **v32; // rax
  void *v33; // r8
  int v34; // eax
  unsigned __int64 v35; // r8
  _QWORD *i; // r12
  _QWORD *v37; // rdi
  _OWORD *ClonePacket; // rax
  KIRQL v39; // di
  __int64 *v40; // rdi
  int v41; // eax
  unsigned __int64 v42; // r8
  int PacketCount; // eax
  unsigned __int64 v44; // rdx
  int v45; // r9d
  char v46; // al
  volatile signed __int64 *v47; // rcx
  int v48; // eax
  __int64 v49; // r9
  __int64 v50; // r11
  int v51; // eax
  __int64 v52; // r9
  __int64 v53; // r10
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // r10
  __int128 v57; // [rsp+60h] [rbp-69h] BYREF
  void *Buf2; // [rsp+70h] [rbp-59h]
  PRTL_DYNAMIC_HASH_TABLE HashTable[2]; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-41h]
  int v61; // [rsp+8Ch] [rbp-3Dh]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-39h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+98h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v65[5]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 *v67; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 v68; // [rsp+140h] [rbp+77h] BYREF
  int v69; // [rsp+148h] [rbp+7Fh] BYREF

  v67 = a2;
  v2 = a2[28];
  p_Blink = 0LL;
  v4 = a2[27];
  v57 = 0LL;
  LODWORD(v68) = 0;
  v5 = a2;
  v69 = 0;
  v65[0] = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = a1;
  v8 = 1;
  if ( *(_DWORD *)v4 == 1701736521 )
  {
    p_Blink = (_QWORD **)v4;
    if ( *(_DWORD *)(v4 + 24) == 3 && *(int *)(a1 + 19696) < 1 )
    {
      PacketCount = IppGetPacketCount(a2[1]);
      v44 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v44 + 168) += PacketCount;
      if ( unk_140236826 < 0 || byte_140231D10 )
      {
        v48 = IppGetPacketCount(v5[1]);
        IppLogPacketDiscard(
          *(_WORD *)(v7 + 28),
          *((unsigned __int16 *)v5 + 52),
          (unsigned int *)v5[33],
          (unsigned int *)v5[31],
          129,
          v48,
          0,
          v50,
          *(_DWORD **)(v49 + 8),
          3u,
          -536854268);
      }
      v45 = 129;
      goto LABEL_82;
    }
    goto LABEL_7;
  }
  if ( *(_DWORD *)v4 != 1634496585 )
  {
    goto LABEL_3;
  }
  v11 = *(_DWORD *)(v4 + 24);
  if ( v11 != 4 )
  {
    if ( v11 != 3 )
    {
      goto LABEL_15;
    }
    if ( *(int *)(a1 + 19696) < 1 )
    {
      IppDiscardSendPackets(a1, (__int64)a2, 129, 1, 1, 0, 3u, -536854268);
      return;
    }
  }
  v19 = *(void ***)(v4 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
  while ( *(_DWORD *)(v6 + 304) )
  {
    ;
  }
  memset(&Context, 0, sizeof(Context));
  SpinLock = *(PKSPIN_LOCK *)(v6 + 344);
  HashTable[0] = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  v20 = *(_QWORD *)v6;
  v61 = v11;
  v60 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6LL);
  v21 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, v60);
  v22 = RtlCompute37Hash(v21, v6 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 2), v22, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      if ( NextEntryHashTable[-2].Signature == v6
        && !memcmp(&NextEntryHashTable[5].Linkage.Blink, Buf2, (unsigned __int16)v60)
        && (!p_Blink || SHIDWORD(NextEntryHashTable[-1].Linkage.Blink) > *((_DWORD *)p_Blink + 7)) )
      {
        p_Blink = (_QWORD **)&NextEntryHashTable[-2].Linkage.Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(HashTable[0], &Context);
    }
    while ( NextEntryHashTable );
    v5 = v67;
    v8 = 1;
    v7 = a1;
    if ( p_Blink )
    {
      v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)p_Blink + 12, 2uLL) + 2;
      if ( v24 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
      if ( v24 >> 1 == 1 && (v24 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)p_Blink[1] + 79);
        _InterlockedDecrement((volatile signed __int32 *)(p_Blink[1][43] + 88LL));
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        goto LABEL_95;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  if ( p_Blink )
  {
LABEL_95:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_50:
    if ( *(_QWORD *)(v4 + 8) == v6 )
    {
      v26 = (PRTL_DYNAMIC_HASH_TABLE)v5[1];
      *(_QWORD *)&v57 = 0LL;
      *((_QWORD *)&v57 + 1) = &v57;
      HashTable[0] = v26;
      if ( (v26[3].NonEmptyBuckets & 0xC) != 0 && *((_DWORD *)v5 + 64) == 1 )
      {
        *((_BYTE *)v5 + 186) |= 8u;
      }
      v27 = *(__int64 **)&v26->TableSize;
      Buf2 = v27;
      while ( 1 )
      {
        v67 = v27;
        if ( !v27 )
        {
          break;
        }
        v28 = *v27;
        *v27 = 0LL;
        *(_QWORD *)&v26->TableSize = v27;
        StrongClonePacket = IppCreateStrongClonePacket((__int64)v5);
        v30 = HashTable[0];
        v31 = StrongClonePacket;
        v32 = (__int64 **)v67;
        v33 = Buf2;
        *v67 = v28;
        *(_QWORD *)&v30->TableSize = v33;
        if ( !v31 )
        {
          if ( (_QWORD)v57 )
          {
            IppLbLogAndDropPackets(v7, (_QWORD *)v57, 264, -536854209);
            *(_QWORD *)&v57 = 0LL;
            *((_QWORD *)&v57 + 1) = &v57;
          }
          goto LABEL_85;
        }
        *((_OWORD *)v31 + 1) = 0LL;
        **((_QWORD **)&v57 + 1) = v31;
        v26 = HashTable[0];
        *((_QWORD *)&v57 + 1) = v31;
        v27 = *v32;
      }
      if ( (_QWORD)v57 )
      {
        v8 = 0;
        IppLoopbackEnqueue(&v57, (int *)v7, 1);
      }
    }
LABEL_85:
    v46 = *((_BYTE *)v5 + 184);
    if ( (v46 & 0x20) != 0 )
    {
      IppDereferencePath(v5[26]);
      *((_BYTE *)v5 + 184) &= ~0x20u;
      v46 = *((_BYTE *)v5 + 184);
    }
    v5[26] = 0LL;
    if ( v46 < 0 )
    {
      v47 = (volatile signed __int64 *)v5[27];
      if ( *(_DWORD *)v47 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v47);
      }
      else if ( *(_DWORD *)v47 == 1701736521 )
      {
        IppDereferenceNeighbor(v47);
        *((_BYTE *)v5 + 184) |= 0x80u;
        v5[27] = (__int64)p_Blink;
        goto LABEL_7;
      }
    }
    *((_BYTE *)v5 + 184) |= 0x80u;
    v5[27] = (__int64)p_Blink;
LABEL_7:
    v10 = (__int64)p_Blink[1];
    if ( v10 != v6 )
    {
      if ( !IppForwardPackets(v7, v6, v10, (__int64)v5, v4, 0, 0, (int *)&v68, &v69) )
      {
        if ( (_DWORD)v68 != 257 )
        {
          IppDiscardSendPackets(v7, (__int64)v5, v68, v8, 1, 0, 3u, v69);
          return;
        }
LABEL_61:
        IppCompleteAndFreePacketList(v5, 0);
        return;
      }
LABEL_9:
      if ( (*(_BYTE *)(v6 + 394) & 8) != 0 && *((_DWORD *)v5 + 64) == 3 )
      {
        HashTable[0] = 0LL;
        HashTable[1] = (PRTL_DYNAMIC_HASH_TABLE)HashTable;
        v39 = KfRaiseIrql(2u);
        IppForwardMulticastPackets((_DWORD *)v6, (__int64)v5, (__int64)HashTable);
        KeLowerIrql(v39);
        if ( HashTable[0] )
        {
          IppFragmentPackets(v7, &HashTable[0]->Flags);
        }
      }
      if ( *(_DWORD *)(v10 + 40) > 1u && (unsigned int)(*((_DWORD *)v5 + 64) - 3) <= 1 )
      {
        IppCreateSubInterfaceSplitList((__int64)v5, v65);
        v9 = *(__int64 **)&v65[0];
        goto LABEL_4;
      }
LABEL_3:
      v9 = v5;
LABEL_4:
      IppFragmentPackets(v7, v9);
      return;
    }
    if ( *(_BYTE *)(*(unsigned __int16 *)(v7 + 44) + v5[35]) )
    {
      goto LABEL_9;
    }
    v34 = IppGetPacketCount(v5[1]);
    v35 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v35 + 168) += v34;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v54 = IppGetPacketCount(v5[1]);
      IppLogPacketDiscard(
        *(_WORD *)(v7 + 28),
        *((unsigned __int16 *)v5 + 52),
        (unsigned int *)v5[33],
        (unsigned int *)v5[31],
        128,
        v54,
        0,
        v56,
        *(_DWORD **)(v55 + 8),
        3u,
        -536854268);
    }
    if ( !v8 )
    {
      goto LABEL_61;
    }
    v45 = 128;
LABEL_82:
    IppSendErrorListForDiscardReason(0, (int *)v7, v5, v45, 0);
    goto LABEL_61;
  }
  if ( v61 == 3 && (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 2) == 0 )
  {
    p_Blink = 0LL;
  }
  else
  {
    Neighbor = IppCreateNeighbor(v6);
    p_Blink = (_QWORD **)Neighbor;
    if ( Neighbor )
    {
      p_Blink = IppInitializeNeighbor((_QWORD **)Neighbor, 0LL, Buf2, v61);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( p_Blink )
  {
    goto LABEL_50;
  }
LABEL_15:
  v12 = *(_QWORD *)(v4 + 8);
  if ( v12 != v6 && !IppForwardPackets(v7, v6, v12, (__int64)v5, v4, 0, 0, (int *)&v68, &v69) )
  {
    if ( (_DWORD)v68 != 257 )
    {
      IppDiscardSendPackets(v7, (__int64)v5, v68, 1, 1, 0, 3u, v69);
      return;
    }
    goto LABEL_61;
  }
  v13 = v5[1];
  *(_QWORD *)&v57 = 0LL;
  *((_QWORD *)&v57 + 1) = &v57;
  if ( (*(_DWORD *)(v13 + 144) & 0xC) != 0 && *((_DWORD *)v5 + 64) == 1 )
  {
    *((_BYTE *)v5 + 186) |= 8u;
  }
  v14 = *(_QWORD **)(v13 + 8);
  if ( *v14 )
  {
    for ( i = *(_QWORD **)(v13 + 8); i; i = (_QWORD *)*i )
    {
      v37 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v13 + 8) = i;
      ClonePacket = IppCreateClonePacket((__int64)v5);
      *i = v37;
      *(_QWORD *)(v13 + 8) = v14;
      if ( !ClonePacket )
      {
        if ( (_QWORD)v57 )
        {
          IppLbLogAndDropPackets(v7, (_QWORD *)v57, 264, -536854209);
          *(_QWORD *)&v57 = 0LL;
          *((_QWORD *)&v57 + 1) = &v57;
        }
        break;
      }
      ClonePacket[1] = 0LL;
      **((_QWORD **)&v57 + 1) = ClonePacket;
      *((_QWORD *)&v57 + 1) = ClonePacket;
    }
    v67 = 0LL;
    v16 = &v67;
    do
    {
      v17 = (__int64 *)v5[1];
      v18 = (__int64 *)*v5;
      if ( v17 )
      {
        *v16 = v17;
        v16 = (__int64 **)v17;
      }
      IppFreePacket(v5);
      v5 = v18;
    }
    while ( v18 );
    if ( v67 )
    {
      NetioDereferenceNetBufferListChain((__int64)v67, 0LL);
    }
  }
  else
  {
    v15 = IppPendPacket((__int64)v5);
    if ( v15 )
    {
      **((_QWORD **)&v57 + 1) = v15;
      *((_QWORD *)&v57 + 1) = v15;
    }
    else
    {
      v40 = v5;
      do
      {
        v41 = IppGetPacketCount(v40[1]);
        v42 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v42 + 168) += v41;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          v51 = IppGetPacketCount(v40[1]);
          IppLogPacketDiscard(
            *(_WORD *)(v7 + 28),
            *((unsigned __int16 *)v40 + 52),
            (unsigned int *)v40[33],
            (unsigned int *)v40[31],
            264,
            v51,
            0,
            v53,
            *(_DWORD **)(v52 + 8),
            3u,
            -536854210);
        }
        v40 = (__int64 *)*v40;
      }
      while ( v40 );
      IppCompleteAndFreePacketList(v5, 0);
    }
  }
  if ( (_QWORD)v57 )
  {
    IppLoopbackEnqueue(&v57, (int *)v7, 1);
  }
}
