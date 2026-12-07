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
  unsigned __int64 SharedLockHandle; // rbx
  ULONG_PTR v1; // rbx
  volatile signed __int64 **v2; // rdi
  ULONG_PTR v3; // rsi
  volatile signed __int64 *v4; // rcx

  if ( !BYTE5(NlsMbOemCodePageTag) )
  {
    if ( !CmpIsRegistryLockAcquiredRecursively() )
    {
      if ( CmpTestRegistryLockExclusive() )
      {
        v1 = CmpRegistryLock;
        v2 = (volatile signed __int64 **)CmpRegistryLock;
        v3 = CmpRegistryLock + 256;
        if ( CmpRegistryLock < CmpRegistryLock + 256 )
        {
          do
          {
            v4 = *v2;
            if ( (_InterlockedExchangeAdd64(*v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v4);
            }
            ++v2;
          }
          while ( (unsigned __int64)v2 < v3 );
        }
        KeAbPostRelease(v1);
      }
      else
      {
        SharedLockHandle = CmpGetSharedLockHandle();
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)SharedLockHandle, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(SharedLockHandle);
        }
        KeAbPostRelease(*(_QWORD *)(SharedLockHandle + 16));
      }
    }
    CmpRecordRegistryLockRelease();
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread());
  }
}
