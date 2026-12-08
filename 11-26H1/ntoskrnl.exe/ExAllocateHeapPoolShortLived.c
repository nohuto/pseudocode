/*
 * XREFs of ExAllocateHeapPoolShortLived
 * Callers:
 *     ExAllocatePoolShortLived
 * Callees:
 *     ExGetHeapFromType
 *     ExHeapLookasideReplenish
 *     ExpAddTagForBigPages
 *     ExpFreePoolChecks
 *     ExpGetEntryBilledProcess
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerChargeEntry
 *     ExpPoolTrackerReturnLimit
 *     ExpPoolTypeToPoolFlags
 *     ExpRemovePoolTrackerExpansion
 *     ExpRemoveTagForBigPages
 *     ExpReturnPoolQuota
 *     ExpSplitCacheAlignedAllocation
 *     ExReturnPoolQuota
 *     KasanMarkAddressValidNoInline
 *     KasanPoolAllocateNoInline
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmDeterminePoolType
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpFreeHeap
 *     RtlpHpQueryVA
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     ViFreeTrackedPool
 */

ULONG_PTR __fastcall ExAllocateHeapPoolShortLived(
        __int64 a1,
        __int16 a2,
        unsigned __int64 a3,
        unsigned int a4,
        ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR BugCheckParameter4; // r12
  __int16 v6; // r14
  __int16 v7; // r9
  unsigned int v8; // edx
  int v9; // r10d
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rsi
  ULONG_PTR v12; // rbx
  __int64 v13; // r15
  __int64 HeapFromType; // rax
  unsigned __int64 v15; // rdi
  void *Heap; // rax
  unsigned int Number; // eax
  int v18; // r11d
  __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned int v21; // r12d
  __int64 v22; // rsi
  int v23; // eax
  __int64 v24; // r10
  int v25; // r9d
  int v26; // r8d
  __int64 v27; // rdx
  int v28; // r15d
  __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // eax
  __int64 LimitEntry; // rax
  unsigned int v33; // ecx
  unsigned __int64 v34; // rsi
  __int64 v35; // r12
  __int64 v36; // rcx
  unsigned int v37; // eax
  unsigned __int64 v38; // rdi
  _SLIST_HEADER *v39; // rcx
  char v40; // cl
  __int64 v41; // r12
  __int64 v42; // rax
  int v43; // r11d
  __int64 v44; // r8
  ULONG_PTR v45; // rcx
  __int64 v46; // rdi
  int v47; // eax
  ULONG_PTR v48; // r10
  int v49; // r9d
  __int64 v50; // r15
  int v51; // r8d
  __int64 v52; // rdx
  ULONG_PTR v53; // r10
  __int64 v54; // r8
  __int64 v55; // rax
  unsigned int v56; // eax
  __int64 v57; // rdi
  __int64 v58; // rdi
  ULONG_PTR v59; // rax
  __int64 v60; // r15
  unsigned int v61; // r13d
  __int16 v62; // r12
  ULONG_PTR v63; // rsi
  unsigned __int8 v64; // al
  __int64 v65; // r10
  int v66; // r11d
  __int64 v67; // r9
  unsigned int v68; // ecx
  int v69; // r10d
  __int64 v70; // r10
  __int64 v71; // r8
  __int64 v72; // r8
  int v73; // ebx
  unsigned __int64 v74; // rdx
  unsigned __int16 v75; // ax
  _SLIST_HEADER *v76; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-31h] BYREF
  __int64 *v79; // [rsp+48h] [rbp-29h] BYREF
  __int64 v80; // [rsp+50h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-19h] BYREF
  __int64 v82; // [rsp+70h] [rbp-1h]
  _KLOCK_QUEUE_HANDLE v83; // [rsp+78h] [rbp+7h] BYREF
  __int64 v84; // [rsp+D8h] [rbp+67h] BYREF
  ULONG_PTR v85; // [rsp+E0h] [rbp+6Fh] BYREF
  unsigned int v86; // [rsp+E8h] [rbp+77h]

  v86 = a4;
  BugCheckParameter4 = a4;
  LODWORD(BugCheckParameter3) = 0;
  LOBYTE(v85) = 0;
  v6 = a2;
  v7 = (a2 & 2) == 0 ? 2 : 0;
  LODWORD(v84) = (a2 & 2) == 0 ? 2 : 0;
  if ( (a2 & 0x140) == 0 && (ExpPoolFlags & 0x400) != 0 )
  {
    v6 = a2 & 0xFF3F | 0x40;
  }
  v8 = BugCheckParameter2;
  v9 = 1;
  v10 = 1LL;
  if ( a3 )
  {
    v10 = a3;
  }
  v79 = (__int64 *)v10;
  if ( (_DWORD)BugCheckParameter2 != 0x80000000 && (unsigned int)BugCheckParameter2 >= (unsigned __int16)KeNumberNodes )
  {
    KeBugCheckEx(0xC2u, 0xEuLL, (unsigned int)BugCheckParameter2, v6 & 0xDFF, BugCheckParameter4);
  }
  LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)(v6 & 8);
  if ( (v6 & 8) != 0 )
  {
    v11 = v10 + (unsigned int)ExpCacheAlignExtra;
    if ( v11 < v10 )
    {
LABEL_10:
      v12 = 0LL;
      goto LABEL_132;
    }
  }
  else
  {
    v11 = v10;
  }
  if ( a1 )
  {
    if ( (_DWORD)BugCheckParameter2 == 0x80000000 )
    {
      v8 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
    }
    v13 = *(_QWORD *)(a1 + 16 * (v8 + 5LL));
  }
  else
  {
    HeapFromType = ExGetHeapFromType(v6 & 0xFFF, BugCheckParameter2, 0);
    v7 = v84;
    v13 = HeapFromType;
  }
  if ( v11 > 0xFE0 )
  {
    v15 = (v10 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( (((_WORD)v10 + 15) & 0xFF0u) > 0xFC0 || ((v10 + 15) & 0xFFFFFFFFFFFF0000uLL) != 0 || v15 <= 0xFC0 )
    {
      v15 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    if ( v15 < v10 )
    {
      v12 = 0LL;
      goto LABEL_132;
    }
    if ( (v15 & 0xFFF) != 0 || v15 > *(unsigned int *)(v13 + 528) )
    {
      Heap = RtlpHpAllocateHeap(v13, v15, v7);
    }
    else
    {
      Heap = RtlpHpAllocateHeapBackend(v13, v15, v15, (v6 & 2) == 0 ? 2 : 0);
    }
    v12 = (ULONG_PTR)Heap;
    if ( !Heap )
    {
      v12 = 0LL;
      goto LABEL_132;
    }
    if ( (unsigned int)ExpAddTagForBigPages((unsigned __int64)Heap, BugCheckParameter4, v15, v6 & 0xFFF, 0, 0) )
    {
      LODWORD(BugCheckParameter2) = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (_DWORD)BugCheckParameter4 == PoolHitTag )
      {
        __debugbreak();
      }
      Number = KeGetPcr()->Prcb.Number;
      v18 = PoolTrackTableMask;
      BugCheckParameter3 = PoolTrackTableMask;
      v19 = (__int64)*(&ExPoolTagTables + Number);
      v84 = v19;
      v20 = v86;
      v21 = ((40543 * BugCheckParameter4) ^ ((40543 * BugCheckParameter4) >> 32)) & PoolTrackTableMask;
      v22 = v19 + 80LL * v21;
      v23 = *(_DWORD *)v22;
      if ( *(_DWORD *)v22 == v86 )
      {
LABEL_40:
        v28 = ExpPoolTrackerChargeEntry((v6 & 0x100) == 0LL, v15, v22);
LABEL_41:
        if ( byte_140FC9B48 )
        {
          KasanPoolAllocateNoInline(v12, v15, v12, (__int64)v79, (v6 & 0x110) == 256LL);
        }
        goto LABEL_43;
      }
      v24 = PoolTrackTableSize - 1;
      LODWORD(BugCheckParameter2) = v21;
      v80 = PoolTrackTableSize - 1;
      v25 = v21;
      while ( 1 )
      {
        if ( !v23 )
        {
          v26 = *(_DWORD *)(PoolTrackTable + 80LL * v21);
          if ( v26 )
          {
            *(_DWORD *)v22 = v26;
            v19 = v84;
            v27 = *(_QWORD *)(PoolTrackTable + 80LL * v21 + 72);
            if ( v27 )
            {
              *(_QWORD *)(v22 + 72) = v27;
            }
            goto LABEL_39;
          }
          if ( v21 != v24 )
          {
            KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
            v85 = PoolTrackTable;
            if ( !*(_DWORD *)(PoolTrackTable + 80LL * v21) )
            {
              LimitEntry = ExpPlFindLimitEntry(v86);
              *(_QWORD *)(v85 + 80LL * v21 + 72) = LimitEntry;
              v33 = v86;
              *(_QWORD *)(v22 + 72) = LimitEntry;
              *(_DWORD *)(PoolTrackTable + 80LL * v21) = v33;
              *(_DWORD *)v22 = v33;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v20 = v86;
            v25 = BugCheckParameter2;
            v24 = v80;
            v18 = BugCheckParameter3;
            v19 = v84;
            goto LABEL_39;
          }
          v19 = v84;
        }
        if ( (v18 & (v21 + 1)) == v25 )
        {
          ExpInsertPoolTrackerExpansion(v20, v15, v6 & 0xFFB | 0x200000000LL);
          v28 = 1;
          goto LABEL_41;
        }
        v21 = v18 & (v21 + 1);
LABEL_39:
        v22 = v19 + 80LL * v21;
        v23 = *(_DWORD *)v22;
        if ( *(_DWORD *)v22 == v20 )
        {
          goto LABEL_40;
        }
      }
    }
LABEL_68:
    RtlpHpFreeHeap(v13, v12);
    goto LABEL_10;
  }
  v34 = (v11 + 31) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v34 - 513 > 0xD7F )
  {
    goto LABEL_66;
  }
  v35 = *(_QWORD *)(v13 + 56);
  v36 = (unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)v34 >> 4];
  v34 = (unsigned __int16)RtlpBucketBlockSizes[v36];
  if ( !v35 )
  {
    goto LABEL_66;
  }
  v37 = v36 - 33;
  v38 = (unsigned __int64)(unsigned int)(v36 - 33) << 6;
  LODWORD(BugCheckParameter2) = v36 - 33;
  *(_DWORD *)(v38 + v35 + 84) += v9;
  v39 = (_SLIST_HEADER *)(v35 + v38 + 64);
  if ( LOWORD(v39->Alignment) )
  {
    v12 = (ULONG_PTR)RtlpInterlockedPopEntrySList(v39);
    if ( v12 )
    {
      goto LABEL_62;
    }
    v37 = BugCheckParameter2;
    v9 = 1;
  }
  *(_DWORD *)(v38 + v35 + 88) += v9;
  v12 = (ULONG_PTR)ExHeapLookasideReplenish(v35, v37, v13, v34);
