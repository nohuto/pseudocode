/*
 * XREFs of CmpFinishBeingActiveFlusherAndReconciler
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpRefreshHive
 *     CmpSaveKeyByFileCopy
 *     CmReplaceKey
 *     CmShutdownSystem1
 * Callees:
 *     CmpLockRegistry
 *     CmpReleaseWriteQueue
 *     CmpUnlockRegistry
 *     CmpWakeWriteQueueWaiters
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpFinishBeingActiveFlusherAndReconciler(__int64 a1)
{
  __int64 v2; // rcx
  _KEVENT *v3; // rbx
  __int64 v4; // rcx
  _KEVENT *v5; // rdi

  CmpLockRegistry();
  HvLockHiveFlusherExclusive(a1);
  v3 = (_KEVENT *)CmpReleaseWriteQueue(v2, (_QWORD *)(a1 + 4200));
  v5 = (_KEVENT *)CmpReleaseWriteQueue(v4, (_QWORD *)(a1 + 4216));
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
  CmpWakeWriteQueueWaiters(a1 + 4200, v3, -1073741823);
  CmpWakeWriteQueueWaiters(a1 + 4216, v5, -1073741823);
}
