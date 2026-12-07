/*
 * XREFs of CmpRefreshHive
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCleanUpKCBCacheTable
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpDrainDelayDerefContext
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInitializeDelayDerefContext
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpRebuildKcbCache
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSwapHiveStorage
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

__int64 __fastcall CmpRefreshHive(__int64 a1)
{
  char v2; // r14
  struct _PRIVILEGE_SET *v3; // r13
  ULONG_PTR v4; // r12
  ULONG_PTR v5; // rdi
  BOOLEAN v6; // r15
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  int v12; // eax
  unsigned int v13; // r9d
  ULONG_PTR v14; // rbx
  unsigned int v15; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v17; // r15
  unsigned int v18; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v20; // r13
  int v21; // eax
  __int64 v22; // [rsp+70h] [rbp-39h] BYREF
  __int64 v23; // [rsp+78h] [rbp-31h] BYREF
  struct _PRIVILEGE_SET *Pool; // [rsp+80h] [rbp-29h]
  __int128 v25; // [rsp+88h] [rbp-21h] BYREF
  __int128 v26; // [rsp+98h] [rbp-11h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-1h]
  BOOLEAN v28; // [rsp+110h] [rbp+67h]
  char v29; // [rsp+118h] [rbp+6Fh]
  BOOLEAN UnloadRundown; // [rsp+120h] [rbp+77h]
  ULONG_PTR BugCheckParameter3; // [rsp+128h] [rbp+7Fh] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v2 = 0;
  v29 = 0;
  v27 = 0LL;
  BugCheckParameter3 = 0LL;
  v3 = 0LL;
  v25 = 0LL;
  HvpGetCellContextInitialize((__int64)&v22);
  HvpGetCellContextInitialize((__int64)&v23);
  CmpInitializeDelayDerefContext(&v25);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v4 + 32);
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v6 = 0;
    v7 = -1073741431;
    goto LABEL_11;
  }
  v28 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v5 + 1640));
  if ( !v28 )
  {
    v7 = -1073740763;
    v6 = 0;
    goto LABEL_11;
  }
  CmpBecomeActiveFlusherAndReconciler(v5);
  v2 = 1;
  CmpLockRegistry();
  CmpLockKcbShared(v4);
  v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( v7 < 0 )
  {
    goto LABEL_8;
  }
  if ( *(_BYTE *)(v5 + 2952) != 1 )
  {
    if ( (*(_DWORD *)(v5 + 160) & 2) == 0 )
    {
      goto LABEL_25;
    }
    HvLockHiveFlusherShared(v5, v8, v9, v10);
    HvLockHiveWriter(v5);
    if ( *(_DWORD *)(v5 + 912) )
    {
      v7 = -1073741823;
      HvUnlockHiveWriter(v5);
      HvUnlockHiveFlusherShared(v5);
      goto LABEL_8;
    }
    HvUnlockHiveWriter(v5);
    HvUnlockHiveFlusherShared(v5);
    if ( (*(_DWORD *)(v4 + 184) & 0x40000) == 0 )
    {
LABEL_25:
      v7 = -1073741811;
      goto LABEL_8;
    }
    if ( *(_DWORD *)(v5 + 2928) )
    {
      v7 = -1073741823;
      goto LABEL_8;
    }
    CmpUnlockKcb((char *)v4);
    CmpUnlockRegistry();
    v29 = 0;
    Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
    v3 = Pool;
    if ( !Pool )
    {
      v7 = -1073741670;
      goto LABEL_10;
    }
    v26 = 0LL;
    v27 = 0LL;
    *(_QWORD *)&v26 = *(_QWORD *)(v5 + 1544);
    v12 = *(_DWORD *)(v5 + 168);
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v13 = 1;
        *((_QWORD *)&v26 + 1) = *(_QWORD *)(v5 + 1552);
      }
      else
      {
        v13 = 2;
        *((_QWORD *)&v26 + 1) = *(_QWORD *)(v5 + 1576);
        *(_QWORD *)&v27 = *(_QWORD *)(v5 + 1584);
      }
    }
    else
    {
      v13 = 0;
    }
    v7 = CmpCreateHive(
           &BugCheckParameter3,
           (HANDLE)2,
           *(unsigned int *)(v5 + 160),
           v13,
           0LL,
           (__int64)&v26,
           0LL,
           (*(_DWORD *)(v5 + 4120) & 0x10000) != 0 ? 18415650 : 18415682,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)Pool);
    if ( v7 < 0 )
    {
      goto LABEL_10;
    }
    CmpLockRegistryExclusive();
    v29 = 1;
    v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v7 < 0 )
    {
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 2952) == 1 )
    {
      v7 = -1073741431;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v5 + 160) & 2) != 0 )
    {
      if ( *(_DWORD *)(v5 + 912) )
      {
        goto LABEL_45;
      }
      if ( (*(_DWORD *)(v4 + 184) & 0x40000) == 0 )
      {
        goto LABEL_43;
      }
      if ( *(_DWORD *)(v5 + 2928) )
      {
LABEL_45:
        v7 = -1073741823;
        goto LABEL_10;
      }
      v14 = BugCheckParameter3;
      v15 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
      if ( v15 == *(_DWORD *)(*(_QWORD *)(v5 + 64) + 36LL) )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, v15, (unsigned int *)&v23);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, v15, &v23);
          v14 = BugCheckParameter3;
        }
        v17 = CellFlat;
        v18 = *(_DWORD *)(*(_QWORD *)(v5 + 64) + 36LL);
        if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(v5, v18, (unsigned int *)&v22);
        }
        else
        {
          CellPaged = HvpGetCellPaged(v5, v18, &v22);
          v14 = BugCheckParameter3;
        }
        v20 = CellPaged;
        v7 = HvpMarkCellDirty(v14, *(_DWORD *)(*(_QWORD *)(v14 + 64) + 36LL), 0, 0);
        if ( v7 >= 0 )
        {
          v21 = *(_DWORD *)(v20 + 16);
          *(_WORD *)(v17 + 2) |= 0xCu;
          *(_DWORD *)(v17 + 16) = v21;
          if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v5, (__int64)&v22);
          }
          else
          {
            HvpReleaseCellPaged(v5, (unsigned int *)&v22);
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v23);
          }
          CmpCleanUpKCBCacheTable(v5);
          CmpSearchKeyControlBlockTreeEx((__int64)CmpRefreshWorkerRoutine, v5, (__int64)&v25, 0LL, 1);
          CmpFlushNotifiesOnKeyBodyList(v4, 0LL, (__int64)&v25, 1);
          CmpSwapHiveStorage(v5, BugCheckParameter3);
          CmpRebuildKcbCache(v4, (__int64)&v25);
          ++*(_DWORD *)(v5 + 212);
          v3 = Pool;
          v7 = 0;
          goto LABEL_10;
        }
        if ( v20 )
        {
          if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v5, (__int64)&v22);
          }
          else
          {
            HvpReleaseCellPaged(v5, (unsigned int *)&v22);
          }
        }
        if ( v17 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v23);
          }
        }
        v3 = Pool;
        goto LABEL_9;
      }
    }
LABEL_43:
    v7 = -1073741811;
    goto LABEL_10;
  }
  v7 = -1073741431;
LABEL_8:
  CmpUnlockKcb((char *)v4);
LABEL_9:
  v29 = 1;
LABEL_10:
  v6 = v28;
LABEL_11:
  CmpDrainDelayDerefContext(&v25, 0);
  if ( v29 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpFinishBeingActiveFlusherAndReconciler(v5);
  }
  if ( v6 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v5 + 1640));
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive((char *)BugCheckParameter3);
  }
  if ( v3 )
  {
    CmSiFreeMemory(v3);
  }
  return (unsigned int)v7;
}
