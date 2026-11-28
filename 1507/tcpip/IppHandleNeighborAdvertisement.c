/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0006180
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0006130 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0005E08 (IppIsCachedNeighbor.c)
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppInterfaceDadEnabled @ 0x1C0087B08 (IppInterfaceDadEnabled.c)
 *     IppGetExternalScopeId @ 0x1C00AE4E8 (IppGetExternalScopeId.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C015EAFC (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C015ED98 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbq @ 0x1C015F6BC (Template_qsqqbqqbq.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C01607BC (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, _WORD *a3, int a4)
{
  KSPIN_LOCK *Blink; // r14
  char v5; // bl
  __int64 updated; // r12
  int *v8; // r15
  PRTL_AVL_TABLE *v9; // rsi
  PRTL_AVL_TABLE Parent; // rdi
  size_t v11; // r15
  PRTL_AVL_TABLE *v12; // rdi
  PRTL_AVL_TABLE v13; // rsi
  PRTL_AVL_TABLE *v14; // rdi
  KSPIN_LOCK v15; // rdi
  __int64 v16; // rsi
  KSPIN_LOCK v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  KSPIN_LOCK v21; // rdi
  KSPIN_LOCK v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  bool v26; // bl
  size_t v27; // r15
  unsigned __int16 v28; // bx
  _LIST_ENTRY *v29; // r12
  _LIST_ENTRY **p_Blink; // rax
  int v31; // eax
  _BYTE *v32; // r15
  char v33; // di
  char v34; // al
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  char *v36; // rax
  char *v37; // rax
  char *v38; // rax
  size_t v39; // r15
  __int64 v40; // rcx
  void *v41; // rdi
  int v42; // edi
  int ExternalScopeId; // eax
  __int64 v44; // r8
  KSPIN_LOCK v45; // rax
  unsigned __int16 v46; // bx
  KSPIN_LOCK **v47; // rax
  KSPIN_LOCK v48; // rax
  unsigned int v49; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v51; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v52; // [rsp+68h] [rbp-98h]
  unsigned __int16 v53; // [rsp+68h] [rbp-98h]
  _LIST_ENTRY **v54; // [rsp+68h] [rbp-98h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  unsigned __int16 v56; // [rsp+70h] [rbp-90h]
  int *v57; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT v58; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v59; // [rsp+84h] [rbp-7Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+8Ch] [rbp-74h]
  void *Buf2; // [rsp+90h] [rbp-70h]
  PVOID v63; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v64; // [rsp+A0h] [rbp-60h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v66; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v68; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v69[4]; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v75[32]; // [rsp+180h] [rbp+80h] BYREF

  Blink = (KSPIN_LOCK *)a1->Blink;
  v5 = a4;
  v64 = a1;
  v61 = a4;
  Buf2 = a2;
  updated = 0LL;
  v8 = *(int **)(*Blink + 120);
  v57 = v8;
  v56 = *(_WORD *)(*((_QWORD *)v8 + 2) + 6LL);
  v51 = *(unsigned __int8 *)(Blink[5] + 10);
  if ( (*((unsigned int (__fastcall **)(_WORD *))v8 + 22))(a3) - 1 > 1 )
    return;
  if ( *((_WORD *)v8 + 14) == 23 )
  {
    if ( !*a3 && !a3[1] && !a3[2] && !a3[3] && !a3[4] && !a3[5] && !a3[6] && a3[7] == 256 )
      return;
  }
  else if ( *(_BYTE *)a3 == 127 )
  {
    return;
  }
  if ( (dword_1C01C6D34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(Blink + 47, &LockHandle);
  while ( *((_DWORD *)Blink + 96) )
    ;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*Blink + 120) + 176LL))(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a3);
    goto LABEL_99;
  }
  v9 = (PRTL_AVL_TABLE *)(Blink + 74);
  if ( Blink[75] )
  {
    Parent = *v9;
    if ( *v9 == (PRTL_AVL_TABLE)v9 )
    {
LABEL_15:
      NodeOrParent = Blink + 74;
      Parent = 0LL;
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 120) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].BalancedRoot.Balance, a3, v11) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v9 )
        {
          v8 = v57;
          goto LABEL_15;
        }
      }
      v8 = v57;
      NodeOrParent = Parent;
      SearchResult = TableFoundNode;
    }
  }
  else
  {
    v36 = (char *)RtlLookupElementGenericTableFullAvl(*v9, a3 - 48, &NodeOrParent, &SearchResult);
    if ( !v36 )
      goto LABEL_17;
    Parent = (PRTL_AVL_TABLE)(v36 - 32);
  }
  if ( Parent )
  {
    MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
    goto LABEL_99;
  }
