/*
 * XREFs of CmReleaseLoadKeyContext
 * Callers:
 *     CmLoadDifferencingKey
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpDoQueueLateUnloadWorker
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

void __fastcall CmReleaseLoadKeyContext(
        ULONG_PTR BugCheckParameter4,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  if ( (int)a2 < 0 )
  {
    LOCK_HIVE_LOAD(BugCheckParameter4, a2, a3, a4);
    CmpLockRegistry();
    if ( *(_BYTE *)(*(_QWORD *)(BugCheckParameter4 + 32) + 2952LL) == 1 )
    {
      CmpDereferenceKeyControlBlock(BugCheckParameter4);
      CmpDoQueueLateUnloadWorker(*(_QWORD *)(BugCheckParameter4 + 32));
    }
    else
    {
      CmpDereferenceKeyControlBlock(BugCheckParameter4);
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
  }
  else
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(BugCheckParameter4);
    CmpUnlockRegistry();
  }
}
