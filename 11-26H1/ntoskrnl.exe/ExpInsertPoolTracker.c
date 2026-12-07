/*
 * XREFs of ExpInsertPoolTracker
 * Callers:
 *     ExInitializePoolTracker
 *     ExInsertPoolTag
 *     ExpInsertPoolTrackerExpansion
 *     ExpResizeBigPageTable
 * Callees:
 *     EtwTracePool
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerChargeEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall ExpInsertPoolTracker(unsigned int a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  __int16 v9; // dx
  int v10; // r10d
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  int v16; // r8d
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 LimitEntry; // rax
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  int v25; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+50h] BYREF

  v4 = a1;
  LODWORD(v22) = 0;
  LOBYTE(v25) = 0;
  LOBYTE(v26) = 0;
  v8 = (unsigned int)PoolHitTag;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (a3 & 0x200000000LL) == 0 )
  {
    v8 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v8 = ExpPoolFlagsToPoolType(a3, a3 & 0x10, (int *)&v22, &v25, &v26);
      if ( (int)v8 >= 0 )
      {
        v9 = v22;
        if ( (_BYTE)v25 )
        {
          v9 = v22 | 8;
        }
        EtwTracePool(3616, v9, v4, a4, a2);
      }
    }
  }
  LODWORD(v8) = KeGetPcr()->Prcb.Number;
  v10 = PoolTrackTableMask;
  v11 = (__int64)*(&ExPoolTagTables + v8);
  v26 = v11;
  v23 = PoolTrackTableMask;
  v12 = PoolTrackTableMask & (((unsigned __int64)(40543 * v4) >> 32) ^ (40543 * v4));
  v13 = v11
      + 80 * ((unsigned int)PoolTrackTableMask & (((unsigned __int64)(40543 * v4) >> 32) ^ (unsigned int)(40543 * v4)));
  v14 = *(_DWORD *)v13;
  if ( *(_DWORD *)v13 == (_DWORD)v4 )
  {
    return ExpPoolTrackerChargeEntry((a3 & 0x100) == 0, a2, v13);
  }
  v15 = PoolTrackTableSize - 1;
  v25 = PoolTrackTableMask & (((unsigned __int64)(40543 * v4) >> 32) ^ (40543 * v4));
  v22 = PoolTrackTableSize - 1;
  v16 = v25;
  while ( 1 )
  {
    if ( !v14 )
    {
      v17 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v12);
      if ( v17 )
      {
        *(_DWORD *)v13 = v17;
        v11 = v26;
        v18 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v12 + 72);
        if ( v18 )
        {
          *(_QWORD *)(v13 + 72) = v18;
        }
        goto LABEL_21;
      }
      if ( (unsigned int)v12 != v15 )
      {
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        v19 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v12) )
        {
          LimitEntry = ExpPlFindLimitEntry(v4);
          *(_QWORD *)(v19 + 80LL * (unsigned int)v12 + 72) = LimitEntry;
          *(_QWORD *)(v13 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v12) = v4;
          *(_DWORD *)v13 = v4;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v16 = v25;
        v15 = v22;
        v10 = v23;
        v11 = v26;
        goto LABEL_21;
      }
      v11 = v26;
    }
    LODWORD(v12) = v10 & (v12 + 1);
    if ( (_DWORD)v12 == v16 )
    {
      break;
    }
LABEL_21:
    v13 = v11 + 80LL * (unsigned int)v12;
    v14 = *(_DWORD *)v13;
    if ( *(_DWORD *)v13 == (_DWORD)v4 )
    {
      return ExpPoolTrackerChargeEntry((a3 & 0x100) == 0, a2, v13);
    }
  }
  ExpInsertPoolTrackerExpansion(v4, a2, a3 & 0xFFFFFFFFFFFFFFFBuLL);
  return 1LL;
}
