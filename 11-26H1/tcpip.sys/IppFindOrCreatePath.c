/*
 * XREFs of IppFindOrCreatePath
 * Callers:
 *     IppEvaluateSortInformation
 *     IppGetAllBestRouteParameters
 *     IppJoinPath
 *     IppRouteToDestination
 *     Ipv4SetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _IppReferencePath
 *     IppAllocatePathUnderLock
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindNextHopAtDpcHelper
 *     IppFindPathUnderLock
 *     IppFindSourceAtDpcHelper
 *     IppGetNextHopFromPath
 *     IppLogRouteLookupEvent
 *     memcmp
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        void *a2,
        unsigned int a3,
        _LIST_ENTRY *a4,
        _LIST_ENTRY *a5,
        _QWORD *a6)
{
  _QWORD *v6; // r12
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
  _QWORD *p_Flink; // rsi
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
  int *v33; // r13
  KIRQL v34; // al
  __int64 v35; // rsi
  __int64 v36; // r9
  volatile signed __int64 *v37; // rsi
  __int64 SourceAtDpcHelper; // rax
  int i; // ecx
  _LIST_ENTRY *v40; // rax
  volatile signed __int64 *NextHopFromPath; // rbx
  __int128 *v42; // r9
  __int128 *v43; // r9
  int v44; // [rsp+28h] [rbp-81h]
  __int64 v45; // [rsp+38h] [rbp-71h]
  PVOID *v46; // [rsp+38h] [rbp-71h]
  KIRQL v47; // [rsp+50h] [rbp-59h]
  int v48[3]; // [rsp+54h] [rbp-55h] BYREF
  PVOID v49; // [rsp+60h] [rbp-49h] BYREF
  PVOID v50; // [rsp+68h] [rbp-41h]
  PVOID P; // [rsp+70h] [rbp-39h]
  int v52; // [rsp+78h] [rbp-31h]
  unsigned int v53; // [rsp+7Ch] [rbp-2Dh]
  int v54; // [rsp+80h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-9h]
  _KLOCK_QUEUE_HANDLE v57; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v58; // [rsp+100h] [rbp+57h] BYREF
  void *Buf2; // [rsp+108h] [rbp+5Fh]
  _LIST_ENTRY *v60; // [rsp+118h] [rbp+6Fh]

  v60 = a4;
  Buf2 = a2;
  v6 = a6;
  v9 = *(_DWORD *)(a1 + 20);
  LOBYTE(v58) = 0;
  memset(&v57, 0, sizeof(v57));
  P = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  memset(v48, 0, sizeof(v48));
  v54 = v9;
  v10 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          (__int64)a2,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) | 0x80000000;
  v53 = v10;
  v47 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = LockArray_high & *(_DWORD *)(a1 + 840);
  v56 = LockArray_high;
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
  v52 = a3 & 0xFFFFFFF;
  v17 = a3 >> 28;
  while ( NextEntryHashTable )
  {
    if ( memcmp((const void *)NextEntryHashTable[-2].Signature, Buf2, v15) )
    {
      goto LABEL_32;
    }
    v18 = *(_DWORD *)(a1 + 20);
    p_Flink = &NextEntryHashTable[-2].Linkage.Flink;
    Flink = NextEntryHashTable[-2].Linkage.Flink;
    v21 = (int)NextEntryHashTable[-1].Linkage.Flink;
    Blink = Flink->Blink;
    if ( (NextEntryHashTable[-1].Signature & 0x100) != 0 )
    {
      goto LABEL_32;
    }
    if ( a5 )
    {
      v26 = a5 == Flink;
      goto LABEL_18;
    }
    Signature = NextEntryHashTable[-1].Signature;
    if ( (Signature & 1) != 0 && v18 == v21 )
    {
      goto LABEL_32;
    }
    if ( v60 )
    {
      v25 = v60 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v18 == v21 )
      {
        goto LABEL_32;
      }
      if ( !v52 )
      {
        if ( (Signature & 4) != 0 && v18 == v21 )
        {
          goto LABEL_32;
        }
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
      v25 = v52 == v24;
    }
    if ( !v25 )
    {
      goto LABEL_32;
    }
LABEL_17:
    v26 = ((__int64)Flink[3].Blink & 1) == 0;
LABEL_18:
    if ( v26 && v18 == v21 )
    {
      IppReferencePath((__int64)&NextEntryHashTable[-2]);
      p_Signature = (__int64)&NextEntryHashTable[-1].Signature;
      goto LABEL_21;
    }
LABEL_32:
    NextEntryHashTable = RtlGetNextEntryHashTable(
                           (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
                           (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)&LockHandle);
  }
  p_Flink = 0LL;
  p_Signature = 40LL;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(a1
                                                  + ((unsigned __int64)((unsigned int)v56 & *(_DWORD *)(a1 + 840)) << 6)
                                                  + 896));
  KeLowerIrql(v47);
  if ( p_Flink )
  {
    NextHopAtDpcHelper = 0;
    *v6 = p_Flink;
    v29 = -1;
    if ( (unk_140236825 & 0x20) != 0 )
    {
      NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath(p_Flink);
      v42 = a5 ? (__int128 *)a5[1].Flink->Flink : 0LL;
      LOBYTE(v45) = 0;
      IppLogRouteLookupEvent(
        a1,
        "IppFindPath",
        Buf2,
        v42,
        (__int64)v60,
        -1,
        (__int64)NextHopFromPath,
        v45,
        *(_BYTE *)p_Signature & 7,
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
    v31 = *(_QWORD *)&v48[1];
  }
  else
  {
    v33 = (int *)Buf2;
    while ( 1 )
    {
      v34 = KfRaiseIrql(2u);
      v35 = (__int64)a5;
      v29 = v34;
      v46 = &v49;
      LOBYTE(v44) = (_BYTE)v58 == 0;
      NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(a1, v60, v33, a3, a5, v44);
      if ( NextHopAtDpcHelper < 0 )
      {
        break;
      }
      v36 = v35;
      v37 = (volatile signed __int64 *)v49;
      LOBYTE(v58) = 0;
      P = v49;
      SourceAtDpcHelper = IppFindSourceAtDpcHelper(v33, (__int64)v49, (__int64)v60, v36, v48, &v58);
      *(_QWORD *)&v48[1] = SourceAtDpcHelper;
      if ( !(_BYTE)v58 )
      {
        if ( SourceAtDpcHelper )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &v57);
          for ( i = 0; i <= *(_DWORD *)(a1 + 840); ++i )
          {
            while ( *(_DWORD *)(((__int64)i << 6) + a1 + 896) )
            {
              ;
            }
          }
          v40 = a5;
          if ( v60 && !a5 )
          {
            v40 = *(_LIST_ENTRY **)&v48[1];
          }
          p_Flink = IppFindPathUnderLock(a1, v53, v33, a3, v60, v40, 1);
          if ( p_Flink
            || (v30 = (volatile signed __int64 *)P,
                (p_Flink = (_QWORD *)IppAllocatePathUnderLock(
                                       a1,
                                       v48[0],
                                       v33,
                                       *(__int64 *)&v48[1],
                                       (__int64)P,
                                       (__int64)v50,
                                       v54)) != 0LL) )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
            goto LABEL_23;
          }
          NextHopAtDpcHelper = -1073741670;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
          goto LABEL_57;
        }
        v30 = (volatile signed __int64 *)P;
        NextHopAtDpcHelper = -1073741251;
        v31 = 0LL;
        p_Flink = 0LL;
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
      v49 = 0LL;
      if ( v50 )
      {
        IppDereferenceRoute((volatile signed __int64 *)v50);
        v50 = 0LL;
      }
      v48[0] = 0;
      KeLowerIrql(v29);
    }
    if ( (unk_140236825 & 0x20) == 0 )
    {
      v30 = (volatile signed __int64 *)v49;
LABEL_57:
      v31 = *(_QWORD *)&v48[1];
      p_Flink = 0LL;
      goto LABEL_24;
    }
    if ( v35 )
    {
      v43 = **(__int128 ***)(v35 + 16);
    }
    else
    {
      v43 = 0LL;
    }
    v30 = (volatile signed __int64 *)v49;
    LOBYTE(v46) = 0;
    IppLogRouteLookupEvent(
      a1,
      "IppFindOrCreatePath",
      v33,
      v43,
      (__int64)v60,
      -1,
      (__int64)v49,
      (__int64)v46,
      v48[0],
      NextHopAtDpcHelper);
    v31 = *(_QWORD *)&v48[1];
    p_Flink = 0LL;
  }
LABEL_24:
  *v6 = p_Flink;
  if ( v29 != 0xFF )
  {
    KeLowerIrql(v29);
  }
  if ( v31 )
  {
    IppDereferenceLocalAddress(v31);
  }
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
  if ( v50 )
  {
    IppDereferenceRoute((volatile signed __int64 *)v50);
  }
  return (unsigned int)NextHopAtDpcHelper;
}
