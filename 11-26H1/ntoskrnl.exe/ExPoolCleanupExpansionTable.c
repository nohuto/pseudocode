/*
 * XREFs of ExPoolCleanupExpansionTable
 * Callers:
 *     ExpInsertPoolTrackerExpansion
 * Callees:
 *     EtwTracePool
 *     ExFreeHeapPages
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 */

__int64 __fastcall ExPoolCleanupExpansionTable(ULONG_PTR BugCheckParameter3, unsigned __int64 a2)
{
  __int64 v4; // rax
  __int16 v5; // dx
  int v6; // r10d
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // r11
  int v10; // r9d
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16[10]; // [rsp+30h] [rbp-28h] BYREF
  char v17; // [rsp+70h] [rbp+18h] BYREF
  char v18; // [rsp+78h] [rbp+20h] BYREF

  v16[0] = 0;
  v17 = 0;
  v18 = 0;
  if ( PoolHitTag == 1819242320 )
  {
    __debugbreak();
  }
  v4 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v4 = ExpPoolFlagsToPoolType(64LL, 0, v16, &v17, &v18);
    if ( (int)v4 >= 0 )
    {
      v5 = v16[0];
      if ( v17 )
      {
        v5 = LOWORD(v16[0]) | 8;
      }
      EtwTracePool(3618, v5, 1819242320, BugCheckParameter3, a2);
    }
  }
  LODWORD(v4) = KeGetPcr()->Prcb.Number;
  v6 = PoolTrackTableMask;
  v7 = PoolTrackTableMask & 0x40DEDA5;
  v8 = PoolTrackTableMask & 0x40DEDA5;
  v9 = (__int64)*(&ExPoolTagTables + v4);
  do
  {
    while ( 1 )
    {
      v12 = v9 + 80 * v7;
      if ( *(_DWORD *)v12 == 1819242320 )
      {
        ExpPoolTrackerReturnLimit(1, a2, v12);
        return ExFreeHeapPages(BugCheckParameter3, v13, v14);
      }
      if ( *(_DWORD *)v12 )
      {
        break;
      }
      v10 = *(_DWORD *)(PoolTrackTable + 80 * v7);
      if ( !v10 )
      {
        break;
      }
      *(_DWORD *)v12 = v10;
      v11 = *(_QWORD *)(PoolTrackTable + 80 * v7 + 72);
      if ( v11 )
      {
        *(_QWORD *)(v12 + 72) = v11;
      }
    }
    v7 = v6 & (unsigned int)(v7 + 1);
  }
  while ( (_DWORD)v7 != v8 );
  ExpRemovePoolTrackerExpansion(1819242320, a2, 64);
  return ExFreeHeapPages(BugCheckParameter3, v13, v14);
}
