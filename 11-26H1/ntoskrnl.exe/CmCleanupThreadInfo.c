/*
 * XREFs of CmCleanupThreadInfo
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmEtwRunDown
 *     CmGetRootKeyObjectForSilo
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 *     CmKtmNotification
 *     CmLoadDifferencingKey
 *     CmNotifyRunDown
 *     CmOpenKeyForBugCheckRecovery
 *     CmpBuildMachineHiveCache
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCloseLightWeightTransaction
 *     CmpDelayCloseWorker
 *     CmpDelayFreeRMWorker
 *     CmpDeleteKeyObject
 *     CmpEnumerateCallback
 *     CmpFinishSystemHivesLoad
 *     CmpForceFlushWorker
 *     CmpFreeSiloContextCallback
 *     CmpFreezeThawWorker
 *     CmpHiveCachePnpNotificationCallback
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadHiveThread
 *     CmpMachineHiveCachePopulateEntry
 *     CmpParseKey
 *     CmpRegisterCallbackInternal
 *     CmpRollbackLightWeightTransaction
 *     CmpSecurityMethod
 *     CmpVolumeManagerCreateContextsForWellKnownVolumes
 *     CmReconcileAndValidateAllHives
 *     CmSaveKeyToBuffer
 *     CmSetCallbackObjectContext
 *     CmShutdownSystem
 *     CmUnRegisterCallback
 *     ExpWatchProductTypeWork
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateKey
 *     NtCreateKeyTransacted
 *     NtCreateRegistryTransaction
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtFreezeRegistry
 *     NtInitializeRegistry
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyEx
 *     NtOpenKeyTransactedEx
 *     NtOpenRegistryTransaction
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 *     NtThawRegistry
 *     NtUnloadKey
 *     NtUnloadKey2
 *     NtUnloadKeyEx
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     <none>
 */

_KAFFINITY_EX *__fastcall CmCleanupThreadInfo(_KAFFINITY_EX **a1)
{
  _KAFFINITY_EX *result; // rax

  result = *a1;
  KeGetCurrentThread()[1].UserAffinity = *a1;
  return result;
}