LABEL_17:
  v12 = (PRTL_AVL_TABLE *)(Blink + 80);
  if ( Blink[81] )
  {
    v13 = *v12;
    if ( *v12 == (PRTL_AVL_TABLE)v12 )
    {
LABEL_19:
      v63 = Blink + 80;
      v13 = 0LL;
      v59 = TableInsertAsLeft;
    }
    else
    {
      v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 120) + 16LL) + 6LL);
      while ( memcmp(&v13->OrderedPointer, a3, v27) )
      {
        v13 = (PRTL_AVL_TABLE)v13->BalancedRoot.Parent;
        if ( v13 == (PRTL_AVL_TABLE)v12 )
          goto LABEL_19;
      }
      v63 = v13;
      v59 = TableFoundNode;
    }
  }
  else
  {
    v37 = (char *)RtlLookupElementGenericTableFullAvl(*v12, a3, &v63, &v59);
    if ( !v37 )
      goto LABEL_21;
    v13 = (PRTL_AVL_TABLE)(v37 - 32);
  }
  if ( v13 )
  {
LABEL_98:
    v40 = *(_QWORD *)&v13[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (__int64)&v13[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v40, 1LL);
    v8 = v57;
LABEL_99:
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( (unsigned __int8)IppInterfaceDadEnabled(Blink) )
      {
        if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1 )
        {
          v41 = Buf2;
          if ( (!Buf2 || memcmp((const void *)(Blink[5] + 288), Buf2, v51))
            && ((v5 & 0x20) != 0 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)
             || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) == 1) )
          {
            if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) != 36 )
            {
              v42 = *(unsigned __int8 *)(Blink[5] + 10);
              ExternalScopeId = IppGetExternalScopeId(Blink, a3);
              LODWORD(Size) = v42;
              v41 = Buf2;
              IppNotifyDad((int)a3, *(unsigned __int16 *)(*((_QWORD *)v8 + 2) + 6LL), ExternalScopeId, (int)Buf2, Size);
            }
            IppDadFailed(MulticastAddressOnInterfaceUnderLock);
            if ( (dword_1C01C6D34 & 1) != 0 )
            {
              LOBYTE(v44) = 0;
              if ( v41 )
                v44 = *(unsigned __int8 *)(Blink[5] + 10);
              if ( v8 == &Ipv4Global )
              {
                if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 396) & 2) != 0) )
                  Template_qsqqbqqbq(
                    **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
                    &IP_DAD_FAILED,
                    v44,
                    *((unsigned int *)Blink + 2),
                    *((_QWORD *)v8 + 1),
                    0,
                    (unsigned __int8)v44,
                    v41,
                    0,
                    ***(_DWORD ***)(MulticastAddressOnInterfaceUnderLock + 16),
                    0LL,
                    4);
              }
              else if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 396) & 2) != 0) )
              {
                Template_qsqqbqqbq(
                  *(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 16),
                  &IP_DAD_FAILED,
                  (unsigned __int8)v44,
                  *((unsigned int *)Blink + 2),
                  *((_QWORD *)v8 + 1),
                  0,
                  (unsigned __int8)v44,
                  v41,
                  *(unsigned __int16 *)(*((_QWORD *)v8 + 2) + 6LL),
                  0,
                  **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
                  6);
              }
            }
          }
        }
      }
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    }
    goto LABEL_25;
  }
LABEL_21:
  v14 = (PRTL_AVL_TABLE *)(Blink + 77);
  if ( Blink[78] )
  {
    v13 = *v14;
    if ( *v14 == (PRTL_AVL_TABLE)v14 )
    {
LABEL_23:
      v66 = Blink + 77;
      v13 = 0LL;
      v58 = TableInsertAsLeft;
    }
    else
    {
      v39 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 120) + 16LL) + 6LL);
      while ( memcmp(&v13->OrderedPointer, a3, v39) )
      {
        v13 = (PRTL_AVL_TABLE)v13->BalancedRoot.Parent;
        if ( v13 == (PRTL_AVL_TABLE)v14 )
          goto LABEL_23;
      }
      v66 = v13;
      v58 = TableFoundNode;
    }
LABEL_24:
    if ( !v13 )
      goto LABEL_25;
    goto LABEL_98;
  }
  v38 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a3, &v66, &v58);
  if ( v38 )
  {
    v13 = (PRTL_AVL_TABLE)(v38 - 32);
    goto LABEL_24;
  }