LABEL_62:
  if ( (v6 & 2) != 0 )
  {
    if ( v12 )
    {
      goto LABEL_67;
    }
LABEL_66:
    v12 = (ULONG_PTR)RtlpHpAllocateHeap(v13, v34, v84);
    if ( !v12 )
    {
      goto LABEL_10;
    }
    goto LABEL_67;
  }
  if ( !v12 )
  {
    goto LABEL_66;
  }
  RtlHeapZero((_OWORD *)(v12 + 16), v34 - 16);
LABEL_67:
  if ( (int)ExpPoolFlagsToPoolType(v6 & 0xFFF, v6 & 0x10, (int *)&BugCheckParameter3, &v85, &v84) < 0 )
  {
    goto LABEL_68;
  }
  v40 = BugCheckParameter3;
  if ( (v6 & 1) != 0 )
  {
    v40 = BugCheckParameter3 | 8;
  }
  v41 = v86;
  *(_DWORD *)(v12 + 4) = v86;
  *(_BYTE *)v12 = 0;
  *(_BYTE *)(v12 + 2) = v34 >> 4;
  *(_QWORD *)&v83.OldIrql = 0LL;
  *(_BYTE *)(v12 + 3) = v40 & 0x6D | 2;
  v42 = (unsigned int)PoolHitTag;
  LODWORD(BugCheckParameter2) = 0;
  v83.LockQueue = 0LL;
  if ( (_DWORD)v41 == PoolHitTag )
  {
    __debugbreak();
  }
  LODWORD(v42) = KeGetPcr()->Prcb.Number;
  v43 = PoolTrackTableMask;
  v44 = (__int64)*(&ExPoolTagTables + v42);
  v84 = v44;
  v82 = PoolTrackTableMask;
  v45 = ((40543 * v41) ^ ((unsigned __int64)(40543 * v41) >> 32)) & PoolTrackTableMask;
  v85 = v45;
  v46 = v44 + 80 * (((40543 * (int)v41) ^ ((unsigned __int64)(40543 * v41) >> 32)) & (unsigned int)PoolTrackTableMask);
  v47 = *(_DWORD *)v46;
  if ( *(_DWORD *)v46 == (_DWORD)v41 )
  {
LABEL_80:
    v28 = ExpPoolTrackerChargeEntry((v6 & 0x100) == 0LL, v34, v46);
    goto LABEL_81;
  }
  v48 = PoolTrackTableSize - 1;
  LODWORD(BugCheckParameter2) = v45;
  BugCheckParameter3 = PoolTrackTableSize - 1;
  v49 = v45;
  while ( 1 )
  {
    if ( !v47 )
    {
      v50 = 10LL * (unsigned int)v45;
      v51 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v45);
      if ( v51 )
      {
        *(_DWORD *)v46 = v51;
        v44 = v84;
        v52 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v45 + 72);
        if ( v52 )
        {
          *(_QWORD *)(v46 + 72) = v52;
        }
        goto LABEL_79;
      }
      if ( (unsigned int)v45 != v48 )
      {
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &v83);
        v80 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 8 * v50) )
        {
          v55 = ExpPlFindLimitEntry(v41);
          *(_QWORD *)(v80 + 8 * v50 + 72) = v55;
          *(_QWORD *)(v46 + 72) = v55;
          *(_DWORD *)(PoolTrackTable + 8 * v50) = v41;
          *(_DWORD *)v46 = v41;
        }
        KeReleaseInStackQueuedSpinLock(&v83);
        LODWORD(v45) = v85;
        v49 = BugCheckParameter2;
        v48 = BugCheckParameter3;
        v43 = v82;
        v44 = v84;
        goto LABEL_79;
      }
      v44 = v84;
    }
    v56 = v43 & (v45 + 1);
    if ( v56 == v49 )
    {
      break;
    }
    LODWORD(v45) = v43 & (v45 + 1);
    v85 = v56;
