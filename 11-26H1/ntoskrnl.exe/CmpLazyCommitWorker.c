/*
 * XREFs of CmpLazyCommitWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpCleanupTransactionState
 *     CmpInitializeThreadInfo
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTransMgrCommit
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     KiSetTimerEx
 *     LOCK_HIVE_LOAD
 *     LOCK_TRANSACTION_LIST
 *     UNLOCK_HIVE_LOAD
 */

_KAFFINITY_EX *CmpLazyCommitWorker()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  char v4; // di
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 **v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  _QWORD **v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+38h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+88h] [rbp+28h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v15);
  v13 = &v13;
  v14 = (__int64 *)&v13;
  if ( CmpAcquireHiveLoadUnloadRundown() )
  {
    v4 = 1;
    LOCK_HIVE_LOAD(v1, v0, v2, v3);
    while ( 1 )
    {
      LOCK_TRANSACTION_LIST();
      v5 = (__int64 *)CmpLazyCommitListHead;
      if ( *(__int64 **)(CmpLazyCommitListHead + 8) != &CmpLazyCommitListHead
        || (v6 = *(_QWORD *)CmpLazyCommitListHead,
            *(_QWORD *)(*(_QWORD *)CmpLazyCommitListHead + 8LL) != CmpLazyCommitListHead) )
      {
LABEL_20:
        __fastfail(3u);
      }
      CmpLazyCommitListHead = *(_QWORD *)CmpLazyCommitListHead;
      *(_QWORD *)(v6 + 8) = &CmpLazyCommitListHead;
      if ( v5 == &CmpLazyCommitListHead )
      {
        break;
      }
      ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
      KeLeaveCriticalRegion();
      if ( (int)CmpTransMgrCommit(v7, (__int64)(v5 - 4), &v17) < 0 )
      {
        v8 = (__int64 **)v14;
        if ( (_QWORD ***)*v14 != &v13 )
        {
          goto LABEL_20;
        }
        v5[1] = (__int64)v14;
        *v5 = (__int64)&v13;
        v4 = 0;
        *v8 = v5;
        v14 = v5;
      }
      else
      {
        CmpCleanupTransactionState(v5[4], v5 - 4, 4, 0);
      }
    }
    CmpLazyCommitWorkItemActive = v4 == 0;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    if ( !v4 )
    {
      LOCK_TRANSACTION_LIST();
      while ( 1 )
      {
        v9 = v13;
        if ( v13[1] != &v13 )
        {
          goto LABEL_20;
        }
        v10 = (__int64)*v13;
        if ( (_QWORD **)(*v13)[1] != v13 )
        {
          goto LABEL_20;
        }
        v13 = (_QWORD **)*v13;
        *(_QWORD *)(v10 + 8) = &v13;
        if ( v9 == &v13 )
        {
          break;
        }
        v11 = (_QWORD *)qword_140EFA338;
        if ( *(__int64 **)qword_140EFA338 != &CmpLazyCommitListHead )
        {
          goto LABEL_20;
        }
        *v9 = &CmpLazyCommitListHead;
        v9[1] = v11;
        *v11 = v9;
        qword_140EFA338 = (__int64)v9;
      }
      ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
      KeLeaveCriticalRegion();
      KiSetTimerEx((unsigned __int64)&CmpLazyCommitTimer, -300000000LL, 0, 0, (__int64)&CmpLazyCommitDpc);
    }
    UNLOCK_HIVE_LOAD();
    CmpReleaseHiveLoadUnloadRundown();
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
}
