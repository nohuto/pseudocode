/*
 * XREFs of ExpAllocatePoolWithTagFromNode
 * Callers:
 *     CcFlushCachePriv
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExAllocatePoolWithTagFromNode
 *     ExpAllocatePoolWithQuotaTag
 * Callees:
 *     EtwTracePool
 *     ExAllocateHeapSpecialPool
 *     ExHeapLookasideReplenish
 *     ExpAddTagForBigPages
 *     ExpFreeHeapSpecialPool
 *     ExpFreePoolChecks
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
 *     ExpUseSpecialPool
 *     ExReturnPoolQuota
 *     KasanMarkAddressValidNoInline
 *     KasanPoolAllocateNoInline
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmDeterminePoolType
 *     RtlCSparseBitmapBitmaskRead
 *     RtlCSparseBitmapFindBitSetCapped
 *     RtlHeapZero
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpFreeHeap
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlRaiseStatus
 *     ViFreeTrackedPool
 */

_SLIST_ENTRY *__fastcall ExpAllocatePoolWithTagFromNode(__int64 a1, ULONG_PTR a2, size_t a3, unsigned int a4, int a5)
{
  int v5; // eax
  unsigned int v6; // r11d
  size_t v7; // rsi
  __int64 v8; // r9
  ULONG_PTR v9; // rcx
  ULONG_PTR v10; // r8
  unsigned int v11; // ebx
  __int16 v12; // r15
  ULONG_PTR v13; // r14
  _SLIST_ENTRY *HeapSpecialPool; // rax
  ULONG_PTR v15; // r8
  __int16 v16; // di
  __int64 v17; // r14
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // r12
  PSLIST_ENTRY v21; // rbx
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // rcx
  char *v26; // rsi
  __int64 v27; // rcx
  unsigned __int64 v28; // r13
  int v29; // r9d
  _SLIST_ENTRY *Heap; // rax
  __int64 v31; // rax
  __int16 v32; // dx
  int v33; // r8d
  __int64 v34; // r9
  unsigned __int64 v35; // r14
  __int64 v36; // rbx
  int v37; // eax
  unsigned int v38; // r10d
  __int64 v39; // r12
  int v40; // r15d
  int v41; // edx
  __int64 v42; // rcx
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v44; // rdx
  __int64 v45; // rdi
  __int64 LimitEntry; // rax
  int v47; // eax
  __int16 v48; // si
  int v49; // edi
  ULONG_PTR v50; // rbx
  char v51; // al
  PSLIST_ENTRY v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rcx
  unsigned int v55; // r14d
  unsigned __int64 v56; // rbx
  _SLIST_HEADER *v57; // rcx
  char v58; // cl
  __int64 v59; // rax
  __int16 v60; // dx
  int v61; // r8d
  __int64 v62; // r9
  unsigned __int64 v63; // r14
  __int64 v64; // rbx
  int v65; // eax
  unsigned int v66; // r10d
  __int64 v67; // r13
  int v68; // r15d
  int v69; // edx
  __int64 v70; // rcx
  unsigned __int8 v71; // di
  struct _KLOCK_ENTRY *v72; // rdx
  __int64 v73; // rdi
  __int64 v74; // rax
  int v75; // eax
  __int16 v76; // si
  _SLIST_ENTRY *v77; // r10
  __int64 v78; // rax
  int v79; // eax
  unsigned __int64 v80; // rdi
  __int64 v81; // rdx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rdi
  __int64 v85; // rdi
  ULONG_PTR v86; // rax
  ULONG_PTR v87; // r13
  unsigned int v88; // r12d
  __int64 v89; // r15
  ULONG_PTR v90; // rsi
  unsigned __int64 v91; // r14
  char v92; // cl
  ULONG_PTR v93; // rax
  _SLIST_ENTRY *v94; // r10
  __int16 v95; // dx
  int v96; // r10d
  __int64 v97; // r14
  unsigned __int64 v98; // rcx
  __int64 v99; // r9
  int v100; // r11d
  __int64 v101; // r8
  int v102; // eax
  int v103; // edx
  __int64 v104; // rdx
  __int64 v105; // rdx
  __int64 v106; // rdx
  unsigned __int16 v107; // ax
  int v108; // eax
  char v110; // [rsp+40h] [rbp-91h] BYREF
  _BYTE v111[7]; // [rsp+41h] [rbp-90h] BYREF
  __int64 v112; // [rsp+48h] [rbp-89h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-81h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-79h] BYREF
  int v115; // [rsp+60h] [rbp-71h]
  __int64 v116; // [rsp+68h] [rbp-69h]
  __int64 v117; // [rsp+70h] [rbp-61h] BYREF
  int v118; // [rsp+78h] [rbp-59h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v121[32]; // [rsp+A0h] [rbp-31h] BYREF
  _DWORD v122[2]; // [rsp+C0h] [rbp-11h]
  ULONG_PTR v123; // [rsp+C8h] [rbp-9h]
  ULONG_PTR v124; // [rsp+D0h] [rbp-1h]
  ULONG_PTR v126; // [rsp+138h] [rbp+67h]

  v126 = a2;
  v5 = a5;
  v6 = a4;
  v7 = a3;
  v8 = a1;
  if ( a5 >= 0 )
  {
    v115 = 1;
  }
  else
  {
    v5 = a5 & 0x7FFFFFFF;
    a5 &= ~0x80000000;
    if ( a1 )
    {
      v115 = *(_DWORD *)(a1 + 72);
    }
    else
    {
      v115 = (unsigned __int16)KeNumberNodes;
    }
  }
  v9 = a2 & 2;
  v118 = 0;
  v123 = v9;
  v10 = a2 & 0x140;
  v11 = v5;
  v124 = v10;
  while ( 2 )
  {
    LODWORD(v112) = 0;
    v110 = 0;
    v12 = 2;
    v111[0] = 0;
    if ( v9 )
    {
      v12 = 0;
    }
    ListEntry = 0LL;
    v13 = a2;
    if ( !v10 && (ExpPoolFlags & 0x400) != 0 )
    {
      v13 = a2 & 0xFFFFFFFFFFFFFF3FuLL | 0x40;
    }
    if ( v7 <= 0xFE0 )
    {
      if ( ExpUseSpecialPool(v7, v6) || (v13 & 0x100000000LL) != 0 )
      {
        HeapSpecialPool = (_SLIST_ENTRY *)ExAllocateHeapSpecialPool(v13, v7, v6);
        ListEntry = HeapSpecialPool;
        if ( HeapSpecialPool )
        {
          _InterlockedIncrement(&ExpSpecialAllocations);
          return HeapSpecialPool;
        }
        v6 = a4;
      }
      v8 = a1;
    }
    BugCheckParameter2 = v13;
    v15 = 1LL;
    v16 = v13;
    if ( v7 )
    {
      v15 = v7;
    }
    BugCheckParameter3 = v15;
    if ( v11 != 0x80000000 && v11 >= (unsigned __int16)KeNumberNodes )
    {
      KeBugCheckEx(0xC2u, 0xEuLL, v11, v13 & 0xDFF, v6);
    }
    v17 = v13 & 0xFFF;
    v116 = v17;
    LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)(v16 & 8);
    if ( (v16 & 8) != 0 )
    {
      v18 = v15 + (unsigned int)ExpCacheAlignExtra;
      if ( v18 < v15 )
      {
        v19 = 0LL;
LABEL_25:
        v20 = (__int64)ListEntry;
LABEL_26:
        if ( !v20 )
        {
          goto LABEL_30;
        }
        v21 = ListEntry;
        goto LABEL_28;
      }
    }
    else
    {
      v18 = v15;
    }
    if ( v8 )
    {
      if ( v11 == 0x80000000 )
      {
        v11 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
      }
      v19 = *(_QWORD *)(v8 + 16LL * v11 + 80);
    }
    else
    {
      if ( v11 == 0x80000000 )
      {
        v11 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
      }
      if ( v11 >= dword_140E6C3B4 )
      {
        v11 = 0;
      }
      v25 = 8384LL * v11;
      if ( (v16 & 0x10) != 0 )
      {
        v19 = *(_QWORD *)((char *)&unk_140E6C3D8 + v25);
      }
      else
      {
        v26 = (char *)&unk_140E6C3C0 + v25;
        if ( (v16 & 0x100) != 0 )
        {
          v27 = 2LL;
        }
        else
        {
          v27 = (v16 & 0x80u) == 0;
        }
        v19 = *(_QWORD *)&v26[8 * v27];
      }
    }
    if ( v18 > 0xFE0 )
    {
      v28 = (v15 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( (((_WORD)v15 + 15) & 0xFF0u) > 0xFC0 || ((v15 + 15) & 0xFFFFFFFFFFFF0000uLL) != 0 || v28 <= 0xFC0 )
      {
        v28 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      }
      if ( v28 < v15 )
      {
        goto LABEL_25;
      }
      if ( (v28 & 0xFFF) != 0 || v28 > *(unsigned int *)(v19 + 528) )
      {
        Heap = (_SLIST_ENTRY *)RtlpHpAllocateHeap(v19, v28, v12);
      }
      else
      {
        v29 = 2;
        if ( (v16 & 2) != 0 )
        {
          v29 = 0;
        }
        Heap = (_SLIST_ENTRY *)RtlpHpAllocateHeapBackend(v19, v28, v28, v29);
      }
      ListEntry = Heap;
      v21 = Heap;
      if ( !Heap )
      {
        goto LABEL_30;
      }
      if ( !(unsigned int)ExpAddTagForBigPages((unsigned __int64)Heap, a4, v28, v17, 0, 0) )
      {
LABEL_28:
        v22 = (unsigned __int64)v21;
        v23 = v19;
        goto LABEL_29;
      }
      LODWORD(v112) = 0;
      v110 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( a4 == PoolHitTag )
      {
        __debugbreak();
      }
      v31 = DWORD1(PerfGlobalGroupMask[0]);
      if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
      {
        v31 = ExpPoolFlagsToPoolType(v17, v17 & 0x10, (int *)&v112, &v110, v111);
        if ( (int)v31 >= 0 )
        {
          v32 = v112;
          if ( v110 )
          {
            v32 = v112 | 8;
          }
          EtwTracePool(3616, v32, a4, (unsigned __int64)v21, v28);
        }
      }
      LODWORD(v31) = KeGetPcr()->Prcb.Number;
      v33 = PoolTrackTableMask;
      v34 = (__int64)*(&ExPoolTagTables + v31);
      v112 = v34;
      v117 = PoolTrackTableMask;
      v35 = PoolTrackTableMask & ((40543LL * a4) ^ ((40543 * (unsigned __int64)a4) >> 32));
      v36 = v34 + 80 * ((unsigned int)PoolTrackTableMask & ((40543 * a4) ^ ((40543 * (unsigned __int64)a4) >> 32)));
      v37 = *(_DWORD *)v36;
      if ( *(_DWORD *)v36 == a4 )
      {
LABEL_94:
        v47 = ExpPoolTrackerChargeEntry((v16 & 0x100) == 0LL, v28, v36);
        v48 = BugCheckParameter2;
        v49 = v47;
        goto LABEL_95;
      }
      v38 = a4;
      v39 = PoolTrackTableSize - 1;
      v40 = PoolTrackTableMask & ((40543 * a4) ^ ((40543 * (unsigned __int64)a4) >> 32));
      while ( 1 )
      {
        if ( !v37 )
        {
          v41 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v35);
          if ( v41 )
          {
            *(_DWORD *)v36 = v41;
            v42 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v35 + 72);
            if ( v42 )
            {
              *(_QWORD *)(v36 + 72) = v42;
            }
            goto LABEL_92;
          }
          if ( (unsigned int)v35 != v39 )
          {
            LockHandle.LockQueue.Next = 0LL;
            LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v41) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v41);
            }
            LockHandle.OldIrql = CurrentIrql;
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
            {
              v44 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(
                                             (volatile __int64 *)&ExpTaggedPoolLock,
                                             (__int64)&LockHandle);
              if ( v44 )
              {
                KxWaitForLockOwnerShip((__int64)&LockHandle, v44);
              }
            }
            else
            {
              KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&ExpTaggedPoolLock);
            }
            v45 = PoolTrackTable;
            if ( !*(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v35) )
            {
              LimitEntry = ExpPlFindLimitEntry(a4);
              *(_QWORD *)(v45 + 80LL * (unsigned int)v35 + 72) = LimitEntry;
              *(_QWORD *)(v36 + 72) = LimitEntry;
              *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v35) = a4;
              *(_DWORD *)v36 = a4;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v33 = v117;
            v34 = v112;
            v38 = a4;
            goto LABEL_92;
          }
        }
        if ( (v33 & ((_DWORD)v35 + 1)) == v40 )
        {
          v48 = BugCheckParameter2;
          ExpInsertPoolTrackerExpansion(v38, v28, BugCheckParameter2 & 0xFFB);
          v49 = 1;
LABEL_95:
          v50 = (ULONG_PTR)ListEntry;
          v51 = (v48 & 0x110) == 256LL;
          if ( byte_140FC9B48 )
          {
            v52 = ListEntry;
            goto LABEL_151;
          }
          goto LABEL_152;
        }
        LODWORD(v35) = v33 & (v35 + 1);