LABEL_79:
    v46 = v44 + 80LL * (unsigned int)v45;
    v47 = *(_DWORD *)v46;
    if ( *(_DWORD *)v46 == (_DWORD)v41 )
    {
      goto LABEL_80;
    }
  }
  ExpInsertPoolTrackerExpansion(v41, v34, v6 & 0x3C9 | 0x200000000LL);
  v28 = 1;
LABEL_81:
  v53 = v12;
  if ( LockHandle.LockQueue.Next )
  {
    v12 = ExpSplitCacheAlignedAllocation(v12);
  }
  v54 = v12 + 16;
  v12 += 16LL;
  if ( byte_140FC9B48 )
  {
    KasanPoolAllocateNoInline(v53, v34, v54, (__int64)v79, (v6 & 0x110) == 256LL);
  }
LABEL_43:
  if ( v28 )
  {
    if ( !v12 )
    {
      goto LABEL_132;
    }
    return v12;
  }
  BugCheckParameter3 = 0LL;
  LODWORD(BugCheckParameter2) = 0;
  v80 = 0LL;
  v85 = 0LL;
  LockHandle.LockQueue = 0LL;
  *(_WORD *)((char *)&LockHandle.LockQueue.Next + 1) = 1;
  LOBYTE(LockHandle.LockQueue.Next) = 3;
  if ( (_WORD)v12 )
  {
    v31 = 0;
LABEL_95:
    v84 = 0x100000000100000LL;
    v58 = *((unsigned int *)&v84 + v31);
    v57 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v12 & ~(v58 - 1)) + 0x10) ^ v12 & ~(v58 - 1)) - 192LL * v31 - 320;
  }
  else
  {
    v29 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((v12 - qword_140E68A48) >> 20));
    if ( v29 && (_DWORD)v29 != 3 )
    {
      v31 = v29 - 1;
      goto LABEL_95;
    }
    v79 = 0LL;
    LODWORD(v84) = 0;
    RtlpHpQueryVA(v12, v30, (__int64 *)&v79, (int *)&v84);
    v57 = *v79;
  }
  if ( !v57 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, v12, 0LL);
  }
  v79 = 0LL;
  if ( (v12 & 0xFFF) != 0 )
  {
    v63 = v12 - 16;
    if ( (unsigned __int64)(ExpGetEntryBilledProcess(v12 - 16) - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ExReturnPoolQuota(v12);
    }
    v64 = *(_BYTE *)(v12 - 13);
    if ( (v64 & 4) != 0 )
    {
      v65 = (unsigned __int8)*(_WORD *)v63;
      v63 -= 16 * v65;
      v79 = (__int64 *)(16 * v65);
      *(_BYTE *)(v63 + 3) |= 4u;
      v64 = *(_BYTE *)(v63 + 3);
    }
    v61 = *(_DWORD *)(v63 + 4);
    v62 = ExpPoolTypeToPoolFlags(v64, v64 & 8);
    v60 = 16LL * (unsigned __int8)*(_WORD *)(v63 + 2);
  }
  else
  {
    v59 = MmDeterminePoolType(v12);
    ExpRemoveTagForBigPages(v12, v59, 1, &BugCheckParameter2, &v80, &BugCheckParameter3, &v85);
    v60 = BugCheckParameter3;
    v61 = BugCheckParameter2;
    v62 = v80;
    if ( v85 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ExpReturnPoolQuota((struct _KPROCESS *)v85, BugCheckParameter3, v80, BugCheckParameter2);
    }
    v63 = v12;
  }
  ExpFreePoolChecks((__int64 *)v63, v61, v60, v62, v12);
  LODWORD(BugCheckParameter2) = 0;
  if ( v61 == PoolHitTag )
  {
    __debugbreak();
  }
  v66 = PoolTrackTableMask;
  v67 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
  v84 = v67;
  v68 = ((40543 * v61) ^ ((40543 * (unsigned __int64)v61) >> 32)) & PoolTrackTableMask;
  LODWORD(BugCheckParameter2) = v68;
  while ( 1 )
  {
LABEL_116:
    v71 = v67 + 80LL * v68;
    if ( *(_DWORD *)v71 == v61 )
    {
      ExpPoolTrackerReturnLimit((v62 & 0x100) == 0LL, v60, v71);
      goto LABEL_118;
    }
    if ( *(_DWORD *)v71 )
    {
      break;
    }
    v69 = *(_DWORD *)(PoolTrackTable + 80LL * v68);
    if ( !v69 )
    {
      v67 = v84;
      break;
    }
    *(_DWORD *)v71 = v69;
    v70 = *(_QWORD *)(PoolTrackTable + 80LL * v68 + 72);
    v67 = v84;
    if ( v70 )
    {
      *(_QWORD *)(v71 + 72) = v70;
    }
  }
  if ( (v66 & (v68 + 1)) != (_DWORD)BugCheckParameter2 )
  {
    v68 = v66 & (v68 + 1);
    goto LABEL_116;
  }
  ExpRemovePoolTrackerExpansion(v61, v60, v62 & 0xFFFB);
LABEL_118:
  if ( (v62 & 0x400) != 0 )
  {
    ViFreeTrackedPool(v12, v60 - (_QWORD)v79, (v62 & 0x100) != 0LL, 0);
  }
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(v63, v60);
  }
  if ( (unsigned __int64)(v60 - 513) > 0xD7F )
  {
    goto LABEL_129;
  }
  v72 = *(_QWORD *)(v57 + 56);
  if ( !v72 )
  {
    goto LABEL_129;
  }
  v73 = 1;
  v74 = (unsigned __int64)((unsigned int)(unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(v60 + 15) >> 4] - 33) << 6;
  v75 = *(_WORD *)(v74 + v72 + 80);
  ++*(_DWORD *)(v74 + v72 + 92);
  v76 = (_SLIST_HEADER *)(v72 + v74 + 64);
  if ( LOWORD(v76->Alignment) >= v75 )
  {
    ++*(_DWORD *)(v74 + v72 + 96);
    v73 = 0;
  }
  else
  {
    RtlpInterlockedPushEntrySList(v76, (PSLIST_ENTRY)v63);
  }
  if ( !v73 )
  {
LABEL_129:
    RtlpHpFreeHeap(v57, v63);
  }
  v12 = 0LL;
LABEL_132:
  if ( (v6 & 0x20) != 0 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return v12;
}
