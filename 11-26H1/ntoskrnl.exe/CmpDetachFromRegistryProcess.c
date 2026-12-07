/*
 * XREFs of CmpDetachFromRegistryProcess
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEtwRunDown
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpCallbackGetKeyObjectIDEx
 *     CmpCleanUpKCBCacheTable
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCommitDiscardReplacePost
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpEtwDumpKcb
 *     CmpFlushBackupHive
 *     CmpForceFlushWorker
 *     CmpFreeAllMemory
 *     CmpHandlePageFileOpenNotification
 *     CmpHiveCachePnpNotificationCallback
 *     CmpInitHiveFromFile
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpPublishEventForPcaResolver
 *     CmpRmUnDoPhase
 *     CmpSaveBootControlSet
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSetKeySecurity
 *     CmpTransMgrCommit
 *     CmpTransMgrPrepare
 *     CmQueryKey
 *     CmQueryValueKey
 *     CmReconcileAndValidateAllHives
 *     CmReplaceKey
 *     CmRmFinalizeRecovery
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     NtCommitRegistryTransaction
 *     NtCompressKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtFreezeRegistry
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtRenameKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtThawRegistry
 * Callees:
 *     KiUnstackDetachProcess
 */

__int64 __fastcall CmpDetachFromRegistryProcess(__int64 a1)
{
  return KiUnstackDetachProcess(a1, 0);
}
