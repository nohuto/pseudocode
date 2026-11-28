/*
 * XREFs of NtfsReleaseRangeInternal @ 0x14000E840
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x14000D200 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14000E760 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibPrivateSearchArrayForRange @ 0x140014D34 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x140014D94 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x140014E80 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140014F30 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibUnlockRangeShared @ 0x14002AD10 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x14002FCE8 (FsLibUnlockRangeExclusive.c)
 *     AreRangeLocksOverlapping @ 0x140033104 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1400371D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 */

_BOOL8 __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  __int64 v3; // rsi
  KSPIN_LOCK **v4; // rax
  KSPIN_LOCK *v5; // rbp
  __int64 v6; // r14
  __int64 v7; // r14
  __int64 v8; // r9
  _QWORD *v9; // rdx
  _QWORD *v10; // r8
  unsigned __int64 i; // r10
  bool v12; // zf
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  KSPIN_LOCK v16; // r14
  unsigned int v17; // esi
  KSPIN_LOCK *v18; // r15
  __int64 v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rsi
  KSPIN_LOCK **v22; // rax
  KSPIN_LOCK *v23; // rbp
  __int64 v24; // r14
  __int64 v25; // r14
  __int64 v26; // r9
  _QWORD *v27; // rdx
  _QWORD *v28; // r8
  unsigned __int64 j; // r10
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  KSPIN_LOCK v33; // r14
  KSPIN_LOCK *v34; // r15
  __int64 v35; // r12
  __int64 v36; // rdx
  _QWORD *v37; // rbx
  __int64 v38; // rsi
  signed int v39; // ebx
  bool v40; // sf
  unsigned int v42; // r8d
  unsigned __int64 v43; // rbp
  char v44; // al
  __int64 v45; // r8
  int inserted; // eax
  char v47; // al
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // [rsp+20h] [rbp-68h] BYREF
  __int64 v51; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  v2 = *a1;
  if ( (v2 & 3) == 3 )
  {
    v37 = (_QWORD *)*((_QWORD *)a1 + 1);
    v38 = *((_QWORD *)a1 + 3);
    if ( *v37 )
    {
      v43 = *((_QWORD *)a1 + 2);
      if ( v38 + v43 - 1 < v43 && v38 )
      {
        v39 = -1073741407;
      }
      else if ( (unsigned int)FsLibUnlockRangeShared(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3)) )
      {
        v39 = FsLibUnlockRangeExclusive(v37, v43, v38);
      }
      else
      {
        v39 = 0;
      }
    }
    else
    {
      v39 = -1073741698;
    }
    if ( NtfsStatusDebugFlags )
    {
      v40 = v39 < 0;
      if ( !v39 )
        goto LABEL_56;
      if ( v39 != 294
        && (unsigned int)(v39 - 298) > 1
        && (unsigned int)v39 < 0xFFFFFFED
        && v39 != -1073741608
        && v39 != -1073741802
        && v39 != -1073741807
        && (unsigned int)(v39 + 2147483643) > 1
        && v39 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v39, 0x1D0AF1u);
      }
    }
LABEL_55:
    v40 = v39 < 0;
