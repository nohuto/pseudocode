/*
 * XREFs of CmpUnlockRegistry
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCompleteRegistryInitialization
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmLockKeyForWrite
 *     CmNotifyRunDown
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCallbackGetKeyObjectIDEx
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupParseContext
 *     CmpCleanupTransactionState
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDelayFreeRMWorker
 *     CmpDeleteKeyObject
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoReOpenTransKey
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateLayeredKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFinishSystemHivesLoad
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpFreeParseContext
 *     CmpInitCmRM
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpLockRegistryFreezeAware
 *     CmpMarkCurrentProfileDirty
 *     CmpMountPreloadedHives
 *     CmpParseKey
 *     CmpPerformUnloadKey
 *     CmpQueryKeySecurity
 *     CmpRecheckHiveVolumePolicy
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpResolveHiveLoadConflict
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmpStartRMLogs
 *     CmpStartSiloRegistryNamespace
 *     CmpStopRMLog
 *     CmpStopSiloKeyLockTracker
 *     CmpTransMgrFreeVolatileData
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmpTryToRundownHive
 *     CmpWaitOnHiveWriteQueue
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmReleaseLoadKeyContext
 *     CmRenameKey
 *     CmReplaceKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 *     ExpWatchProductTypeWork
 *     HvpFinishPrimaryWrite
 *     NtCompactKeys
 *     NtCompressKey
 *     NtDeleteKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmpGetSharedLockHandle
 *     CmpIsRegistryLockAcquiredRecursively
 *     CmpRecordRegistryLockRelease
 *     CmpTestRegistryLockExclusive
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PsBoostThreadIo
 */

void CmpUnlockRegistry()
{
  unsigned __int64 *SharedLockHandle; // rbx
  __int64 v1; // r8
  struct _SINGLE_LIST_ENTRY *v2; // r9
  ULONG_PTR v3; // rbx
  volatile signed __int64 **v4; // rdi
  ULONG_PTR v5; // rsi
  volatile signed __int64 *v6; // rcx

  if ( !BYTE5(NlsMbOemCodePageTag) )
  {
    if ( !CmpIsRegistryLockAcquiredRecursively() )
    {
      if ( CmpTestRegistryLockExclusive() )
      {
        v3 = CmpRegistryLock;
        v4 = (volatile signed __int64 **)CmpRegistryLock;
        v5 = CmpRegistryLock + 256;
        if ( CmpRegistryLock < CmpRegistryLock + 256 )
        {
          do
          {
            v6 = *v4;
            if ( (_InterlockedExchangeAdd64(*v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v6);
            }
            ++v4;
          }
          while ( (unsigned __int64)v4 < v5 );
        }
        KeAbPostRelease(v3);
      }
      else
      {
        SharedLockHandle = (unsigned __int64 *)CmpGetSharedLockHandle();
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)SharedLockHandle, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(SharedLockHandle);
        }
        KeAbPostRelease(SharedLockHandle[2]);
      }
    }
    CmpRecordRegistryLockRelease();
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread(), 1, v1, v2);
  }
}
