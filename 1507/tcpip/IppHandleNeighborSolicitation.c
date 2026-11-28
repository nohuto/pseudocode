/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C0039460
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C00393F0 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0 (IppFindAddressOnInterfaceUnderLock.c)
 *     CreateBroadcastAddress @ 0x1C008B910 (CreateBroadcastAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     IppGetExternalScopeId @ 0x1C00AE4E8 (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbq @ 0x1C015F6BC (Template_qsqqbqqbq.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C01607BC (IppNotifyDad.c)
 *     HasPrefix @ 0x1C01614B8 (HasPrefix.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, const IN_ADDR *a3, _DWORD *a4)
{
  KSPIN_LOCK *Blink; // rdi
  const IN_ADDR *v6; // r15
  const UCHAR *v7; // rsi
  _QWORD *v8; // r12
  __int64 v9; // r13
  PRTL_AVL_TABLE *v10; // rsi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v12; // r15
  PRTL_AVL_TABLE *v13; // rsi
  PRTL_AVL_TABLE v14; // rbx
  size_t v15; // r15
  PRTL_AVL_TABLE *v16; // rbx
  PRTL_AVL_TABLE v17; // rsi
  __int64 *v18; // r15
  __int64 v19; // r13
  unsigned __int8 v20; // bl
  KSPIN_LOCK v21; // rsi
  __int64 v22; // rbx
  KSPIN_LOCK v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v27; // rdx
  __int64 v28; // rdi
  _LIST_ENTRY **p_Blink; // r15
  __int64 p_OrderedPointer; // rbx
  __int64 v32; // r8
  unsigned int v33; // ecx
  unsigned int v34; // r14d
  __int64 NeighborUnderNSLock; // rbx
  __int64 v36; // rdx
  __int64 AddressOnInterfaceUnderLock; // rax
  char *v38; // rax
  char *v39; // rax
  char *v40; // rax
  size_t v41; // r15
  int v42; // ecx
  unsigned __int8 v43; // al
  __int64 LocalAddress; // rax
  int v45; // eax
  int v46; // ebx
  int ExternalScopeId; // eax
  const UCHAR *v48; // r14
  __int64 v49; // r8
  unsigned __int8 v50; // dl
  char v51; // al
  KSPIN_LOCK v52; // rax
  __int64 updated; // rax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v56; // [rsp+64h] [rbp-9Ch]
  int v57; // [rsp+64h] [rbp-9Ch]
  __int64 v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  unsigned __int16 v60; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v62; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v63; // [rsp+84h] [rbp-7Ch] BYREF
  char Buf2[8]; // [rsp+88h] [rbp-78h] BYREF
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v66; // [rsp+98h] [rbp-68h] BYREF
  PVOID v67; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+F0h] [rbp-10h] BYREF
  const UCHAR *v73; // [rsp+158h] [rbp+58h]

  v73 = a2;
  Blink = (KSPIN_LOCK *)a1->Blink;
  v6 = a3;
  v7 = a2;
  v8 = 0LL;
  v9 = *(_QWORD *)(*Blink + 120);
  v59 = v9;
  v55 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(a3);
  if ( v55 > 1 )
    return 0LL;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v6) )
      goto LABEL_4;
    return 0LL;
  }
  if ( v6->S_un.S_un_b.s_b1 == 127 )
    return 0LL;
LABEL_4:
  KeAcquireInStackQueuedSpinLock(Blink + 47, &LockHandle);
  while ( *((_DWORD *)Blink + 96) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*Blink + 120) + 176LL))(a4) != 3 )
  {
    v10 = (PRTL_AVL_TABLE *)(Blink + 74);
    if ( Blink[75] )
    {
      Parent = *v10;
      if ( *v10 == (PRTL_AVL_TABLE)v10 )
      {
LABEL_12:
        NodeOrParent = Blink + 74;
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 120) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, a4, v12) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v10 )
            goto LABEL_12;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
      v6 = a3;
    }
    else
    {
      v38 = (char *)RtlLookupElementGenericTableFullAvl(*v10, a4 - 24, &NodeOrParent, &SearchResult);
      if ( !v38 )
        goto LABEL_15;
      Parent = (PRTL_AVL_TABLE)(v38 - 32);
    }
    if ( Parent )
    {
      p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
      v58 = p_OrderedPointer;
      v32 = *(_QWORD *)(p_OrderedPointer + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v32
                                        + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
      goto LABEL_56;
    }
LABEL_15:
    v13 = (PRTL_AVL_TABLE *)(Blink + 80);
    if ( Blink[81] )
    {
      v14 = *v13;
      if ( *v13 == (PRTL_AVL_TABLE)v13 )
      {
LABEL_20:
        v66 = Blink + 80;
        v14 = 0LL;
        v62 = TableInsertAsLeft;
      }
      else
      {
        v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 120) + 16LL) + 6LL);
        while ( memcmp(&v14->OrderedPointer, a4, v15) )
        {
          v14 = (PRTL_AVL_TABLE)v14->BalancedRoot.Parent;
          if ( v14 == (PRTL_AVL_TABLE)v13 )
            goto LABEL_20;
        }
        v66 = v14;
        v62 = TableFoundNode;
      }
    }
    else
    {
      v39 = (char *)RtlLookupElementGenericTableFullAvl(*v13, a4, &v66, &v62);
      if ( !v39 )
        goto LABEL_22;
      v14 = (PRTL_AVL_TABLE)(v39 - 32);
    }
    if ( v14 )
    {
      p_OrderedPointer = (__int64)&v14[-1].OrderedPointer;
LABEL_109:
      v58 = p_OrderedPointer;
      CarAcquireCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), 1LL);
      v6 = a3;