LABEL_56:
    if ( !v40 )
      *a1 &= 0xFFFFFFFC;
    return v39 >= 0;
  }
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a1 + 2);
    memset(&v52, 0, sizeof(v52));
    v4 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    v51 = 0LL;
    v5 = *v4;
    if ( (*v4)[1] )
    {
      v6 = *((_QWORD *)a1 + 3) - 1LL;
      v50 = v3;
      v7 = v3 + v6;
      v51 = v7;
      KeAcquireInStackQueuedSpinLock(v5, &v52);
      v9 = (_QWORD *)v5[1];
      v10 = 0LL;
LABEL_5:
      if ( v9 )
      {
        for ( i = v9[1]; ; i &= ~(1LL << v8) )
        {
          v12 = !_BitScanForward64((unsigned __int64 *)&v13, i);
          if ( v12 )
          {
            v10 = v9;
            v9 = (_QWORD *)*v9;
            goto LABEL_5;
          }
          v8 = (unsigned int)v13;
          v14 = 2 * v13;
          if ( v9[v14 + 2] == v3 && v9[v14 + 3] == v7 )
            break;
        }
        v15 = v9[1] & ~(1LL << v8);
        v9[1] = v15;
        if ( !v15 && v10 )
        {
          *v10 = *v9;
          *v9 = 0LL;
          ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v9);
        }
        v16 = v5[3];
        v17 = 0;
        if ( v16 )
        {
          v18 = v5 + 3;
          do
          {
            v19 = *(_QWORD *)(v16 + 40);
            if ( (unsigned __int8)AreRangeLocksOverlapping(&v50, v19, v10, v8)
              && ((LOBYTE(v8) = *(_BYTE *)(v16 + 36), (v8 & 2) != 0)
               || v5[3] == v16
               || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v5, v20, (unsigned __int8)v8))
              && ((v8 & 1) == 0
                ? (v44 = FsLibPrivateSearchArrayForRange(v5[2]))
                : (v44 = FsLibPrivateCheckForExclusiveRangeLockAccess(v5)),
                  v44) )
            {
              v45 = *(_QWORD *)(v16 + 48);
              if ( (*(_BYTE *)(v16 + 36) & 1) != 0 )
                inserted = FsLibPrivateInsertRangeLockExclusive(v5, v19, v45);
              else
                inserted = FsLibPrivateInsertRangeLockShared(v5, v19, v45);
              *(_DWORD *)(v16 + 32) = inserted;
              *v18 = *(_QWORD *)v16;
              if ( v16 == v5[4] )
                v5[4] = (KSPIN_LOCK)v18;
              KeSetEvent((PRKEVENT)(v16 + 8), 0, 0);
            }
            else
            {
              v18 = (KSPIN_LOCK *)v16;
            }
            v16 = *v18;
          }
          while ( *v18 );
        }
      }
      else
      {
        v17 = -1073741698;
        if ( v5[3] )
          FsLibPrivateCheckWaitingRangeLocks(v5, v5, &v50, v8);
      }
      KeReleaseInStackQueuedSpinLock(&v52);
    }
    else
    {
      v17 = -1073741698;
    }
    v39 = v17;
    if ( !NtfsStatusDebugFlags || !v17 )
      goto LABEL_55;
    v42 = 1903353;
    goto LABEL_61;
  }
  if ( (v2 & 2) != 0 )
  {
    v21 = *((_QWORD *)a1 + 2);
    v22 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v51 = 0LL;
    v23 = *v22;
    if ( (*v22)[2] )
    {
      v24 = *((_QWORD *)a1 + 3) - 1LL;
      v50 = v21;
      v25 = v21 + v24;
      v51 = v25;
      KeAcquireInStackQueuedSpinLock(v23, &LockHandle);
      v27 = (_QWORD *)v23[2];
      v28 = 0LL;
LABEL_23:
      if ( v27 )
      {
        for ( j = v27[1]; ; j &= ~(1LL << v26) )
        {
          v12 = !_BitScanForward64((unsigned __int64 *)&v30, j);
          if ( v12 )
          {
            v28 = v27;
            v27 = (_QWORD *)*v27;
            goto LABEL_23;
          }
          v26 = (unsigned int)v30;
          v31 = 2 * v30;
          if ( v27[v31 + 2] == v21 && v27[v31 + 3] == v25 )
            break;
        }
        v32 = v27[1] & ~(1LL << v26);
        v27[1] = v32;
        if ( !v32 && v28 )
        {
          *v28 = *v27;
          *v27 = 0LL;
          ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v27);
        }
        v33 = v23[3];
        v17 = 0;
        if ( v33 )
        {
          v34 = v23 + 3;
          do
          {
            v35 = *(_QWORD *)(v33 + 40);
            if ( (unsigned __int8)AreRangeLocksOverlapping(&v50, v35, v28, v26)
              && ((LOBYTE(v26) = *(_BYTE *)(v33 + 36), (v26 & 2) != 0)
               || v23[3] == v33
               || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v23, v36, (unsigned __int8)v26))
              && ((v26 & 1) == 0
                ? (v47 = FsLibPrivateSearchArrayForRange(v23[2]))
                : (v47 = FsLibPrivateCheckForExclusiveRangeLockAccess(v23)),
                  v47) )
            {
              v48 = *(_QWORD *)(v33 + 48);
              if ( (*(_BYTE *)(v33 + 36) & 1) != 0 )
                v49 = FsLibPrivateInsertRangeLockExclusive(v23, v35, v48);
              else
                v49 = FsLibPrivateInsertRangeLockShared(v23, v35, v48);
              *(_DWORD *)(v33 + 32) = v49;
              *v34 = *(_QWORD *)v33;
              if ( v33 == v23[4] )
                v23[4] = (KSPIN_LOCK)v34;
              KeSetEvent((PRKEVENT)(v33 + 8), 0, 0);
            }
            else
            {
              v34 = (KSPIN_LOCK *)v33;
            }
            v33 = *v34;
          }
          while ( *v34 );
        }
      }
      else
      {
        v17 = -1073741698;
        if ( v23[3] )
          FsLibPrivateCheckWaitingRangeLocks(v23, v23, &v50, v26);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      v17 = -1073741698;
    }
    v39 = v17;
    if ( !NtfsStatusDebugFlags || !v17 )
      goto LABEL_55;
    v42 = 1903361;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v42);
    goto LABEL_55;
  }
  v39 = -1073741698;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B05u);
  return v39 >= 0;
}
