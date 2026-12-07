/*
 * XREFs of CmpLockKcbShared
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCloseKeyObject
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetSymbolicLinkTarget
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockTwoKcbsShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpQueryKeySecurity
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRefreshHive
 *     CmpWalkOneLevel
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     CmSetValueKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall CmpLockKcbShared(__int64 a1)
{
  void *v2; // rdx
  AutoBoost *v3; // rbx

  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 48), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1 + 48, 0LL, v3, a1 + 48);
  }
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v3, v2);
    }
    else
    {
      *((_BYTE *)v3 + 10) = 1;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
}