LABEL_56:
      v7 = v73;
      goto LABEL_57;
    }
LABEL_22:
    v16 = (PRTL_AVL_TABLE *)(Blink + 77);
    if ( Blink[78] )
    {
      v17 = *v16;
      if ( *v16 == (PRTL_AVL_TABLE)v16 )
      {
LABEL_24:
        v67 = Blink + 77;
        v17 = 0LL;
        v63 = TableInsertAsLeft;
      }
      else
      {
        v41 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 120) + 16LL) + 6LL);
        while ( memcmp(&v17->OrderedPointer, a4, v41) )
        {
          v17 = (PRTL_AVL_TABLE)v17->BalancedRoot.Parent;
          if ( v17 == (PRTL_AVL_TABLE)v16 )
            goto LABEL_24;
        }
        v67 = v17;
        v63 = TableFoundNode;
      }
    }
    else
    {
      v40 = (char *)RtlLookupElementGenericTableFullAvl(*v16, a4, &v67, &v63);
      if ( !v40 )
        goto LABEL_26;
      v17 = (PRTL_AVL_TABLE)(v40 - 32);
    }
    if ( !v17 )
    {
LABEL_26:
      v18 = (__int64 *)Blink[71];
      v19 = *(_QWORD *)(*Blink + 120);
      v60 = *(_WORD *)(*(_QWORD *)(v19 + 16) + 6LL);
      v20 = 8 * v60;
      if ( v18 == (__int64 *)(Blink + 71) )
        goto LABEL_27;
      while ( !(unsigned __int8)HasPrefix(a4, v18 + 3, *((unsigned __int8 *)v18 + 16)) )
      {
        v18 = (__int64 *)*v18;
        if ( v18 == (__int64 *)(Blink + 71) )
          goto LABEL_27;
      }
      v42 = *(_DWORD *)(v19 + 24);
      if ( !v42 )
      {
        v43 = *((_BYTE *)v18 + 16);
        if ( v43 != v20 )
        {
          CreateBroadcastAddress((_DWORD)v18 + 24, v43, v60, *((_BYTE *)Blink + 393) >> 7, (__int64)Buf2);
          if ( !memcmp(a4, Buf2, v60) || !memcmp(a4, v18 + 3, v60) )
          {
LABEL_27:
            KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v70);
            while ( *((_DWORD *)Blink + 74) )
              ;
            v21 = Blink[41];
            v22 = 0LL;
            v23 = *Blink;
            memset(&Context, 0, sizeof(Context));
            v56 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 120) + 16LL) + 6LL);
            v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v56);
            v25 = RtlCompute37Hash(v24, Blink + 1, 4LL) | 0x80000000;
            *(_OWORD *)&Context.ChainHead = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v71);
              _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
            }
            NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), v25, &Context);
            if ( NextEntryHashTable )
            {
              do
              {
                p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == Blink
                  && p_Blink[2] == a1
                  && !memcmp(p_Blink + 26, a4, v56)
                  && (!v22 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v22 + 64)) )
                {
                  v22 = (__int64)p_Blink;
                }
                NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), &Context);
              }
              while ( NextEntryHashTable );
              v8 = 0LL;
              if ( v22 )
              {
                if ( *(_DWORD *)(v22 + 4) == 1 )
                {
                  v51 = *(_BYTE *)(v22 + 69);
                  if ( (v51 & 1) == 0 && (v51 & 8) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
                    _InterlockedDecrement((volatile signed __int32 *)(Blink[41] + 56));
                    if ( *((int *)Blink + 77) < 0 )
                      *((_DWORD *)Blink + 77) = 0;
                    v52 = Blink[41];
                    if ( *(int *)(v52 + 56) < 0 )
                      *(_DWORD *)(v52 + 56) = 0;
                  }
                }
                _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
            if ( !v22 )
            {
              v28 = v59;
LABEL_34:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v8 )
                IppFragmentPackets(v28, v8);
              return 0LL;
            }
            if ( v55 )
            {
              v28 = v59;
              if ( (int *)v59 != &Ipv4Global
                || !a3
                || !a4
                || memcmp(a3, a4, *(unsigned __int16 *)(*(_QWORD *)(v59 + 16) + 6LL)) )
              {
                goto LABEL_51;
              }
              updated = IppUpdateNeighbor(v22, v73, 0, 1, 0);
            }
            else
            {
              updated = IppUpdateNeighbor(v22, 0LL, 0, 0, 1);
              v28 = v59;
            }
            v8 = (_QWORD *)updated;
