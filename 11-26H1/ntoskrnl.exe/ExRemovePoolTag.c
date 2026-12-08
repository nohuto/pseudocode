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
  __int64 v4; // r12
  KIRQL v9; // r8
  int v10; // r10d
  unsigned int v11; // r9d
  __int64 v12; // rdx
  char *v13; // rdx
  int v14; // ecx
  unsigned int v15; // esi
  unsigned __int64 v16; // rbp
  unsigned __int8 v17; // r14
  unsigned int v18; // esi
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // rdi
  __int16 v22; // dx
  int v23; // r10d
  __int64 v24; // r11
  unsigned int v25; // ecx
  unsigned int v26; // r13d
  int v27; // r9d
  __int64 v28; // r9
  __int64 v29; // r8
  _BYTE *v30; // r9
  unsigned int i; // ecx
  __int64 result; // rax
  int v33[18]; // [rsp+30h] [rbp-48h] BYREF
  char v34; // [rsp+80h] [rbp+8h] BYREF
  int *v35; // [rsp+88h] [rbp+10h]
  char v36; // [rsp+98h] [rbp+20h] BYREF

  v35 = a2;
  v4 = *a4;
  v9 = ExAcquireSpinLockShared(&ExpLargePoolTableLock);
  v10 = 1;
  v11 = (PoolBigPageTableSize - 1) & (((40543 * (BugCheckParameter2 >> 12)) >> 32) ^ (40543 * (BugCheckParameter2 >> 12)));
  while ( 1 )
  {
    v12 = 32LL * v11;
    if ( *(_QWORD *)((char *)PoolBigPageTable + v12) == BugCheckParameter2 )
    {
      break;
    }
    if ( ++v11 >= (unsigned __int64)PoolBigPageTableSize )
    {
      if ( !v10 )
      {
        goto LABEL_33;
      }
      v11 = 0;
      v10 = 0;
    }
  }
  v13 = (char *)PoolBigPageTable + v12;
  if ( !v13 )
  {
LABEL_33:
    KeBugCheckEx(0x19u, 0x22uLL, BugCheckParameter2, *(unsigned int *)a4, 0LL);
  }
  v14 = *((_DWORD *)v13 + 2);
  v15 = *((_DWORD *)v13 + 3);
  v16 = *((_QWORD *)v13 + 2);
  *a2 = v14;
  *a4 = (v15 >> 8) & 0xFFF;
  *a3 = v16;
  if ( v14 == 1819242320 )
  {
    v17 = 0;
    LOWORD(v18) = 0;
  }
  else
  {
    v17 = v15;
    v18 = v15 >> 20;
  }
  _InterlockedDecrement(&ExpPoolBigEntriesInUse);
  _InterlockedIncrement64((volatile signed __int64 *)v13);
  ExReleaseSpinLockShared(&ExpLargePoolTableLock, v9);
  v19 = (unsigned int)*a2;
  v20 = (unsigned int)PoolHitTag;
  v21 = *a4;
  v33[0] = 0;
  v34 = 0;
  if ( (_DWORD)v19 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (v21 & 0x200000000LL) == 0 )
  {
    v20 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v20 = ExpPoolFlagsToPoolType(v21, v21 & 0x10, v33, &v34, &v36);
      if ( (int)v20 >= 0 )
      {
        v22 = v33[0];
        if ( v34 )
        {
          v22 = LOWORD(v33[0]) | 8;
        }
        EtwTracePool(3618, v22, v19, BugCheckParameter2, v16);
      }
    }
  }
  LODWORD(v20) = KeGetPcr()->Prcb.Number;
  v23 = PoolTrackTableMask;
  v24 = (__int64)*(&ExPoolTagTables + v20);
  v25 = PoolTrackTableMask & (((unsigned __int64)(40543 * v19) >> 32) ^ (40543 * v19));
  v26 = v25;
  do
  {
    while ( 1 )
    {
      v29 = v24 + 80LL * v25;
      if ( *(_DWORD *)v29 == (_DWORD)v19 )
      {
        ExpPoolTrackerReturnLimit((v21 & 0x100) == 0, v16, v29);
        goto LABEL_26;
      }
      if ( *(_DWORD *)v29 )
      {
        break;
      }
      v27 = *(_DWORD *)(PoolTrackTable + 80LL * v25);
      if ( !v27 )
      {
        break;
      }
      *(_DWORD *)v29 = v27;
      v28 = *(_QWORD *)(PoolTrackTable + 80LL * v25 + 72);
      if ( v28 )
      {
        *(_QWORD *)(v29 + 72) = v28;
      }
    }
    v25 = v23 & (v25 + 1);
  }
  while ( v25 != v26 );
  ExpRemovePoolTrackerExpansion(v19, v16, v21 & 0xFFFB);
LABEL_26:
  if ( v17 )
  {
    v30 = (_BYTE *)(BugCheckParameter2 + v16 - (unsigned __int16)v18);
    for ( i = 0; i < (unsigned __int16)v18; ++i )
    {
      if ( *v30 != v17 )
      {
        KeBugCheckEx(0xC2u, 0x62uLL, BugCheckParameter2, (ULONG_PTR)v30, v17);
      }
      ++v30;
    }
  }
  ExpFreePoolChecks((__int64 *)BugCheckParameter2, *v35, v16, v4 & 0xC0, BugCheckParameter2);
  return result;
}
