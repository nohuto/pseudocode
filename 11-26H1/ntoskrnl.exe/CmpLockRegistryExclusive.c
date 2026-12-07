/*
 * XREFs of CmpLockRegistryExclusive
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmEnumerateKey
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyReplicateToVirtual
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCloneHwProfile
 *     CmpCommitLightWeightTransaction
 *     CmpDelayFreeRMWorker
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpFinishSystemHivesLoad
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLockRegistryFreezeAware
 *     CmpMarkCurrentProfileDirty
 *     CmpMountPreloadedHives
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 *     NtCompactKeys
 *     NtCompressKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmpRecordRegistryLockExclusiveAcquire
 *     CmpTestRegistryLock
 *     ExAcquireCacheAwarePushLockExclusive
 *     PsBoostThreadIo
 */

_KAFFINITY_EX *CmpLockRegistryExclusive()
{
  bool v0; // bl
  struct _KTHREAD *CurrentThread; // rcx

  v0 = CmpTestRegistryLock();
  PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread());
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !v0 )
  {
    ExAcquireCacheAwarePushLockExclusive((struct _KTHREAD *)CmpRegistryLock);
  }
  return CmpRecordRegistryLockExclusiveAcquire();
}