LABEL_51:
            if ( *(_DWORD *)(v22 + 4) == 2 && (*(_BYTE *)(v22 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 8) + 308LL));
              v27 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 328LL);
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 56));
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v22, v27);
            goto LABEL_34;
          }
          v42 = 0;
        }
      }
      LocalAddress = IppCreateLocalAddress(
                       v19,
                       (_DWORD)a4,
                       (unsigned int)(v42 != 0) + 1,
                       (_DWORD)Blink,
                       17,
                       -1,
                       -1,
                       v20,
                       0LL,
                       0);
      v58 = LocalAddress;
      p_OrderedPointer = LocalAddress;
      if ( !LocalAddress )
        goto LABEL_27;
      if ( !*(_DWORD *)(v19 + 24) )
        *(_DWORD *)(LocalAddress + 104) = 4;
      v6 = a3;
      v9 = v59;
      v7 = v73;
      goto LABEL_58;
    }
    p_OrderedPointer = (__int64)&v17[-1].OrderedPointer;
    goto LABEL_109;
  }
  p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
  v58 = p_OrderedPointer;
LABEL_57:
  if ( !p_OrderedPointer )
    goto LABEL_26;
LABEL_58:
  v57 = *(_DWORD *)(p_OrderedPointer + 24);
  if ( (unsigned int)(v57 - 1) > 1
    || v7 && !memcmp(v7, (const void *)(Blink[5] + 288), *(unsigned __int8 *)(Blink[5] + 10)) )
  {
    goto LABEL_141;
  }
  if ( (int *)v9 == &Ipv4Global && v6->S_un.S_addr == *a4 )
  {
    v6 = &in4addr_any;
    v73 = 0LL;
    v33 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(&in4addr_any);
    v55 = v33;
  }
  else
  {
    v33 = v55;
  }
  if ( (dword_1C01C6D34 & 0x40000000) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
    v33 = v55;
  }
  if ( v57 == 1 )
  {
    if ( !v33 )
    {
      v45 = *(_DWORD *)(p_OrderedPointer + 104);
      if ( v45 == 1 || v45 == 4 && *(_WORD *)(p_OrderedPointer + 136) )
      {
        if ( *(_BYTE *)(p_OrderedPointer + 60) == 36 )
        {
          v48 = v73;
        }
        else
        {
          v46 = *(unsigned __int8 *)(Blink[5] + 10);
          ExternalScopeId = IppGetExternalScopeId(Blink, v6);
          v48 = v73;
          LODWORD(Size) = v46;
          IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL), ExternalScopeId, (int)v73, Size);
          p_OrderedPointer = v58;
        }
        IppDadFailed(p_OrderedPointer);
        if ( (dword_1C01C6D34 & 1) != 0 )
        {
          v50 = 0;
          if ( v48 )
            v50 = *(_BYTE *)(Blink[5] + 10);
          if ( (int *)v9 == &Ipv4Global )
          {
            if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 396) & 2) != 0) )
              Template_qsqqbqqbq(
                v50,
                &IP_DAD_FAILED,
                v49,
                *((unsigned int *)Blink + 2),
                *(_QWORD *)(v9 + 8),
                0,
                v50,
                v48,
                0,
                v6->S_un.S_addr,
                0LL,
                4);
          }
          else if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 396) & 2) != 0) )
          {
            Template_qsqqbqqbq(
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              &IP_DAD_FAILED,
              v49,
              *((unsigned int *)Blink + 2),
              *(_QWORD *)(v9 + 8),
              0,
              v50,
              v48,
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              0,
              v6,
              6);
          }
        }
        v33 = v55;
      }
    }
    if ( *(int *)(p_OrderedPointer + 104) < 3 )
    {
LABEL_141:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(p_OrderedPointer);
      return 0LL;
    }
  }
  if ( v33 && v73 )
  {
    if ( *(int **)(*Blink + 120) == &Ipv4Global
      && v33 == 1
      && (AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(Blink, v6)) != 0 )
    {
      v34 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
    else
    {
      v34 = v55;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v70);
    while ( *((_DWORD *)Blink + 74) )
      ;
    if ( v34 == 2 )
      v34 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, v6);
    if ( NeighborUnderNSLock || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(Blink, a1, v6, v34)) != 0 )
    {
      v8 = (_QWORD *)IppUpdateNeighbor(NeighborUnderNSLock, v73, 0, 1, 0);
      if ( *(_DWORD *)(NeighborUnderNSLock + 4) == 2 && (*(_BYTE *)(NeighborUnderNSLock + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 328LL)
                                                        + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NeighborUnderNSLock + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(NeighborUnderNSLock, v36);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
    p_OrderedPointer = v58;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
    IppFragmentPackets(v9, v8);
  if ( (dword_1C01C6D34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, **(_QWORD **)(p_OrderedPointer + 16), **(_QWORD **)(p_OrderedPointer + 16), 13LL);
  return p_OrderedPointer;
}
