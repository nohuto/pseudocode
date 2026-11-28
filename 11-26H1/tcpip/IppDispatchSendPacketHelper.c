/*
 * XREFs of IppDispatchSendPacketHelper @ 0x14006B7A0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppCreateClonePacket @ 0x140069350 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x140069BC0 (IppCreateStrongClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppLbLogAndDropPackets @ 0x140076160 (IppLbLogAndDropPackets.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14008C97C (IppCreateNeighbor.c)
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppSendErrorListForDiscardReason @ 0x1400FDD20 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardSendPackets @ 0x14011DA60 (IppDiscardSendPackets.c)
 *     IppCreateSubInterfaceSplitList @ 0x140138378 (IppCreateSubInterfaceSplitList.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 p_Blink; // r12
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 *v6; // r15
  __int64 v7; // rsi
  unsigned __int8 v8; // r13
  __int64 v9; // r12
  int v10; // edi
  __int64 *v11; // r8
  __int64 v12; // r14
  _QWORD *v13; // r15
  _OWORD *v14; // rcx
  __int64 v15; // r8
  __int64 **v16; // rdi
  __int64 *v17; // rax
  __int64 v18; // r14
  void **v19; // rax
  KSPIN_LOCK v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  signed __int64 v24; // rdx
  void *Neighbor; // rax
  void *v26; // r8
  PRTL_DYNAMIC_HASH_TABLE v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rdi
  __int64 StrongClonePacket; // rax
  PRTL_DYNAMIC_HASH_TABLE v31; // rcx
  __int64 v32; // rdx
  __int64 **v33; // rax
  int v34; // eax
  unsigned __int64 v35; // r8
  _QWORD *i; // r12
  _QWORD *v37; // rdi
  __int64 ClonePacket; // rax
  KIRQL v39; // di
  __int64 v40; // rdi
  int v41; // eax
  unsigned __int64 v42; // r8
  int v43; // r9d
  int PacketCount; // eax
  unsigned __int64 v45; // rdx
  int v46; // r9d
  char v47; // al
  volatile signed __int64 *v48; // rcx
  int v49; // eax
  __int64 v50; // r9
  __int64 v51; // r11
  int v52; // eax
  __int64 v53; // r9
  __int64 v54; // r10
  int v55; // eax
  __int64 v56; // r9
  __int64 v57; // r10
  __int128 v58; // [rsp+60h] [rbp-69h] BYREF
  void *Buf2; // [rsp+70h] [rbp-59h]
  PRTL_DYNAMIC_HASH_TABLE HashTable[2]; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v61; // [rsp+88h] [rbp-41h]
  int v62; // [rsp+8Ch] [rbp-3Dh]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-39h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+98h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-19h] BYREF
  _OWORD v66[5]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 *v68; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 v69; // [rsp+140h] [rbp+77h] BYREF
  int v70; // [rsp+148h] [rbp+7Fh] BYREF

  v68 = a2;
  v2 = a2[28];
  p_Blink = 0LL;
  v4 = a2[27];
  v58 = 0LL;
  LODWORD(v69) = 0;
  v5 = (__int64)a2;
  v70 = 0;
  v66[0] = 0LL;
  v6 = *(__int64 **)(v2 + 8);
  v7 = a1;
  v8 = 1;
  if ( *(_DWORD *)v4 == 1701736521 )
  {
    p_Blink = v4;
    if ( *(_DWORD *)(v4 + 24) == 3 && *(int *)(a1 + 19696) < 1 )
    {
      PacketCount = IppGetPacketCount(a2[1]);
      v45 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v45 + 168) += PacketCount;
      if ( byte_140236826 < 0 || byte_140231D10 )
      {
        v49 = IppGetPacketCount(*(_QWORD *)(v5 + 8));
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v7 + 28),
          *(unsigned __int16 *)(v5 + 104),
          *(_QWORD *)(v5 + 264),
          *(_QWORD *)(v5 + 248),
          129,
          v49,
          0,
          v51,
          *(_QWORD *)(v50 + 8),
          3,
          -536854268);
      }
      v46 = 129;
      goto LABEL_81;
    }
    goto LABEL_6;
  }
  if ( *(_DWORD *)v4 != 1634496585 )
  {
LABEL_3:
    IppFragmentPackets(v7);
    return;
  }
  v10 = *(_DWORD *)(v4 + 24);
  if ( v10 != 4 )
  {
    if ( v10 != 3 )
      goto LABEL_14;
    if ( *(int *)(a1 + 19696) < 1 )
    {
      IppDiscardSendPackets(a1, (_DWORD)a2, 129, 1, 1, 0, 3, -536854268);
      return;
    }
  }
  v19 = *(void ***)(v4 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 37, &LockHandle);
  while ( *((_DWORD *)v6 + 76) )
    ;
  memset(&Context, 0, sizeof(Context));
  SpinLock = (PKSPIN_LOCK)v6[43];
  HashTable[0] = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  v20 = *v6;
  v62 = v10;
  v61 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6LL);
  v21 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v61);
  v22 = RtlCompute37Hash(v21, v6 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 2), v22, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v6
        && !memcmp(&NextEntryHashTable[5].Linkage.Blink, Buf2, (unsigned __int16)v61)
        && (!p_Blink || SHIDWORD(NextEntryHashTable[-1].Linkage.Blink) > *(_DWORD *)(p_Blink + 28)) )
      {
        p_Blink = (__int64)&NextEntryHashTable[-2].Linkage.Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(HashTable[0], &Context);
    }
    while ( NextEntryHashTable );
    v5 = (__int64)v68;
    v8 = 1;
    v7 = a1;
    if ( p_Blink )
    {
      v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)(p_Blink + 96), 2uLL) + 2;
      if ( v24 - 2 < 1 )
        __fastfail(0xEu);
      if ( v24 >> 1 == 1 && (v24 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(p_Blink + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(p_Blink + 8) + 344LL) + 88LL));
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        goto LABEL_94;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  if ( p_Blink )
  {
LABEL_94:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_49:
    if ( *(__int64 **)(v4 + 8) == v6 )
    {
      v27 = *(PRTL_DYNAMIC_HASH_TABLE *)(v5 + 8);
      *(_QWORD *)&v58 = 0LL;
      *((_QWORD *)&v58 + 1) = &v58;
      HashTable[0] = v27;
      if ( (v27[3].NonEmptyBuckets & 0xC) != 0 && *(_DWORD *)(v5 + 256) == 1 )
        *(_BYTE *)(v5 + 186) |= 8u;
      v28 = *(__int64 **)&v27->TableSize;
      Buf2 = v28;
      while ( 1 )
      {
        v68 = v28;
        if ( !v28 )
          break;
        v29 = *v28;
        *v28 = 0LL;
        *(_QWORD *)&v27->TableSize = v28;
        StrongClonePacket = IppCreateStrongClonePacket(v5);
        v31 = HashTable[0];
        v32 = StrongClonePacket;
        v33 = (__int64 **)v68;
        v26 = Buf2;
        *v68 = v29;
        *(_QWORD *)&v31->TableSize = v26;
        if ( !v32 )
        {
          if ( (_QWORD)v58 )
          {
            IppLbLogAndDropPackets(v7, v58, 264LL, 3758113087LL);
            *(_QWORD *)&v58 = 0LL;
            *((_QWORD *)&v58 + 1) = &v58;
          }
          goto LABEL_84;
        }
        *(_OWORD *)(v32 + 16) = 0LL;
        **((_QWORD **)&v58 + 1) = v32;
        v27 = HashTable[0];
        *((_QWORD *)&v58 + 1) = v32;
        v28 = *v33;
      }
      if ( (_QWORD)v58 )
      {
        v8 = 0;
        LOBYTE(v26) = 1;
        IppLoopbackEnqueue(&v58, v7, v26);
      }
    }
LABEL_84:
    v47 = *(_BYTE *)(v5 + 184);
    if ( (v47 & 0x20) != 0 )
    {
      IppDereferencePath(*(_QWORD *)(v5 + 208));
      *(_BYTE *)(v5 + 184) &= ~0x20u;
      v47 = *(_BYTE *)(v5 + 184);
    }
    *(_QWORD *)(v5 + 208) = 0LL;
    if ( v47 < 0 )
    {
      v48 = *(volatile signed __int64 **)(v5 + 216);
      if ( *(_DWORD *)v48 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v48);
      }
      else if ( *(_DWORD *)v48 == 1701736521 )
      {
        IppDereferenceNeighbor(v48);
        *(_BYTE *)(v5 + 184) |= 0x80u;
        *(_QWORD *)(v5 + 216) = p_Blink;
        goto LABEL_6;
      }
    }
    *(_BYTE *)(v5 + 184) |= 0x80u;
    *(_QWORD *)(v5 + 216) = p_Blink;
LABEL_6:
    v9 = *(_QWORD *)(p_Blink + 8);
    if ( (__int64 *)v9 != v6 )
    {
      if ( !(unsigned __int8)IppForwardPackets(v7, (int)v6, v9, v5, v4, 0, 0, (__int64)&v69, &v70) )
      {
        if ( (_DWORD)v69 != 257 )
        {
          IppDiscardSendPackets(v7, v5, v69, v8, 1, 0, 3, v70);
          return;
        }
LABEL_60:
        IppCompleteAndFreePacketList((_QWORD *)v5, 0);
        return;
      }
LABEL_8:
      if ( (*((_BYTE *)v6 + 394) & 8) != 0 && *(_DWORD *)(v5 + 256) == 3 )
      {
        HashTable[0] = 0LL;
        HashTable[1] = (PRTL_DYNAMIC_HASH_TABLE)HashTable;
        v39 = KfRaiseIrql(2u);
        IppForwardMulticastPackets(v6, v5, HashTable);
        KeLowerIrql(v39);
        if ( HashTable[0] )
          IppFragmentPackets(v7);
      }
      if ( *(_DWORD *)(v9 + 40) > 1u && (unsigned int)(*(_DWORD *)(v5 + 256) - 3) <= 1 )
        IppCreateSubInterfaceSplitList(v5, v66);
      goto LABEL_3;
    }
    if ( *(_BYTE *)(*(unsigned __int16 *)(v7 + 44) + *(_QWORD *)(v5 + 280)) )
      goto LABEL_8;
    v34 = IppGetPacketCount(*(_QWORD *)(v5 + 8));
    v35 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v35 + 168) += v34;
    if ( byte_140236826 < 0 || byte_140231D10 )
    {
      v55 = IppGetPacketCount(*(_QWORD *)(v5 + 8));
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v7 + 28),
        *(unsigned __int16 *)(v5 + 104),
        *(_QWORD *)(v5 + 264),
        *(_QWORD *)(v5 + 248),
        128,
        v55,
        0,
        v57,
        *(_QWORD *)(v56 + 8),
        3,
        -536854268);
    }
    if ( !v8 )
      goto LABEL_60;
    v46 = 128;
LABEL_81:
    IppSendErrorListForDiscardReason(0, v7, v5, v46, 0);
    goto LABEL_60;
  }
  if ( v62 == 3 && (*(_DWORD *)(v6[6] + 28) & 2) == 0 )
  {
    p_Blink = 0LL;
  }
  else
  {
    Neighbor = (void *)IppCreateNeighbor(v6);
    p_Blink = (__int64)Neighbor;
    if ( Neighbor )
      p_Blink = IppInitializeNeighbor(Neighbor);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( p_Blink )
    goto LABEL_49;
LABEL_14:
  v11 = *(__int64 **)(v4 + 8);
  if ( v11 != v6 && !(unsigned __int8)IppForwardPackets(v7, (int)v6, (int)v11, v5, v4, 0, 0, (__int64)&v69, &v70) )
  {
    if ( (_DWORD)v69 != 257 )
    {
      LOBYTE(v43) = 1;
      IppDiscardSendPackets(v7, v5, v69, v43, 1, 0, 3, v70);
      return;
    }
    goto LABEL_60;
  }
  v12 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)&v58 = 0LL;
  *((_QWORD *)&v58 + 1) = &v58;
  if ( (*(_DWORD *)(v12 + 144) & 0xC) != 0 && *(_DWORD *)(v5 + 256) == 1 )
    *(_BYTE *)(v5 + 186) |= 8u;
  v13 = *(_QWORD **)(v12 + 8);
  if ( *v13 )
  {
    for ( i = *(_QWORD **)(v12 + 8); i; i = (_QWORD *)*i )
    {
      v37 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v12 + 8) = i;
      ClonePacket = IppCreateClonePacket(v5);
      *i = v37;
      *(_QWORD *)(v12 + 8) = v13;
      if ( !ClonePacket )
      {
        if ( (_QWORD)v58 )
        {
          IppLbLogAndDropPackets(v7, v58, 264LL, 3758113087LL);
          *(_QWORD *)&v58 = 0LL;
          *((_QWORD *)&v58 + 1) = &v58;
        }
        break;
      }
      *(_OWORD *)(ClonePacket + 16) = 0LL;
      **((_QWORD **)&v58 + 1) = ClonePacket;
      *((_QWORD *)&v58 + 1) = ClonePacket;
    }
    v68 = 0LL;
    v16 = &v68;
    do
    {
      v17 = *(__int64 **)(v5 + 8);
      v18 = *(_QWORD *)v5;
      if ( v17 )
      {
        *v16 = v17;
        v16 = (__int64 **)v17;
      }
      IppFreePacket((PVOID)v5);
      v5 = v18;
    }
    while ( v18 );
    if ( v68 )
      NetioDereferenceNetBufferListChain(v68, 0LL);
  }
  else
  {
    v14 = IppPendPacket(v5);
    if ( v14 )
    {
      **((_QWORD **)&v58 + 1) = v14;
      *((_QWORD *)&v58 + 1) = v14;
    }
    else
    {
      v40 = v5;
      do
      {
        v41 = IppGetPacketCount(*(_QWORD *)(v40 + 8));
        v42 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
        *(_DWORD *)(v42 + 168) += v41;
        if ( byte_140236826 < 0 || byte_140231D10 )
        {
          v52 = IppGetPacketCount(*(_QWORD *)(v40 + 8));
          IppLogPacketDiscard(
            *(unsigned __int16 *)(v7 + 28),
            *(unsigned __int16 *)(v40 + 104),
            *(_QWORD *)(v40 + 264),
            *(_QWORD *)(v40 + 248),
            264,
            v52,
            0,
            v54,
            *(_QWORD *)(v53 + 8),
            3,
            -536854210);
        }
        v40 = *(_QWORD *)v40;
      }
      while ( v40 );
      IppCompleteAndFreePacketList((_QWORD *)v5, 0);
    }
  }
  if ( (_QWORD)v58 )
  {
    LOBYTE(v15) = 1;
    IppLoopbackEnqueue(&v58, v7, v15);
  }
}