LABEL_25:
  KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v72);
  while ( *((_DWORD *)Blink + 74) )
    ;
  v15 = Blink[41];
  v16 = 0LL;
  v17 = *Blink;
  memset(&Context, 0, sizeof(Context));
  v52 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 120) + 16LL) + 6LL);
  v18 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v52);
  v19 = RtlCompute37Hash(v18, Blink + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &v70);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 16), v19, &Context);
  if ( NextEntryHashTable )
  {
    v28 = v52;
    v29 = v64;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      v54 = p_Blink;
      if ( p_Blink[1] == (_LIST_ENTRY *)Blink
        && p_Blink[2] == v29
        && !memcmp(p_Blink + 26, a3, v28)
        && (!v16 || *((_DWORD *)v54 + 16) > *(_DWORD *)(v16 + 64)) )
      {
        v16 = (__int64)v54;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v5 = v61;
    updated = 0LL;
    if ( v16 )
    {
      if ( (unsigned __int8)IppIsCachedNeighbor(v16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
        _InterlockedDecrement((volatile signed __int32 *)(Blink[41] + 56));
        if ( *((int *)Blink + 77) < 0 )
          *((_DWORD *)Blink + 77) = 0;
        v45 = Blink[41];
        if ( *(int *)(v45 + 56) < 0 )
          *(_DWORD *)(v45 + 56) = 0;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
  if ( !v16 )
  {
    v21 = Blink[41];
    v16 = 0LL;
    v22 = *Blink;
    memset(&v68, 0, sizeof(v68));
    v53 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 120) + 16LL) + 6LL);
    v23 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v53);
    v24 = RtlCompute37Hash(v23, Blink + 1, 4LL) | 0x80000000;
    *(_OWORD *)&v68.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v73);
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    }
    v25 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), v24, &v68);
    if ( v25 )
    {
      v46 = v53;
      do
      {
        v47 = (KSPIN_LOCK **)&v25[-2].Linkage.Blink;
        v55 = (__int64)v47;
        if ( v47[1] == Blink && !memcmp(v47 + 26, a3, v46) && (!v16 || *(_DWORD *)(v55 + 64) > *(_DWORD *)(v16 + 64)) )
          v16 = v55;
        v25 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), &v68);
      }
      while ( v25 );
      v5 = v61;
      if ( v16 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[41] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v48 = Blink[41];
          if ( *(int *)(v48 + 56) < 0 )
            *(_DWORD *)(v48 + 56) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
    if ( !v16 )
      goto LABEL_35;
    if ( *(int *)(v16 + 64) <= 1 )
    {
      v49 = *(_DWORD *)(v16 + 36);
      IppDereferenceNeighbor(v16);
      v16 = IppCreateAndInitializeNeighbor(Blink, v64, a3, v49);
      _InterlockedIncrement((volatile signed __int32 *)(*Blink + 4));
    }
    if ( !v16 )
      goto LABEL_35;
  }
  v31 = *(_DWORD *)(v16 + 64);
  if ( v31 == 6 || !v31 )
    goto LABEL_35;
  if ( (*(_BYTE *)(v16 + 69) & 0x10) != 0 )
    IppNotifyNeighborResolution(v16);
  if ( (*(_DWORD *)(Blink[5] + 40) & 0x210) == 0x10 )
  {
    v32 = Buf2;
  }
  else
  {
    v69[1] = a3;
    v69[3] = 0LL;
    v69[0] = Blink[13];
    v69[2] = v75;
    v32 = v75;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(Blink[14] + 24) + 48LL))(v69) )
      v32 = Buf2;
  }
  LOBYTE(Size) = 0;
  v33 = (unsigned __int8)v5 >> 6;
  updated = IppUpdateNeighbor(v16, v32, (v5 & 0x40) != 0, (v5 & 0x20) != 0, Size);
  if ( *(_DWORD *)(v16 + 64) > 1u && (!v32 || !memcmp((const void *)(v16 + v56 + 208LL), v32, v51)) )
  {
    v34 = *(_BYTE *)(v16 + 69);
    v26 = (v34 & 2) != 0 && v5 >= 0;
    *(_BYTE *)(v16 + 69) = v34 ^ (v34 ^ v33) & 2;
  }
  else
  {
LABEL_35:
    v26 = 0;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
  if ( v26 && v57 == &Ipv6Global )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(*Blink + 192, &v74);
    IppInvalidateRouter(v16);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v57, updated);
  if ( v16 )
    IppDereferenceNeighbor(v16);
  if ( v26 )
    _InterlockedIncrement((volatile signed __int32 *)(*Blink + 4));
}