LABEL_92:
        v36 = v34 + 80LL * (unsigned int)v35;
        v37 = *(_DWORD *)v36;
        if ( *(_DWORD *)v36 == v38 )
        {
          v16 = BugCheckParameter2;
          goto LABEL_94;
        }
      }
    }
    v28 = (v18 + 31) & 0xFFFFFFFFFFFFFFF0uLL;
    v117 = v28;
    if ( v28 - 513 > 0xD7F )
    {
      goto LABEL_111;
    }
    v53 = *(_QWORD *)(v19 + 56);
    v54 = (unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)v28 >> 4];
    v28 = (unsigned __int16)RtlpBucketBlockSizes[v54];
    v117 = v28;
    if ( !v53 )
    {
      v16 = BugCheckParameter2;
LABEL_111:
      v20 = (__int64)RtlpHpAllocateHeap(v19, v28, v12);
      if ( !v20 )
      {
        goto LABEL_25;
      }
      goto LABEL_107;
    }
    v55 = v54 - 33;
    v56 = (unsigned __int64)(unsigned int)(v54 - 33) << 6;
    ++*(_DWORD *)(v56 + v53 + 84);
    v57 = (_SLIST_HEADER *)(v53 + v56 + 64);
    if ( !LOWORD(v57->Alignment) || (v20 = (__int64)RtlpInterlockedPopEntrySList(v57)) == 0 )
    {
      ++*(_DWORD *)(v56 + v53 + 88);
      v20 = (__int64)ExHeapLookasideReplenish(v53, v55, v19, v28);
    }
    v16 = BugCheckParameter2;
    if ( (BugCheckParameter2 & 2) != 0 )
    {
      if ( v20 )
      {
        goto LABEL_106;
      }
      goto LABEL_110;
    }
    if ( !v20 )
    {
LABEL_110:
      v17 = v116;
      goto LABEL_111;
    }
    RtlHeapZero((_OWORD *)(v20 + 16), v28 - 16);
