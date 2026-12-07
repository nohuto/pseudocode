/*
 * XREFs of HvUnlockHiveFlusherExclusive
 * Callers:
 *     CmDumpKeyToFile
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpBlockTwoHiveWrites
 *     CmpDoParseKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpRecheckHiveVolumePolicy
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpUnblockHiveWrites
 *     CmpUnblockTwoHiveWrites
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpWaitOnHiveWriteQueue
 *     CmReplaceKey
 *     CmSaveMergedKeys
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 *     HvpMakeHiveReadOnly
 * Callees:
 *     CmSiRWLockReleaseExclusive
 */

__int64 __fastcall HvUnlockHiveFlusherExclusive(__int64 a1)
{
  return CmSiRWLockReleaseExclusive((volatile signed __int64 *)(a1 + 72));
}
