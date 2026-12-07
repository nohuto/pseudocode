/*
 * XREFs of NtfsReleaseRangeInternal
 * Callers:
 *     NtfsAcquireFcbWithPaging
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsCleanupIrpContext
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsPrepareComplexBuffers
 *     NtfsReleaseAllResources
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsZeroData
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     NtfsStatusTraceAndDebugInternal
 */

_BOOL8 __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  __int64 v3; // rsi
  __int64 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // r14
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  unsigned __int64 i; // r10
  bool v11; // zf
  __int64 v12; // rax
  char v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r14
  unsigned int v17; // esi
  __int64 *v18; // r15
  __int64 *v19; // r12
  __int64 *v20; // rdx
  unsigned __int8 v21; // r9
  __int64 v22; // rsi
  KSPIN_LOCK **v23; // rax
  KSPIN_LOCK *v24; // rbp
  __int64 v25; // r14
  __int64 v26; // r14
  _QWORD *v27; // rdx
  _QWORD *v28; // r8
  unsigned __int64 j; // r10
  __int64 v30; // rax
  char v31; // r9
  __int64 v32; // rax
  __int64 v33; // rcx
  KSPIN_LOCK v34; // r14
  KSPIN_LOCK *v35; // r15
  __int64 *v36; // r12
  __int64 *v37; // rdx
  unsigned __int8 v38; // r9
  KSPIN_LOCK **v39; // rbx
  __int64 v40; // rsi
  signed int v41; // ebx
  bool v42; // sf
  unsigned int v44; // r8d
  unsigned __int64 v45; // rbp
  char v46; // al
  _QWORD *v47; // r8
  int inserted; // eax
  char v49; // al
  _QWORD *v50; // r8
  int v51; // eax
  __int64 v52; // [rsp+20h] [rbp-68h] BYREF
  __int64 v53; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE v54; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  v2 = *a1;
  if ( (v2 & 3) == 3 )
  {
    v39 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    v40 = *((_QWORD *)a1 + 3);
    if ( *v39 )
    {
      v45 = *((_QWORD *)a1 + 2);
      if ( v40 + v45 - 1 < v45 && v40 )
      {
        v41 = -1073741407;
      }
      else if ( (unsigned int)FsLibUnlockRangeShared(*((__int64 **)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3)) )
      {
        v41 = FsLibUnlockRangeExclusive(v39, v45, v40);
      }
      else
      {
        v41 = 0;
      }
    }
    else
    {
      v41 = -1073741698;
    }
    if ( NtfsStatusDebugFlags )
    {
      v42 = v41 < 0;
      if ( !v41 )
      {
        goto LABEL_56;
      }
      if ( v41 != 294
        && (unsigned int)(v41 - 298) > 1
        && (unsigned int)v41 < 0xFFFFFFED
        && v41 != -1073741608
        && v41 != -1073741802
        && v41 != -1073741807
        && (unsigned int)(v41 + 2147483643) > 1
        && v41 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v41, 0x1D0AF1u);
      }
    }
LABEL_55:
    v42 = v41 < 0;
LABEL_56:
    if ( !v42 )
    {
      *a1 &= 0xFFFFFFFC;
    }
    return v41 >= 0;
  }
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a1 + 2);
    memset(&v54, 0, sizeof(v54));
    v4 = (__int64 *)*((_QWORD *)a1 + 1);
    v53 = 0LL;
    v5 = *v4;
    if ( *(_QWORD *)(*v4 + 8) )
    {
      v6 = *((_QWORD *)a1 + 3) - 1LL;
      v52 = v3;
      v7 = v3 + v6;
      v53 = v7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &v54);
      v8 = *(_QWORD **)(v5 + 8);
      v9 = 0LL;
