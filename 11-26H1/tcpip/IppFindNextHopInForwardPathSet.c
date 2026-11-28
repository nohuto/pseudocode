/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x140035190
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1400355A0 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppDereferenceForwardPath @ 0x140120AE4 (IppDereferenceForwardPath.c)
 *     IppRefreshForwardPathUnderLock @ 0x14012139C (IppRefreshForwardPathUnderLock.c)
 *     IppReferenceForwardPath @ 0x1401295F8 (IppReferenceForwardPath.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v8; // rax
  __int64 NextHopFromForwardPathUnderLock; // r14
  unsigned int v12; // ebp
  unsigned int v13; // ebp
  KIRQL v14; // al
  unsigned int LockArray_high; // r15d
  KIRQL v16; // r12
  volatile signed __int32 *v17; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  int v19; // ebx
  size_t v20; // rbp
  const void *Signature; // rcx
  bool v22; // zf
  int Flink_high; // eax
  unsigned int v24; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rcx
  int i; // edx
  _LIST_ENTRY *Blink; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY *v29; // rdx
  __int64 v30; // r9
  char v31; // al
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+68h] [rbp-50h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  memset(&Context, 0, sizeof(Context));
  memset(&v34, 0, sizeof(v34));
  NextHopFromForwardPathUnderLock = 0LL;
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  if ( a2 )
    v12 = RtlCompute37Hash(v12, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  v13 = v12 | 0x80000000;
  v14 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = v14;
  v17 = (volatile signed __int32 *)(a1 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 1288)) << 6) + 1344);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v17);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 1280)) )
  {
    _InterlockedDecrement(v17);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1280), &LockHandle);
    _InterlockedIncrement(v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), v13, &Context);
  v19 = a4 & 0xFFFFFFF;
  while ( 1 )
  {
    if ( !NextEntryHashTable )
    {
      NextEntryHashTable = 0LL;
      goto LABEL_20;
    }
    v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( !memcmp(NextEntryHashTable[2].Linkage.Blink, a3, v20) )
    {
      Signature = (const void *)NextEntryHashTable[2].Signature;
      if ( Signature )
      {
        if ( !a2 )
          goto LABEL_22;
        v22 = memcmp(Signature, a2, v20) == 0;
      }
      else
      {
        v22 = a2 == 0LL;
      }
      if ( v22
        && a7 == LODWORD(NextEntryHashTable[3].Linkage.Flink)
        && v19 == ((__int64)NextEntryHashTable[2].Linkage.Flink & 0xFFFFFFF) )
      {
        break;
      }
    }
LABEL_22:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), &Context);
  }
  if ( a5 == -1 )
    goto LABEL_18;
  Flink_high = HIDWORD(NextEntryHashTable[3].Linkage.Flink);
  if ( !a6 )
  {
    v24 = Flink_high & 0xFFFFFFFE;
    if ( (a5 & 0xFFFFFFFE) != 0 || v24 )
    {
      if ( (a5 & 0xFFFFFFFE) == v24 )
        goto LABEL_18;
    }
    else if ( (a5 & 1) == (HIDWORD(NextEntryHashTable[3].Linkage.Flink) & 1) )
    {
      goto LABEL_18;
    }
    goto LABEL_22;
  }
  if ( (Flink_high & a5) == 0 )
    goto LABEL_22;
LABEL_18:
  v25 = NextEntryHashTable;
  if ( *(_DWORD *)(a1 + 20) == LODWORD(NextEntryHashTable[4].Linkage.Flink) )
  {
    NextEntryHashTable = 0LL;
    NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v25);
  }
  else
  {
    IppReferenceForwardPath(NextEntryHashTable);
  }
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)(a1
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 1288)) << 6)
                                                  + 1344));
  KeLowerIrql(v16);
  if ( NextEntryHashTable )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1280), &v34);
    for ( i = 0; i <= *(_DWORD *)(a1 + 1288); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + a1 + 1344) )
        ;
    }
    if ( *(_DWORD *)(a1 + 20) == LODWORD(NextEntryHashTable[4].Linkage.Flink)
      || (unsigned __int8)IppRefreshForwardPathUnderLock(a1, NextEntryHashTable, a5, a6) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(NextEntryHashTable);
    }
    else
    {
      v31 = NextEntryHashTable[4].Signature;
      if ( (v31 & 1) != 0 )
      {
        LOBYTE(NextEntryHashTable[4].Signature) = v31 & 0xFE;
        Blink = NextEntryHashTable[1].Linkage.Blink;
        if ( (_LIST_ENTRY **)Blink->Blink != &NextEntryHashTable[1].Linkage.Blink
          || (v29 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)NextEntryHashTable[1].Signature,
              *v29 != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&NextEntryHashTable[1].Linkage.Blink) )
        {
          __fastfail(3u);
        }
        *v29 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Blink;
        Blink->Blink = (_LIST_ENTRY *)v29;
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), NextEntryHashTable, 0LL);
        RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), 110, 90, v30, 0x80u);
        IppDereferenceForwardPath(NextEntryHashTable);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
    IppDereferenceForwardPath(NextEntryHashTable);
  }
  return NextHopFromForwardPathUnderLock;
}
