/*
 * XREFs of ExpRemovePoolTracker
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 * Callees:
 *     EtwTracePool
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 */

void __fastcall ExpRemovePoolTracker(unsigned int a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  __int16 v7; // di
  __int16 v9; // dx
  int v10; // r10d
  __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  int v13; // r11d
  __int64 v14; // r8
  int v15; // eax
  int v16; // r9d
  __int64 v17; // r9
  int v18[10]; // [rsp+30h] [rbp-28h] BYREF
  char v19; // [rsp+60h] [rbp+8h] BYREF
  char v20; // [rsp+70h] [rbp+18h] BYREF

  v4 = (unsigned int)PoolHitTag;
  v6 = a1;
  v7 = a3;
  v18[0] = 0;
  v19 = 0;
  v20 = 0;
  if ( a1 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (a3 & 0x200000000LL) == 0 )
  {
    v4 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v4 = ExpPoolFlagsToPoolType(a3, a3 & 0x10, v18, &v19, &v20);
      if ( (int)v4 >= 0 )
      {
        v9 = v18[0];
        if ( v19 )
        {
          v9 = LOWORD(v18[0]) | 8;
        }
        EtwTracePool(3618, v9, v6, a4, a2);
      }
    }
  }
  LODWORD(v4) = KeGetPcr()->Prcb.Number;
  v10 = PoolTrackTableMask;
  v11 = (__int64)*(&ExPoolTagTables + v4);
  v12 = PoolTrackTableMask & (((unsigned __int64)(40543 * v6) >> 32) ^ (40543 * v6));
  v13 = PoolTrackTableMask & (((unsigned __int64)(40543 * v6) >> 32) ^ (40543 * v6));
  v14 = v11 + 80LL * (unsigned int)v12;
  v15 = *(_DWORD *)v14;
  if ( *(_DWORD *)v14 == (_DWORD)v6 )
  {
LABEL_17:
    ExpPoolTrackerReturnLimit((v7 & 0x100) == 0LL, a2, v14);
    return;
  }
  while ( 1 )
  {
    if ( !v15 )
    {
      v16 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v12);
      if ( v16 )
      {
        *(_DWORD *)v14 = v16;
        v17 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v12 + 72);
        if ( v17 )
        {
          *(_QWORD *)(v14 + 72) = v17;
        }
        goto LABEL_16;
      }
    }
    if ( (v10 & ((_DWORD)v12 + 1)) == v13 )
    {
      break;
    }
    LODWORD(v12) = v10 & (v12 + 1);
LABEL_16:
    v14 = v11 + 80LL * (unsigned int)v12;
    v15 = *(_DWORD *)v14;
    if ( *(_DWORD *)v14 == (_DWORD)v6 )
    {
      goto LABEL_17;
    }
  }
  ExpRemovePoolTrackerExpansion(v6, a2, v7 & 0xFFFB);
}
