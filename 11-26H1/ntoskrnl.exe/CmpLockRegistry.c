/*
 * XREFs of CmpLockRegistry
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadDifferencingKey
 *     CmLockKeyForWrite
 *     CmNotifyRunDown
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpCallbackGetKeyObjectIDEx
 *     CmpCleanupParseContext
 *     CmpCleanupTransactionState
 *     CmpCloseKeyObject
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoReOpenTransKey
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateLayeredKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpFreeParseContext
 *     CmpInitCmRM
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveThread
 *     CmpLockRegistryFreezeAware
 *     CmpMountPreloadedHives
 *     CmpParseKey
 *     CmpQueryKeySecurity
 *     CmpRecheckHiveVolumePolicy
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpSetKeySecurity
 *     CmpStartSiloRegistryNamespace
 *     CmpStopRMLog
 *     CmpStopSiloKeyLockTracker
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmReleaseLoadKeyContext
 *     CmReplaceKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     HvpFinishPrimaryWrite
 *     NtDeleteKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpRecordRegistryLockSharedAcquire
 *     CmpTestRegistryLock
 *     ExfAcquireCacheAwarePushLockSharedEx
 *     KeAbPreAcquire
 *     PsBoostThreadIo
 */

void CmpLockRegistry()
{
  bool v0; // bl
  struct _KTHREAD *CurrentThread; // rcx
  volatile signed __int64 *v2; // rax
  __int64 v3; // rbx
  AutoBoost *v4; // rdi
  void *v5; // rdx

  if ( !BYTE5(NlsMbOemCodePageTag) )
  {
    v0 = CmpTestRegistryLock();
    PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread());
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v2 = 0LL;
    if ( !v0 )
    {
      v3 = CmpRegistryLock;
      v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)CmpRegistryLock, 0LL);
      v2 = ExfAcquireCacheAwarePushLockSharedEx(v3, 0LL, (__int64)v4, v3);
      if ( v4 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v4, v5);
        }
        else
        {
          *((_BYTE *)v4 + 10) = 1;
        }
      }
    }
    CmpRecordRegistryLockSharedAcquire((unsigned __int64)v2);
  }
}
