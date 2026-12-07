/*
 * XREFs of CmpReleaseShutdownRundown
 * Callers:
 *     CmCreateKey
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAcceptBoot
 *     CmpAssignKeySecurity
 *     CmpCloseLightWeightTransaction
 *     CmpConstructName
 *     CmpConstructNameWithStatus
 *     CmpCreateHive
 *     CmpDoLocalizeNextHive
 *     CmpForceFlushWorker
 *     CmpHandlePageFileOpenNotification
 *     CmpLoadHiveThread
 *     CmpQueryKeySecurity
 *     CmpReorganizeHive
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmReconcileAndValidateAllHives
 *     CmSaveKeyToBuffer
 *     CmThawRegistry
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateKeyTransacted
 *     NtCreateRegistryTransaction
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyTransactedEx
 *     NtOpenRegistryTransaction
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 */

_QWORD *CmpReleaseShutdownRundown()
{
  ExReleaseRundownProtection_0(&CmpShutdownRundown);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
