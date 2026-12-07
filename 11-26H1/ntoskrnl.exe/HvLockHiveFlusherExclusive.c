/*
 * XREFs of HvLockHiveFlusherExclusive
 * Callers:
 *     CmDumpKeyToFile
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpBlockHiveWrites
 *     CmpBlockTwoHiveWrites
 *     CmpDoParseKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpMountPreloadedHives
 *     CmpRecheckHiveVolumePolicy
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmReplaceKey
 *     CmSaveMergedKeys
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 *     HvpMakeHiveReadOnly
 *     NtCompressKey
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 */

void __fastcall HvLockHiveFlusherExclusive(__int64 a1)
{
  CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)(a1 + 72));
}