LABEL_106:
    v17 = v116;
LABEL_107:
    if ( (int)ExpPoolFlagsToPoolType(v17, v17 & 0x10, (int *)&v112, &v110, v111) < 0 )
    {
      ListEntry = (PSLIST_ENTRY)v20;
      goto LABEL_26;
    }
    v58 = v112;
    if ( (v16 & 1) != 0 )
    {
      v58 = v112 | 8;
    }
    *(_DWORD *)(v20 + 4) = a4;
    *(_BYTE *)v20 = 0;
    *(_BYTE *)(v20 + 2) = v28 >> 4;
    *(_QWORD *)&v121[16] = 0LL;
    LODWORD(v112) = 0;
    v110 = 0;
    *(_BYTE *)(v20 + 3) = v58 & 0x6D | 2;
    *(_OWORD *)v121 = 0LL;
    if ( a4 == PoolHitTag )
    {
      __debugbreak();
    }
    v59 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v59 = ExpPoolFlagsToPoolType(v16 & 0x3CD, 0, (int *)&v112, &v110, v111);
      if ( (int)v59 >= 0 )
      {
        v60 = v112;
        if ( v110 )
        {
          v60 = v112 | 8;
        }
        EtwTracePool(3616, v60, a4, v20 + 16, v28);
      }
    }
    LODWORD(v59) = KeGetPcr()->Prcb.Number;
    v61 = PoolTrackTableMask;
    v62 = (__int64)*(&ExPoolTagTables + v59);
    v112 = v62;
    ListEntry = (PSLIST_ENTRY)PoolTrackTableMask;
    v63 = PoolTrackTableMask & ((40543LL * a4) ^ ((40543 * (unsigned __int64)a4) >> 32));
    v64 = v62 + 80 * ((unsigned int)PoolTrackTableMask & ((40543 * a4) ^ ((40543 * (unsigned __int64)a4) >> 32)));
    v65 = *(_DWORD *)v64;
    if ( *(_DWORD *)v64 == a4 )
    {
LABEL_146:
      v75 = ExpPoolTrackerChargeEntry((v16 & 0x100) == 0LL, v28, v64);
      v76 = BugCheckParameter2;
      v49 = v75;
      goto LABEL_147;
    }
    v66 = a4;
    v67 = PoolTrackTableSize - 1;
    v68 = PoolTrackTableMask & ((40543 * a4) ^ ((40543 * (unsigned __int64)a4) >> 32));
    while ( 1 )
    {
      if ( !v65 )
      {
        v69 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v63);
        if ( v69 )
        {
          *(_DWORD *)v64 = v69;
          v70 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v63 + 72);
          if ( v70 )
          {
            *(_QWORD *)(v64 + 72) = v70;
          }
          goto LABEL_144;
        }
        if ( (unsigned int)v63 != v67 )
        {
          *(_QWORD *)v121 = 0LL;
          *(_QWORD *)&v121[8] = &ExpTaggedPoolLock;
          v71 = KeGetCurrentIrql();
          if ( v71 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v69) = 2;
            KiRaiseIrqlProcessIrqlFlags(v71, v69);
          }
          v121[16] = v71;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v72 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)v121);
            if ( v72 )
            {
              KxWaitForLockOwnerShip((__int64)v121, v72);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)v121, (volatile __int64 *)&ExpTaggedPoolLock);
          }
          v73 = PoolTrackTable;
          if ( !*(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v63) )
          {
            v74 = ExpPlFindLimitEntry(a4);
            *(_QWORD *)(v73 + 80LL * (unsigned int)v63 + 72) = v74;
            *(_QWORD *)(v64 + 72) = v74;
            *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v63) = a4;
            *(_DWORD *)v64 = a4;
          }
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)v121);
          v61 = (int)ListEntry;
          v62 = v112;
          v66 = a4;
          goto LABEL_144;
        }
      }
      if ( (v61 & ((_DWORD)v63 + 1)) == v68 )
      {
        break;
      }
      LODWORD(v63) = v61 & (v63 + 1);
