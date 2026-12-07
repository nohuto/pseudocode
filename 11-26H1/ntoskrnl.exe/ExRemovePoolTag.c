/*
 * XREFs of ExRemovePoolTag
 * Callers:
 *     MmFreeContiguousMemory
 * Callees:
 *     EtwTracePool
 *     ExAcquireSpinLockShared
 *     ExpFreePoolChecks
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 *     ExReleaseSpinLockShared
 */

__int64 __fastcall ExRemovePoolTag(ULONG_PTR BugCheckParameter2, _DWORD *a2, unsigned __int64 *a3, __int64 *a4)
{
  KIRQL v8; // r8
  int v9; // r10d
  unsigned int v10; // r9d
  __int64 v11; // rdx
  char *v12; // rdx
  int v13; // ecx
  unsigned int v14; // esi
  unsigned __int64 v15; // rbp
  unsigned __int8 v16; // r14
  unsigned int v17; // esi
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdi
  __int16 v21; // dx
  int v22; // r10d
  __int64 v23; // r11
  unsigned int v24; // ecx
  unsigned int v25; // r13d
  int v26; // r9d
  __int64 v27; // r9
  __int64 v28; // r8
  _BYTE *v29; // r9
  unsigned int i; // ecx
  int v32[18]; // [rsp+30h] [rbp-48h] BYREF
  char v33; // [rsp+80h] [rbp+8h] BYREF
  _DWORD *v34; // [rsp+88h] [rbp+10h]
  char v35; // [rsp+98h] [rbp+20h] BYREF

  v34 = a2;
  v8 = ExAcquireSpinLockShared(&ExpLargePoolTableLock);
  v9 = 1;
  v10 = (PoolBigPageTableSize - 1) & (((40543 * (BugCheckParameter2 >> 12)) >> 32) ^ (40543 * (BugCheckParameter2 >> 12)));
  while ( 1 )
  {
    v11 = 32LL * v10;
    if ( *(_QWORD *)((char *)PoolBigPageTable + v11) == BugCheckParameter2 )
    {
      break;
    }
    if ( ++v10 >= (unsigned __int64)PoolBigPageTableSize )
    {
      if ( !v9 )
      {
        goto LABEL_33;
      }
      v10 = 0;
      v9 = 0;
    }
  }
  v12 = (char *)PoolBigPageTable + v11;
  if ( !v12 )
  {
LABEL_33:
    KeBugCheckEx(0x19u, 0x22uLL, BugCheckParameter2, *(unsigned int *)a4, 0LL);
  }
  v13 = *((_DWORD *)v12 + 2);
  v14 = *((_DWORD *)v12 + 3);
  v15 = *((_QWORD *)v12 + 2);
  *a2 = v13;
  *a4 = (v14 >> 8) & 0xFFF;
  *a3 = v15;
  if ( v13 == 1819242320 )
  {
    v16 = 0;
    LOWORD(v17) = 0;
  }
  else
  {
    v16 = v14;
    v17 = v14 >> 20;
  }
  _InterlockedDecrement(&ExpPoolBigEntriesInUse);
  _InterlockedIncrement64((volatile signed __int64 *)v12);
  ExReleaseSpinLockShared(&ExpLargePoolTableLock, v8);
  v18 = (unsigned int)*a2;
  v19 = (unsigned int)PoolHitTag;
  v20 = *a4;
  v32[0] = 0;
  v33 = 0;
  if ( (_DWORD)v18 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (v20 & 0x200000000LL) == 0 )
  {
    v19 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v19 = ExpPoolFlagsToPoolType(v20, v20 & 0x10, v32, &v33, &v35);
      if ( (int)v19 >= 0 )
      {
        v21 = v32[0];
        if ( v33 )
        {
          v21 = LOWORD(v32[0]) | 8;
        }
        EtwTracePool(3618, v21, v18, BugCheckParameter2, v15);
      }
    }
  }
  LODWORD(v19) = KeGetPcr()->Prcb.Number;
  v22 = PoolTrackTableMask;
  v23 = (__int64)*(&ExPoolTagTables + v19);
  v24 = PoolTrackTableMask & (((unsigned __int64)(40543 * v18) >> 32) ^ (40543 * v18));
  v25 = v24;
  do
  {
    while ( 1 )
    {
      v28 = v23 + 80LL * v24;
      if ( *(_DWORD *)v28 == (_DWORD)v18 )
      {
        ExpPoolTrackerReturnLimit((v20 & 0x100) == 0, v15, v28);
        goto LABEL_26;
      }
      if ( *(_DWORD *)v28 )
      {
        break;
      }
      v26 = *(_DWORD *)(PoolTrackTable + 80LL * v24);
      if ( !v26 )
      {
        break;
      }
      *(_DWORD *)v28 = v26;
      v27 = *(_QWORD *)(PoolTrackTable + 80LL * v24 + 72);
      if ( v27 )
      {
        *(_QWORD *)(v28 + 72) = v27;
      }
    }
    v24 = v22 & (v24 + 1);
  }
  while ( v24 != v25 );
  ExpRemovePoolTrackerExpansion(v18, v15, v20 & 0xFFFB);
LABEL_26:
  if ( v16 )
  {
    v29 = (_BYTE *)(BugCheckParameter2 + v15 - (unsigned __int16)v17);
    for ( i = 0; i < (unsigned __int16)v17; ++i )
    {
      if ( *v29 != v16 )
      {
        KeBugCheckEx(0xC2u, 0x62uLL, BugCheckParameter2, (ULONG_PTR)v29, v16);
      }
      ++v29;
    }
  }
  return ExpFreePoolChecks(BugCheckParameter2, BugCheckParameter2);
}
