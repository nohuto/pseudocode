/*
 * XREFs of IppFindOrCreatePath @ 0x14005A720
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindSourceAtDpcHelper @ 0x14003A530 (IppFindSourceAtDpcHelper.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindPathUnderLock @ 0x14009C910 (IppFindPathUnderLock.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppFindOrCreatePath(__int64 a1, void *a2, unsigned int a3, __int64 a4, _LIST_ENTRY *a5, char **a6)
{
  char **v6; // r12
  int v9; // eax
  unsigned int v10; // r13d
  unsigned int LockArray_high; // eax
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rax
  size_t v15; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  __int64 v17; // r13
  int v18; // r8d
  char *PathUnderLock; // rsi
  _LIST_ENTRY *Flink; // rcx
  int v21; // r9d
  _LIST_ENTRY *Blink; // rdx
  char Signature; // al
  int v24; // eax
  bool v25; // zf
  bool v26; // zf
  __int64 p_Signature; // r13
  int NextHopAtDpcHelper; // r15d
  KIRQL v29; // di
  volatile signed __int64 *v30; // rbx
  __int64 v31; // r14
  __int16 *v33; // r13
  KIRQL v34; // al
  __int64 v35; // rsi
  __int64 v36; // r9
  volatile signed __int64 *v37; // rsi
  __int64 SourceAtDpcHelper; // rax
  int i; // ecx
  __int64 v40; // rax
  volatile signed __int64 *NextHopFromPath; // rbx
  _LIST_ENTRY *v42; // r9
  __int64 v43; // r9
  void *v44; // [rsp+30h] [rbp-79h]
  KIRQL v45; // [rsp+50h] [rbp-59h]
  int v46[3]; // [rsp+54h] [rbp-55h] BYREF
  PVOID v47; // [rsp+60h] [rbp-49h] BYREF
  PVOID v48; // [rsp+68h] [rbp-41h] BYREF
  PVOID P; // [rsp+70h] [rbp-39h]
  int v50; // [rsp+78h] [rbp-31h]
  unsigned int v51; // [rsp+7Ch] [rbp-2Dh]
  int v52; // [rsp+80h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-9h]
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v56; // [rsp+100h] [rbp+57h] BYREF
  void *Buf2; // [rsp+108h] [rbp+5Fh]
  _LIST_ENTRY *v58; // [rsp+118h] [rbp+6Fh]

  v58 = (_LIST_ENTRY *)a4;
  Buf2 = a2;
  v6 = a6;
  v9 = *(_DWORD *)(a1 + 20);
  LOBYTE(v56) = 0;
  memset(&v55, 0, sizeof(v55));
  P = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(v46, 0, sizeof(v46));
  v52 = v9;
  v10 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a2,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) | 0x80000000;
  v51 = v10;
  v45 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = LockArray_high & *(_DWORD *)(a1 + 840);
  v54 = LockArray_high;
  v13 = (volatile signed __int32 *)(a1 + (v12 << 6) + 896);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v13);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 832)) )
  {
    _InterlockedDecrement(v13);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &LockHandle);
    _InterlockedIncrement(v13);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL);
  NextEntryHashTable = RtlLookupEntryHashTable(
                         (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
                         v10,
                         (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)&LockHandle);
  v50 = a3 & 0xFFFFFFF;
  v17 = a3 >> 28;
  while ( NextEntryHashTable )
  {
    if ( memcmp((const void *)NextEntryHashTable[-2].Signature, Buf2, v15) )
      goto LABEL_32;
    v18 = *(_DWORD *)(a1 + 20);
    PathUnderLock = (char *)&NextEntryHashTable[-2];
    Flink = NextEntryHashTable[-2].Linkage.Flink;
    v21 = (int)NextEntryHashTable[-1].Linkage.Flink;
    Blink = Flink->Blink;
    if ( (NextEntryHashTable[-1].Signature & 0x100) != 0 )
      goto LABEL_32;
    if ( a5 )
    {
      v26 = a5 == Flink;
      goto LABEL_18;
    }
    Signature = NextEntryHashTable[-1].Signature;
    if ( (Signature & 1) != 0 && v18 == v21 )
      goto LABEL_32;
    if ( v58 )
    {
      v25 = v58 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v18 == v21 )
        goto LABEL_32;
      if ( !v50 )
      {
        if ( (Signature & 4) != 0 && v18 == v21 )
          goto LABEL_32;
        goto LABEL_17;
      }
      if ( (unsigned int)v17 <= 1 )
      {
        v24 = (int)Blink->Blink;
      }
      else if ( (unsigned int)v17 >= 0xE )
      {
        v24 = (int)Blink->Flink->Flink;
      }
      else
      {
        v24 = *((_DWORD *)&Blink[48].Flink + v17) & 0xFFFFFFF;
      }
      v25 = v50 == v24;
    }
    if ( !v25 )
      goto LABEL_32;
LABEL_17:
    v26 = ((__int64)Flink[3].Blink & 1) == 0;
LABEL_18:
    if ( v26 && v18 == v21 )
    {
      IppReferencePath(&NextEntryHashTable[-2]);
      p_Signature = (__int64)&NextEntryHashTable[-1].Signature;
      goto LABEL_21;
    }
LABEL_32:
    NextEntryHashTable = RtlGetNextEntryHashTable(
                           (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
                           (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)&LockHandle);
  }
  PathUnderLock = 0LL;
  p_Signature = 40LL;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(a1
                                                  + ((unsigned __int64)((unsigned int)v54 & *(_DWORD *)(a1 + 840)) << 6)
                                                  + 896));
  KeLowerIrql(v45);
  if ( PathUnderLock )
  {
    NextHopAtDpcHelper = 0;
    *v6 = PathUnderLock;
    v29 = -1;
    if ( (byte_140236825 & 0x20) != 0 )
    {
      NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath(PathUnderLock);
      if ( a5 )
        v42 = a5[1].Flink->Flink;
      else
        LODWORD(v42) = 0;
      IppLogRouteLookupEvent(
        a1,
        (unsigned int)"IppFindPath",
        (_DWORD)Buf2,
        (_DWORD)v42,
        (__int64)v58,
        -1,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)p_Signature & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *(_DWORD *)NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
        }
        else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
        {
          IppDereferenceNeighbor(NextHopFromPath);
        }
      }
    }
LABEL_23:
    v30 = (volatile signed __int64 *)P;
    v31 = *(_QWORD *)&v46[1];
  }
  else
  {
    v33 = (__int16 *)Buf2;
    while ( 1 )
    {
      v34 = KfRaiseIrql(2u);
      v35 = (__int64)a5;
      v29 = v34;
      NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                             a1,
                             (__int64)v58,
                             v33,
                             a3,
                             (__int64)a5,
                             (_BYTE)v56 == 0,
                             v44,
                             &v47,
                             &v48,
                             v46);
      if ( NextHopAtDpcHelper < 0 )
        break;
      v36 = v35;
      v37 = (volatile signed __int64 *)v47;
      LOBYTE(v56) = 0;
      P = v47;
      SourceAtDpcHelper = IppFindSourceAtDpcHelper((int *)v33, (__int64)v47, (__int64)v58, v36, v46, &v56);
      *(_QWORD *)&v46[1] = SourceAtDpcHelper;
      if ( !(_BYTE)v56 )
      {
        if ( SourceAtDpcHelper )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &v55);
          for ( i = 0; i <= *(_DWORD *)(a1 + 840); ++i )
          {
            while ( *(_DWORD *)(((__int64)i << 6) + a1 + 896) )
              ;
          }
          v40 = (__int64)a5;
          if ( v58 && !a5 )
            v40 = *(_QWORD *)&v46[1];
          LOBYTE(v44) = 1;
          PathUnderLock = (char *)IppFindPathUnderLock(a1, v51, v33, a3, v58, v40, (_DWORD)v44);
          if ( PathUnderLock
            || (v30 = (volatile signed __int64 *)P,
                (PathUnderLock = IppAllocatePathUnderLock(
                                   a1,
                                   v46[0],
                                   v33,
                                   *(__int64 *)&v46[1],
                                   (__int64)P,
                                   (__int64)v48,
                                   v52)) != 0LL) )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
            goto LABEL_23;
          }
          NextHopAtDpcHelper = -1073741670;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
          goto LABEL_57;
        }
        v30 = (volatile signed __int64 *)P;
        NextHopAtDpcHelper = -1073741251;
        v31 = 0LL;
        PathUnderLock = 0LL;
        goto LABEL_24;
      }
      if ( *(_DWORD *)v37 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v37);
      }
      else if ( *(_DWORD *)v37 == 1701736521 )
      {
        IppDereferenceNeighbor(v37);
      }
      v47 = 0LL;
      if ( v48 )
      {
        IppDereferenceRoute((volatile signed __int64 *)v48);
        v48 = 0LL;
      }
      v46[0] = 0;
      KeLowerIrql(v29);
    }
    if ( (byte_140236825 & 0x20) == 0 )
    {
      v30 = (volatile signed __int64 *)v47;
LABEL_57:
      v31 = *(_QWORD *)&v46[1];
      PathUnderLock = 0LL;
      goto LABEL_24;
    }
    if ( v35 )
      v43 = **(_QWORD **)(v35 + 16);
    else
      LODWORD(v43) = 0;
    v30 = (volatile signed __int64 *)v47;
    IppLogRouteLookupEvent(
      a1,
      (unsigned int)"IppFindOrCreatePath",
      (_DWORD)v33,
      v43,
      (__int64)v58,
      -1,
      (__int64)v47,
      0,
      v46[0],
      NextHopAtDpcHelper);
    v31 = *(_QWORD *)&v46[1];
    PathUnderLock = 0LL;
  }
LABEL_24:
  *v6 = PathUnderLock;
  if ( v29 != 0xFF )
    KeLowerIrql(v29);
  if ( v31 )
    IppDereferenceLocalAddress(v31);
  if ( v30 )
  {
    if ( *(_DWORD *)v30 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v30);
    }
    else if ( *(_DWORD *)v30 == 1701736521 )
    {
      IppDereferenceNeighbor(v30);
    }
  }
  if ( v48 )
    IppDereferenceRoute((volatile signed __int64 *)v48);
  return (unsigned int)NextHopAtDpcHelper;
}