LABEL_144:
      v64 = v62 + 80LL * (unsigned int)v63;
      v65 = *(_DWORD *)v64;
      if ( *(_DWORD *)v64 == v66 )
      {
        v28 = v117;
        v16 = BugCheckParameter2;
        goto LABEL_146;
      }
    }
    v76 = BugCheckParameter2;
    v28 = v117;
    ExpInsertPoolTrackerExpansion(v66, v117, BugCheckParameter2 & 0x3C9);
    v49 = 1;
LABEL_147:
    v77 = (_SLIST_ENTRY *)v20;
    if ( LockHandle.LockQueue.Next )
    {
      v20 = ExpSplitCacheAlignedAllocation(v20);
    }
    v50 = v20 + 16;
    v51 = (v76 & 0x110) == 256LL;
    if ( byte_140FC9B48 )
    {
      v52 = v77;
LABEL_151:
      KasanPoolAllocateNoInline((ULONG_PTR)v52, v28, v50, BugCheckParameter3, v51);
    }
LABEL_152:
    if ( v49 )
    {
      if ( !v50 )
      {
        goto LABEL_30;
      }
      return (_SLIST_ENTRY *)v50;
    }
    BugCheckParameter3 = 0LL;
    LODWORD(v112) = 0;
    v117 = 0LL;
    BugCheckParameter2 = 0LL;
    LockHandle.LockQueue = 0LL;
    *(_WORD *)((char *)&LockHandle.LockQueue.Next + 1) = 1;
    LOBYTE(LockHandle.LockQueue.Next) = 3;
    if ( (_WORD)v50 )
    {
      v79 = 0;
LABEL_166:
      v122[0] = 0x100000;
      v122[1] = 0x1000000;
      v85 = (unsigned int)v122[v79];
      v84 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v50 & ~(v85 - 1)) + 0x10) ^ v50 & ~(v85 - 1)) - 192LL * v79 - 320;
    }
    else
    {
      v78 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((v50 - qword_140E68A48) >> 20));
      if ( v78 && (_DWORD)v78 != 3 )
      {
        v79 = v78 - 1;
        goto LABEL_166;
      }
      v80 = (v50 - qword_140E68AA0) >> 20;
      memset(v121, 0, sizeof(v121));
      if ( RtlCSparseBitmapFindBitSetCapped(
             (__int64)&unk_140E68AB8,
             8 * (v80 << dword_140E68AB0),
             8 * (1LL << dword_140E68AB0)) == -1
        || (v81 = (v80 << dword_140E68AB0) + qword_140E68AC0) == 0 )
      {
        RtlpLogHeapFailure(22, v50, 0LL, 0LL, 0LL, 0LL);
        v84 = **(_QWORD **)&v121[16];
      }
      else
      {
        if ( (*(_BYTE *)v81 & 4) != 0 )
        {
          v82 = *(_QWORD *)(v81 + 24);
        }
        else
        {
          v82 = *(unsigned __int16 *)(v81 + 24);
        }
        *(_QWORD *)v121 = v82 << 20;
        v83 = *(unsigned __int8 *)(v81 + 1);
        *(_DWORD *)&v121[24] = 16;
        *(_DWORD *)&v121[8] = ((unsigned __int8)byte_140E69336[48 * v83] >> 1) & 7;
        *(_DWORD *)&v121[12] = (unsigned __int8)byte_140E69335[48 * v83];
        v84 = *(_QWORD *)(v81 + 8);
      }
    }
    if ( !v84 )
    {
      KeBugCheckEx(0xC2u, 0LL, 0LL, v50, 0LL);
    }
    if ( ExpSpecialAllocations
      && (v84 == qword_140EEF3C0[0] || v84 == qword_140EEF3C8 || v84 == qword_140EEF3D0 || v84 == qword_140EEF3D8) )
    {
      _InterlockedDecrement(&ExpSpecialAllocations);
      ExpFreeHeapSpecialPool(v84, v50);
      goto LABEL_30;
    }
    ListEntry = 0LL;
    if ( (v50 & 0xFFF) != 0 )
    {
      v92 = *(_BYTE *)(v50 - 13);
      v90 = v50 - 16;
      if ( (v92 & 8) != 0 )
      {
        v93 = v50 - 16;
        if ( (v92 & 4) != 0 )
        {
          v93 = v90 - 16LL * (unsigned __int8)*(_WORD *)v90;
        }
        BugCheckParameter2 = ExpPoolQuotaCookie ^ *(_QWORD *)(v93 + 8) ^ v93;
        if ( BugCheckParameter2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          ExReturnPoolQuota(v50);
        }
      }
      else
      {
        BugCheckParameter2 = -1LL;
      }
      if ( (*(_BYTE *)(v50 - 13) & 4) != 0 )
      {
        v94 = (_SLIST_ENTRY *)(16LL * (unsigned __int8)*(_WORD *)v90);
        v90 -= (unsigned __int64)v94;
        ListEntry = v94;
        *(_BYTE *)(v90 + 3) |= 4u;
      }
      v88 = *(_DWORD *)(v90 + 4);
      v91 = v90 + 16;
      v89 = ExpPoolTypeToPoolFlags(*(unsigned __int8 *)(v90 + 3), *(_BYTE *)(v90 + 3) & 8);
      v87 = 16LL * (unsigned __int8)*(_WORD *)(v90 + 2);
    }
    else
    {
      v86 = MmDeterminePoolType(v50);
      ExpRemoveTagForBigPages(v50, v86, 1, &v112, &v117, &BugCheckParameter3, &BugCheckParameter2);
      v87 = BugCheckParameter3;
      v88 = v112;
      v89 = v117;
      if ( BugCheckParameter2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ExpReturnPoolQuota((struct _KPROCESS *)BugCheckParameter2, BugCheckParameter3, v117, v112);
      }
      v90 = v50;
      v91 = v50;
    }
    ExpFreePoolChecks((__int64 *)v90, v88, v87, v89, v50);
    LODWORD(v112) = 0;
    v110 = 0;
    v111[0] = 0;
    if ( v88 == PoolHitTag )
    {
      __debugbreak();
    }
    if ( (v89 & 0x200000000LL) == 0
      && (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
      && (int)ExpPoolFlagsToPoolType(v89, v89 & 0x10, (int *)&v112, &v110, v111) >= 0 )
    {
      v95 = v112;
      if ( v110 )
      {
        v95 = v112 | 8;
      }
      EtwTracePool(3618, v95, v88, v91, v87);
    }
    v96 = PoolTrackTableMask;
    v97 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
    v98 = 40543LL * v88;
    v99 = (v98 ^ HIDWORD(v98)) & PoolTrackTableMask;
    v100 = (v98 ^ HIDWORD(v98)) & PoolTrackTableMask;
    v101 = v97 + 80LL * (unsigned int)v99;
    v102 = *(_DWORD *)v101;
    if ( *(_DWORD *)v101 == v88 )
    {
LABEL_203:
      ExpPoolTrackerReturnLimit((v89 & 0x100) == 0, v87, v101);
      goto LABEL_204;
    }
    while ( 2 )
    {
      if ( !v102 )
      {
        v103 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v99);
        if ( v103 )
        {
          *(_DWORD *)v101 = v103;
          v104 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v99 + 72);
          if ( v104 )
          {
            *(_QWORD *)(v101 + 72) = v104;
          }
LABEL_202:
          v101 = v97 + 80LL * (unsigned int)v99;
          v102 = *(_DWORD *)v101;
          if ( *(_DWORD *)v101 == v88 )
          {
            goto LABEL_203;
          }
          continue;
        }
      }
      break;
    }
    if ( (v96 & ((_DWORD)v99 + 1)) != v100 )
    {
      LODWORD(v99) = v96 & (v99 + 1);
      goto LABEL_202;
    }
    ExpRemovePoolTrackerExpansion(v88, v87, v89 & 0xFFFB);
