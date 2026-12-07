/*
 * XREFs of ExAllocateHeapSpecialPool
 * Callers:
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     EtwTracePool
 *     ExGetHeapFromType
 *     ExpFreeHeapSpecialPool
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerChargeEntry
 *     KasanPoolAllocateNoInline
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 *     MmDeterminePoolType
 *     RtlpHpSegAlloc
 */

__int64 __fastcall ExAllocateHeapSpecialPool(ULONG_PTR BugCheckParameter2, size_t Size, unsigned int a3)
{
  unsigned int v4; // esi
  unsigned int v5; // r13d
  ULONG_PTR v6; // rcx
  unsigned __int8 CurrentIrql; // dl
  _OWORD *v8; // rax
  unsigned __int64 v9; // r14
  size_t v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // rax
  __int16 v17; // dx
  int v18; // r10d
  unsigned __int64 v19; // r12
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // r9
  int v23; // r8d
  int v24; // edx
  __int64 v25; // rcx
  __int64 LimitEntry; // rax
  unsigned int v27; // ecx
  int v28; // r14d
  __int64 v29; // rsi
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+38h] [rbp-48h]
  __int64 v33; // [rsp+40h] [rbp-40h]
  __int64 v34; // [rsp+48h] [rbp-38h]
  size_t v35; // [rsp+50h] [rbp-30h]
  __int64 HeapFromType; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  int v38; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v39; // [rsp+D0h] [rbp+50h]
  __int64 v40; // [rsp+D8h] [rbp+58h] BYREF

  v39 = a3;
  v4 = BugCheckParameter2;
  if ( (BugCheckParameter2 & 8) != 0 )
  {
    if ( Size + (unsigned int)ExpCacheAlignExtra > 0xFE0 )
    {
      return 0LL;
    }
    v5 = ExpCacheLineSize;
  }
  else
  {
    v5 = 16;
  }
  v6 = BugCheckParameter2 & 0x1C0;
  if ( v6 != 256 && (ExpPoolFlags & 0x400) != 0 )
  {
    v4 = v4 & 0xFFFFFF3F | 0x40;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > (unsigned __int8)((v6 != 256) + 1) )
  {
    KeBugCheckEx(0xC1u, CurrentIrql, v4, Size, 0x30uLL);
  }
  HeapFromType = ExGetHeapFromType(v4, 0x80000000, 1);
  v8 = RtlpHpSegAlloc(HeapFromType + 320, 4096LL, 4096LL, 4096LL, 4);
  v9 = (unsigned __int64)v8;
  if ( !v8 )
  {
    return 0LL;
  }
  memset_0(v8 + 1, LOBYTE(SharedUserData.TickCountQuad) | 1, 0xFF0uLL);
  *(_QWORD *)(v9 + 8) = 0LL;
  v10 = Size - 8;
  if ( (v4 & 0x400) == 0 )
  {
    v10 = Size;
  }
  v11 = v39;
  *(_DWORD *)v9 = v10;
  v35 = v10;
  *(_BYTE *)(v9 + 2) = LOBYTE(SharedUserData.TickCount.LowPart) | 1;
  *(_DWORD *)(v9 + 4) = v11;
  if ( (v4 & 0x400) != 0 )
  {
    *(_DWORD *)v9 |= 0x4000u;
  }
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)v9 |= 0x2000u;
  }
  v12 = ~(v5 - 1LL);
  v13 = v12 & (v9 - v10 + 4096);
  v14 = 4096 - ((unsigned __int16)v12 & (unsigned __int16)(v9 - v10 + 4096) & 0xFFFu);
  v32 = v14;
  if ( (v4 & 2) == 0 )
  {
    memset_0((void *)(v12 & (v9 - v10 + 4096)), 0, v10);
  }
  v15 = MmDeterminePoolType(v9);
  LODWORD(v31) = 0;
  LOBYTE(v38) = 0;
  LOBYTE(v40) = 0;
  v16 = (unsigned int)PoolHitTag;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_DWORD)v11 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (v15 & 0x200000000LL) == 0 )
  {
    v16 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v16 = ExpPoolFlagsToPoolType(v15, v15 & 0x10, (int *)&v31, &v38, &v40);
      if ( (int)v16 >= 0 )
      {
        v17 = v31;
        if ( (_BYTE)v38 )
        {
          v17 = v31 | 8;
        }
        EtwTracePool(3616, v17, v11, v9, v14);
      }
    }
  }
  LODWORD(v16) = KeGetPcr()->Prcb.Number;
  v18 = PoolTrackTableMask;
  v34 = (__int64)*(&ExPoolTagTables + v16);
  v33 = PoolTrackTableMask;
  v19 = PoolTrackTableMask & ((40543 * v11) ^ ((unsigned __int64)(40543 * v11) >> 32));
  v20 = v34 + 80 * ((unsigned int)PoolTrackTableMask & ((40543 * (int)v11) ^ ((unsigned __int64)(40543 * v11) >> 32)));
  v21 = *(_DWORD *)v20;
  if ( *(_DWORD *)v20 == (_DWORD)v11 )
  {
LABEL_39:
    v28 = ExpPoolTrackerChargeEntry((v15 & 0x100) == 0, v32, v20);
    goto LABEL_40;
  }
  v22 = PoolTrackTableSize - 1;
  v38 = PoolTrackTableMask & ((40543 * v11) ^ ((unsigned __int64)(40543 * v11) >> 32));
  v31 = PoolTrackTableSize - 1;
  v23 = v38;
  while ( 1 )
  {
    if ( !v21 )
    {
      v24 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v19);
      if ( v24 )
      {
        *(_DWORD *)v20 = v24;
        v25 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v19 + 72);
        LODWORD(v11) = v39;
        if ( v25 )
        {
          *(_QWORD *)(v20 + 72) = v25;
        }
        goto LABEL_38;
      }
      if ( (unsigned int)v19 != v22 )
      {
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        v40 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v19) )
        {
          LimitEntry = ExpPlFindLimitEntry(v39);
          *(_QWORD *)(v40 + 80LL * (unsigned int)v19 + 72) = LimitEntry;
          v27 = v39;
          *(_QWORD *)(v20 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v19) = v27;
          *(_DWORD *)v20 = v27;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v23 = v38;
        v22 = v31;
        v18 = v33;
        LODWORD(v11) = v39;
        goto LABEL_38;
      }
      LODWORD(v11) = v39;
    }
    LODWORD(v19) = v18 & (v19 + 1);
    if ( (_DWORD)v19 == v23 )
    {
      break;
    }
LABEL_38:
    v20 = v34 + 80LL * (unsigned int)v19;
    v21 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 == (_DWORD)v11 )
    {
      goto LABEL_39;
    }
  }
  ExpInsertPoolTrackerExpansion(v11, v32, v15 & 0xFFFFFFFFFFFFFFFBuLL);
  v28 = 1;
LABEL_40:
  v29 = v4 & 0x110;
  if ( byte_140FC9B48 )
  {
    KasanPoolAllocateNoInline(v13 & 0xFFFFFFFFFFFFF000uLL, 4096LL, v13, v35, v29 == 256);
  }
  if ( !v28 )
  {
    ExpFreeHeapSpecialPool(HeapFromType, v13);
    return 0LL;
  }
  return v13;
}
