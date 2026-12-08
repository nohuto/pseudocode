/*
 * XREFs of ExAllocateContiguousHeapPool
 * Callers:
 *     MiAllocateContiguousMemory
 * Callees:
 *     EtwTracePool
 *     ExpAddTagForBigPages
 *     ExpFreeHeapSpecialPool
 *     ExpFreePoolChecks
 *     ExpGetEntryBilledProcess
 *     ExpHpIsSpecialPoolHeap
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerChargeEntry
 *     ExpPoolTrackerReturnLimit
 *     ExpPoolTypeToPoolFlags
 *     ExpRemovePoolTrackerExpansion
 *     ExpRemoveTagForBigPages
 *     ExpReturnPoolQuota
 *     ExReturnPoolQuota
 *     KasanMarkAddressValidNoInline
 *     KasanPoolAllocateNoInline
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmDeterminePoolType
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpFreeHeap
 *     RtlpHpQueryVA
 *     RtlpInterlockedPushEntrySList
 *     ViFreeTrackedPool
 */

unsigned __int64 ExAllocateContiguousHeapPool(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, ...)
{
  unsigned int v3; // r9d
  __int64 v4; // rsi
  unsigned __int64 v5; // r14
  _OWORD *HeapBackend; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r15
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int16 v12; // dx
  int v13; // r10d
  unsigned __int64 v14; // r13
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // r9
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rcx
  __int64 LimitEntry; // rax
  int v22; // r13d
  int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rsi
  __int64 v28; // rcx
  ULONG_PTR v29; // rax
  struct _KPROCESS *v30; // rcx
  int v31; // r10d
  ULONG_PTR v32; // r15
  __int64 v33; // r12
  ULONG_PTR v34; // rax
  ULONG_PTR v35; // r14
  unsigned __int8 v36; // al
  __int64 v37; // r11
  __int64 v38; // rax
  __int16 v39; // cx
  __int64 v40; // rax
  __int16 v41; // dx
  int v42; // r11d
  unsigned __int64 v43; // r9
  int v44; // ecx
  unsigned int v45; // edx
  int v46; // r10d
  __int64 v47; // r10
  __int64 v48; // r8
  __int64 v49; // rdx
  unsigned __int64 v50; // r8
  unsigned __int16 v51; // ax
  _SLIST_HEADER *v52; // rcx
  __int64 *v54; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-38h] BYREF
  __int64 v56; // [rsp+50h] [rbp-30h] BYREF
  __int128 v57; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v60; // [rsp+D8h] [rbp+58h] BYREF
  __int64 v61; // [rsp+E0h] [rbp+60h] BYREF
  __int64 v62; // [rsp+E8h] [rbp+68h]
  va_list va2; // [rsp+F0h] [rbp+70h] BYREF
  va_list va; // [rsp+D8h] [rbp+58h]
  va_list va1; // [rsp+E0h] [rbp+60h]

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v60 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v61 = va_arg(va2, _QWORD);
  v62 = va_arg(va2, _QWORD);
  v3 = v61;
  if ( (_DWORD)v61 == 0x80000000 )
  {
    v3 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  v4 = *((_QWORD *)&unk_140E6C3C8 + 1048 * (v3 < dword_140E6C3B4 ? v3 : 0));
  if ( a1 > *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22272LL)
    || a2 < *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22280LL)
    || (unsigned __int64)(a3 - 1) <= 0x1FE
    || (*(_BYTE *)(v4 + 333) & 7) == 0
    || v60 >= *(unsigned int *)(v4 + 528) )
  {
    return 0LL;
  }
  v5 = (v60 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  HeapBackend = RtlpHpAllocateHeapBackend(v4, v5, v5, 0x800000);
  v7 = 0LL;
  v8 = (unsigned __int64)HeapBackend;
  if ( HeapBackend )
  {
    v9 = (unsigned int)v62;
    if ( !(unsigned int)ExpAddTagForBigPages((unsigned __int64)HeapBackend, v62, v5, 64, 0, 0) )
    {
      v10 = v8;
      goto LABEL_11;
    }
    LODWORD(v54) = 0;
    LOBYTE(v61) = 0;
    LOBYTE(BugCheckParameter2) = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (_DWORD)v9 == PoolHitTag )
    {
      __debugbreak();
    }
    v11 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v11 = ExpPoolFlagsToPoolType(64LL, 0, (int *)&v54, (__int64 *)va1, &BugCheckParameter2);
      if ( (int)v11 >= 0 )
      {
        v12 = (__int16)v54;
        if ( (_BYTE)v61 )
        {
          v12 = (unsigned __int16)v54 | 8;
        }
        EtwTracePool(3616, v12, v9, v8, v5);
      }
    }
    LODWORD(v11) = KeGetPcr()->Prcb.Number;
    v13 = PoolTrackTableMask;
    BugCheckParameter3 = (ULONG_PTR)*(&ExPoolTagTables + v11);
    v56 = PoolTrackTableMask;
    v14 = ((40543 * v9) ^ ((unsigned __int64)(40543 * v9) >> 32)) & PoolTrackTableMask;
    v15 = BugCheckParameter3
        + 80 * (((40543 * (int)v9) ^ ((unsigned __int64)(40543 * v9) >> 32)) & (unsigned int)PoolTrackTableMask);
    v16 = *(_DWORD *)v15;
    if ( *(_DWORD *)v15 == (_DWORD)v9 )
    {
LABEL_31:
      v22 = 1;
      v23 = ExpPoolTrackerChargeEntry(1, v5, v15);
      goto LABEL_32;
    }
    v17 = PoolTrackTableSize - 1;
    LODWORD(v61) = ((40543 * v9) ^ ((unsigned __int64)(40543 * v9) >> 32)) & PoolTrackTableMask;
    *(_QWORD *)&v57 = PoolTrackTableSize - 1;
    v18 = v61;
    while ( 1 )
    {
      if ( !v16 )
      {
        v19 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v14);
        if ( v19 )
        {
          *(_DWORD *)v15 = v19;
          v20 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v14 + 72);
          if ( v20 )
          {
            *(_QWORD *)(v15 + 72) = v20;
          }
          goto LABEL_30;
        }
        if ( (unsigned int)v14 != v17 )
        {
          KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
          BugCheckParameter2 = PoolTrackTable;
          if ( !*(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v14) )
          {
            LimitEntry = ExpPlFindLimitEntry(v9);
            *(_QWORD *)(BugCheckParameter2 + 80LL * (unsigned int)v14 + 72) = LimitEntry;
            *(_QWORD *)(v15 + 72) = LimitEntry;
            *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v14) = v9;
            *(_DWORD *)v15 = v9;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v18 = v61;
          v17 = v57;
          v13 = v56;
          goto LABEL_30;
        }
      }
      LODWORD(v14) = v13 & (v14 + 1);
      if ( (_DWORD)v14 == v18 )
      {
        ExpInsertPoolTrackerExpansion(v9, v5, 64LL);
        v22 = 1;
        v23 = 1;
LABEL_32:
        if ( byte_140FC9B48 )
        {
          KasanPoolAllocateNoInline(v8, v5, v8, v60, 0);
        }
        if ( v23 )
        {
          return v8;
        }
        BugCheckParameter3 = 0LL;
        LODWORD(v61) = 0;
        v56 = 0LL;
        BugCheckParameter2 = 0LL;
        v57 = 0LL;
        *(_WORD *)((char *)&v57 + 1) = 1;
        LOBYTE(v57) = 3;
        if ( (_WORD)v8 )
        {
          v26 = 0;
LABEL_42:
          v60 = 0x100000000100000LL;
          v27 = *((unsigned int *)va + v26);
          v4 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v8 & ~(v27 - 1)) + 0x10) ^ v8 & ~(v27 - 1)) - 192LL * v26 - 320;
        }
        else
        {
          v24 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((v8 - qword_140E68A48) >> 20));
          if ( v24 && (_DWORD)v24 != 3 )
          {
            v26 = v24 - 1;
            goto LABEL_42;
          }
          v54 = 0LL;
          LODWORD(v60) = 0;
          RtlpHpQueryVA(v8, v25, (__int64 *)&v54, (int *)va);
          v4 = *v54;
        }
        if ( !v4 )
        {
          KeBugCheckEx(0xC2u, 0LL, 0LL, v8, 0LL);
        }
        if ( ExpSpecialAllocations && (unsigned int)ExpHpIsSpecialPoolHeap(v4) )
        {
          _InterlockedDecrement(&ExpSpecialAllocations);
          ExpFreeHeapSpecialPool(v28, v8);
          return v7;
        }
        *(_QWORD *)&v57 = 0LL;
        if ( (v8 & 0xFFF) != 0 )
        {
          v35 = v8 - 16;
          BugCheckParameter2 = ExpGetEntryBilledProcess(v8 - 16);
          if ( BugCheckParameter2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            ExReturnPoolQuota(v8);
          }
          v36 = *(_BYTE *)(v8 - 13);
          if ( (v36 & 4) != 0 )
          {
            v37 = (unsigned __int8)*(_WORD *)v35;
            v35 -= 16 * v37;
            *(_QWORD *)&v57 = 16 * v37;
            *(_BYTE *)(v35 + 3) |= 4u;
            v36 = *(_BYTE *)(v35 + 3);
          }
          LODWORD(BugCheckParameter2) = *(_DWORD *)(v35 + 4);
          v38 = ExpPoolTypeToPoolFlags(v36, v36 & 8);
          v39 = *(_WORD *)(v35 + 2);
          v33 = v38;
          v56 = v35 + 16;
          v32 = 16LL * (unsigned __int8)v39;
        }
        else
        {
          v29 = MmDeterminePoolType(v8);
          ExpRemoveTagForBigPages(v8, v29, 1, (__int64 *)va1, &v56, &BugCheckParameter3, &BugCheckParameter2);
          v30 = (struct _KPROCESS *)BugCheckParameter2;
          v31 = v61;
          v32 = BugCheckParameter3;
          v33 = v56;
          v34 = BugCheckParameter2 - 1;
          LODWORD(BugCheckParameter2) = v61;
          if ( v34 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            ExpReturnPoolQuota(v30, BugCheckParameter3, v56, v61);
            v31 = v61;
          }
          v35 = v8;
          v56 = v8;
        }
        ExpFreePoolChecks((__int64 *)v35, v31, v32, v33, v8);
        v40 = (unsigned int)PoolHitTag;
        LODWORD(v54) = 0;
        LOBYTE(v61) = 0;
        LOBYTE(v60) = 0;
        if ( (_DWORD)BugCheckParameter2 == PoolHitTag )
        {
          __debugbreak();
        }
        if ( (v33 & 0x200000000LL) == 0 )
        {
          v40 = DWORD1(PerfGlobalGroupMask[0]);
          if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
          {
            v40 = ExpPoolFlagsToPoolType(v33, v33 & 0x10, (int *)&v54, (__int64 *)va1, (unsigned __int64 *)va);
            if ( (int)v40 >= 0 )
            {
              v41 = (__int16)v54;
              if ( (_BYTE)v61 )
              {
                v41 = (unsigned __int16)v54 | 8;
              }
              EtwTracePool(3618, v41, BugCheckParameter2, v56, v32);
            }
          }
        }
        LODWORD(v40) = KeGetPcr()->Prcb.Number;
        v42 = PoolTrackTableMask;
        v43 = (unsigned __int64)*(&ExPoolTagTables + v40);
        v60 = v43;
        v44 = BugCheckParameter2;
        v45 = ((40543 * BugCheckParameter2) ^ ((40543 * (unsigned __int64)(unsigned int)BugCheckParameter2) >> 32)) & PoolTrackTableMask;
        LODWORD(v61) = v45;
        while ( 1 )
        {
          v48 = v43 + 80LL * v45;
          if ( *(_DWORD *)v48 == v44 )
          {
            ExpPoolTrackerReturnLimit((v33 & 0x100) == 0, v32, v48);
            goto LABEL_74;
          }
          if ( !*(_DWORD *)v48 )
          {
            v46 = *(_DWORD *)(PoolTrackTable + 80LL * v45);
            if ( v46 )
            {
              *(_DWORD *)v48 = v46;
              v47 = *(_QWORD *)(PoolTrackTable + 80LL * v45 + 72);
              v43 = v60;
              if ( v47 )
              {
                *(_QWORD *)(v48 + 72) = v47;
              }
              continue;
            }
            v43 = v60;
          }
          if ( (v42 & (v45 + 1)) == (_DWORD)v61 )
          {
            ExpRemovePoolTrackerExpansion(v44, v32, v33 & 0xFFFB);
LABEL_74:
            if ( (v33 & 0x400) != 0 )
            {
              ViFreeTrackedPool(v8, v32 - v57, (v33 & 0x100) != 0, 0);
            }
            if ( byte_140FC9B48 )
            {
              KasanMarkAddressValidNoInline(v35, v32);
            }
            if ( v32 - 513 > 0xD7F )
            {
              goto LABEL_85;
            }
            v49 = *(_QWORD *)(v4 + 56);
            if ( !v49 )
            {
              goto LABEL_85;
            }
            v50 = (unsigned __int64)((unsigned int)(unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(v32 + 15) >> 4]
                                   - 33) << 6;
            v51 = *(_WORD *)(v50 + v49 + 80);
            ++*(_DWORD *)(v50 + v49 + 92);
            v52 = (_SLIST_HEADER *)(v49 + v50 + 64);
            if ( LOWORD(v52->Alignment) >= v51 )
            {
              ++*(_DWORD *)(v50 + v49 + 96);
              v22 = 0;
            }
            else
            {
              RtlpInterlockedPushEntrySList(v52, (PSLIST_ENTRY)v35);
            }
            if ( !v22 )
            {
LABEL_85:
              v10 = v35;
LABEL_11:
              RtlpHpFreeHeap(v4, v10);
            }
            return v7;
          }
          v45 = v42 & (v45 + 1);
        }
      }
LABEL_30:
      v15 = BugCheckParameter3 + 80LL * (unsigned int)v14;
      v16 = *(_DWORD *)v15;
      if ( *(_DWORD *)v15 == (_DWORD)v9 )
      {
        goto LABEL_31;
      }
    }
  }
  return v7;
}