LABEL_204:
    if ( (v89 & 0x400) != 0 )
    {
      ViFreeTrackedPool(v50, v87 - (_QWORD)ListEntry, (v89 & 0x100) != 0, 0);
    }
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressValidNoInline(v90, v87);
    }
    if ( v87 - 513 > 0xD7F
      || (v105 = *(_QWORD *)(v84 + 56)) == 0
      || ((v106 = ((unsigned __int64)((unsigned int)(unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(v87 + 15) >> 4]
                                    - 33) << 6)
                + v105,
           v107 = *(_WORD *)(v106 + 80),
           ++*(_DWORD *)(v106 + 92),
           *(_WORD *)(v106 + 64) >= v107)
        ? (++*(_DWORD *)(v106 + 96), v108 = 0)
        : (RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v106 + 64), (PSLIST_ENTRY)v90), v108 = 1),
          !v108) )
    {
      v22 = v90;
      v23 = v84;
LABEL_29:
      RtlpHpFreeHeap(v23, v22);
    }
LABEL_30:
    if ( (v116 & 0x20) != 0 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    if ( --v115 )
    {
      v24 = v118++;
      if ( v118 != (unsigned __int16)KeNumberNodes )
      {
        v11 = *(_DWORD *)(qword_140E2DA50 + 4LL * (a5 * (unsigned int)(unsigned __int16)KeNumberNodes + 1 + v24));
        if ( v11 != -1 )
        {
          v6 = a4;
          v7 = a3;
          v8 = a1;
          a2 = v126;
          v9 = v123;
          v10 = v124;
          continue;
        }
      }
    }
    break;
  }
  ++ExPoolFailures;
  return 0LL;
}
