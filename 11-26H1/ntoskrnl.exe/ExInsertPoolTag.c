/*
 * XREFs of ExInsertPoolTag
 * Callers:
 *     MiAllocateContiguousMemory
 * Callees:
 *     EtwTracePool
 *     ExpAddTagForBigPages
 *     ExpCleanupBigTag
 *     ExpInsertPoolTracker
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 *     memset_0
 */

__int64 __fastcall ExInsertPoolTag(unsigned int a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, char a5)
{
  size_t v5; // r12
  __int64 v6; // rsi
  char v7; // r15
  unsigned int v10; // ebx
  void *v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int16 v14; // dx
  int v15; // r10d
  __int64 v16; // r11
  unsigned int v17; // ecx
  unsigned int v18; // ebp
  int v19; // r9d
  __int64 v20; // r9
  __int64 v21; // r8
  int v23; // [rsp+70h] [rbp+18h] BYREF
  char v24; // [rsp+78h] [rbp+20h] BYREF

  LOWORD(v5) = 0;
  v6 = a1;
  v7 = 0;
  v10 = 1;
  if ( (a5 & 1) != 0 )
  {
    v11 = (void *)(a2 + a3);
    if ( (((_DWORD)a2 + (_DWORD)a3) & 0xFFF) != 0 )
    {
      v7 = LOBYTE(SharedUserData.TickCount.LowPart) | 1;
      v5 = (unsigned __int16)(4096 - ((unsigned __int16)v11 & 0xFFF));
      memset_0(v11, LOBYTE(SharedUserData.TickCount.LowPart) | 1, v5);
    }
  }
  if ( a3 >= a3 + 4095 )
  {
    return 0;
  }
  v12 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned int)ExpAddTagForBigPages(a2, v6, v12, 136, v5, v7) )
  {
    return 0;
  }
  if ( !(unsigned int)ExpInsertPoolTracker(v6, (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL, 136LL, a2) )
  {
    v23 = 0;
    a5 = 0;
    v24 = 0;
    if ( (_DWORD)v6 == PoolHitTag )
    {
      __debugbreak();
    }
    v13 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v13 = ExpPoolFlagsToPoolType(136LL, 0, &v23, &a5, &v24);
      if ( (int)v13 >= 0 )
      {
        v14 = v23;
        if ( a5 )
        {
          v14 = v23 | 8;
        }
        EtwTracePool(3618, v14, v6, a2, (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL);
      }
    }
    LODWORD(v13) = KeGetPcr()->Prcb.Number;
    v15 = PoolTrackTableMask;
    v16 = (__int64)*(&ExPoolTagTables + v13);
    v17 = PoolTrackTableMask & (((unsigned __int64)(40543 * v6) >> 32) ^ (40543 * v6));
    v18 = v17;
    do
    {
      while ( 1 )
      {
        v21 = v16 + 80LL * v17;
        if ( *(_DWORD *)v21 == (_DWORD)v6 )
        {
          ExpPoolTrackerReturnLimit(1, v12, v21);
          goto LABEL_22;
        }
        if ( *(_DWORD *)v21 )
        {
          break;
        }
        v19 = *(_DWORD *)(PoolTrackTable + 80LL * v17);
        if ( !v19 )
        {
          break;
        }
        *(_DWORD *)v21 = v19;
        v20 = *(_QWORD *)(PoolTrackTable + 80LL * v17 + 72);
        if ( v20 )
        {
          *(_QWORD *)(v21 + 72) = v20;
        }
      }
      v17 = v15 & (v17 + 1);
    }
    while ( v17 != v18 );
    ExpRemovePoolTrackerExpansion(v6, v12, 136);
LABEL_22:
    ExpCleanupBigTag(a2);
    return 0;
  }
  return v10;
}
