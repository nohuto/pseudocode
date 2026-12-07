/*
 * XREFs of KeAbPreWait
 * Callers:
 *     CcPinFileData
 *     CmpWaitOnHiveWriteQueue
 *     ExAcquireFastMutex
 *     ExAcquireFastMutexUnsafe
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExpAcquireFastMutexContended
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     FsRtlAcquireEofLock
 *     FsRtlAcquireHeaderMutex
 *     FsRtlReleaseEofLock
 *     IopWaitAndAcquireFileObjectLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 *     MiChangingSubsectionProtos
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlArea
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     PfpPrefetchSharedConflictNotifyStart
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbpPreWait@AutoBoost@@YAXPEAX@Z
 */

void __fastcall KeAbPreWait(AutoBoost *a1, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpPreWait(a1, a2);
  }
  else
  {
    *(_BYTE *)a1 |= 2u;
    if ( *(__int64 *)a1 < 0 )
    {
      LegacyAutoBoost::KiAbEntryRemoveFromTree((_RTL_BALANCED_NODE **)a1, (struct _KLOCK_ENTRY *)a2);
    }
    *((_BYTE *)a1 + 9) = 1;
    *(_BYTE *)a1 &= ~2u;
  }
}