LABEL_5:
      if ( v8 )
      {
        for ( i = v8[1]; ; i &= ~(1LL << v13) )
        {
          v11 = !_BitScanForward64((unsigned __int64 *)&v12, i);
          if ( v11 )
          {
            v9 = v8;
            v8 = (_QWORD *)*v8;
            goto LABEL_5;
          }
          v13 = v12;
          v14 = 2 * v12;
          if ( v8[v14 + 2] == v3 && v8[v14 + 3] == v7 )
          {
            break;
          }
        }
        v15 = v8[1] & ~(1LL << v13);
        v8[1] = v15;
        if ( !v15 && v9 )
        {
          *v9 = *v8;
          *v8 = 0LL;
          ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v8);
        }
        v16 = *(_QWORD *)(v5 + 24);
        v17 = 0;
        if ( v16 )
        {
          v18 = (__int64 *)(v5 + 24);
          do
          {
            v19 = *(__int64 **)(v16 + 40);
            if ( AreRangeLocksOverlapping(&v52, v19)
              && ((v21 = *(_BYTE *)(v16 + 36), (v21 & 2) != 0)
               || *(_QWORD *)(v5 + 24) == v16
               || FsLibPrivateCheckFirstWaitingRangeLockForAccess(v5, v20, v21))
              && ((v21 & 1) == 0
                ? (v46 = FsLibPrivateSearchArrayForRange(*(_QWORD **)(v5 + 16), v19))
                : (v46 = FsLibPrivateCheckForExclusiveRangeLockAccess(v5, v19)),
                  v46) )
            {
              v47 = *(_QWORD **)(v16 + 48);
              if ( (*(_BYTE *)(v16 + 36) & 1) != 0 )
              {
                inserted = FsLibPrivateInsertRangeLockExclusive(v5, v19, v47);
              }
              else
              {
                inserted = FsLibPrivateInsertRangeLockShared(v5, v19, v47);
              }
              *(_DWORD *)(v16 + 32) = inserted;
              *v18 = *(_QWORD *)v16;
              if ( v16 == *(_QWORD *)(v5 + 32) )
              {
                *(_QWORD *)(v5 + 32) = v18;
              }
              KeSetEvent((PRKEVENT)(v16 + 8), 0, 0);
            }
            else
            {
              v18 = (__int64 *)v16;
            }
            v16 = *v18;
          }
          while ( *v18 );
        }
      }
      else
      {
        v17 = -1073741698;
        if ( *(_QWORD *)(v5 + 24) )
        {
          FsLibPrivateCheckWaitingRangeLocks(v5, v5, &v52);
        }
      }
      KeReleaseInStackQueuedSpinLock(&v54);
    }
    else
    {
      v17 = -1073741698;
    }
    v41 = v17;
    if ( !NtfsStatusDebugFlags || !v17 )
    {
      goto LABEL_55;
    }
    v44 = 1903353;
    goto LABEL_61;
  }
  if ( (v2 & 2) != 0 )
  {
    v22 = *((_QWORD *)a1 + 2);
    v23 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v53 = 0LL;
    v24 = *v23;
    if ( (*v23)[2] )
    {
      v25 = *((_QWORD *)a1 + 3) - 1LL;
      v52 = v22;
      v26 = v22 + v25;
      v53 = v26;
      KeAcquireInStackQueuedSpinLock(v24, &LockHandle);
      v27 = (_QWORD *)v24[2];
      v28 = 0LL;
LABEL_23:
      if ( v27 )
      {
        for ( j = v27[1]; ; j &= ~(1LL << v31) )
        {
          v11 = !_BitScanForward64((unsigned __int64 *)&v30, j);
          if ( v11 )
          {
            v28 = v27;
            v27 = (_QWORD *)*v27;
            goto LABEL_23;
          }
          v31 = v30;
          v32 = 2 * v30;
          if ( v27[v32 + 2] == v22 && v27[v32 + 3] == v26 )
          {
            break;
          }
        }
        v33 = v27[1] & ~(1LL << v31);
        v27[1] = v33;
        if ( !v33 && v28 )
        {
          *v28 = *v27;
          *v27 = 0LL;
          ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v27);
        }
        v34 = v24[3];
        v17 = 0;
        if ( v34 )
        {
          v35 = v24 + 3;
          do
          {
            v36 = *(__int64 **)(v34 + 40);
            if ( AreRangeLocksOverlapping(&v52, v36)
              && ((v38 = *(_BYTE *)(v34 + 36), (v38 & 2) != 0)
               || v24[3] == v34
               || FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v24, v37, v38))
              && ((v38 & 1) == 0
                ? (v49 = FsLibPrivateSearchArrayForRange((_QWORD *)v24[2], v36))
                : (v49 = FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v24, v36)),
                  v49) )
            {
              v50 = *(_QWORD **)(v34 + 48);
              if ( (*(_BYTE *)(v34 + 36) & 1) != 0 )
              {
                v51 = FsLibPrivateInsertRangeLockExclusive((__int64)v24, v36, v50);
              }
              else
              {
                v51 = FsLibPrivateInsertRangeLockShared((__int64)v24, v36, v50);
              }
              *(_DWORD *)(v34 + 32) = v51;
              *v35 = *(_QWORD *)v34;
              if ( v34 == v24[4] )
              {
                v24[4] = (KSPIN_LOCK)v35;
              }
              KeSetEvent((PRKEVENT)(v34 + 8), 0, 0);
            }
            else
            {
              v35 = (KSPIN_LOCK *)v34;
            }
            v34 = *v35;
          }
          while ( *v35 );
        }
      }
      else
      {
        v17 = -1073741698;
        if ( v24[3] )
        {
          FsLibPrivateCheckWaitingRangeLocks((__int64)v24, (__int64)v24, &v52);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      v17 = -1073741698;
    }
    v41 = v17;
    if ( !NtfsStatusDebugFlags || !v17 )
    {
      goto LABEL_55;
    }
    v44 = 1903361;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v44);
    goto LABEL_55;
  }
  v41 = -1073741698;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B05u);
  }
  return v41 >= 0;
}
