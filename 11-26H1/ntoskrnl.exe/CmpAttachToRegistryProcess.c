/*
 * XREFs of CmpAttachToRegistryProcess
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
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoWritethroughReparse
 *     CmpEtwDumpKcb
 *     CmpFlushBackupHive
 *     CmpForceFlushWorker
 *     CmpFreeAllMemory
 *     CmpGetSymbolicLinkTarget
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
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpWalkOneLevel
 *     CmQueryKey
 *     CmQueryValueKey
 *     CmReconcileAndValidateAllHives
 *     CmReplaceKey
 *     CmRmFinalizeRecovery
 *     CmSaveKeyToBuffer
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
 *     KeStackAttachProcess
 */

void __fastcall CmpAttachToRegistryProcess(PRKAPC_STATE ApcState)
{
  _KPROCESS *Process; // rcx

  Process = (_KPROCESS *)*((_QWORD *)&CmpRegistryProcess + 1);
  if ( !*((_QWORD *)&CmpRegistryProcess + 1) )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
  }
  KeStackAttachProcess(Process, ApcState);
}
