/*
 * XREFs of CmpUnlockKcb
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmpCloseKeyObject
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpCreateRegistryRoot
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDrainDelayDerefContext
 *     CmpDumpKeyToBuffer
 *     CmpEnlistKeyBody
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetSymbolicLinkTarget
 *     CmpGlobalUnlockKeyForWrite
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpQueryKeySecurity
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRefreshHive
 *     CmpRemoveHiveFromNamespace
 *     CmpReplicateKeyToVirtual
 *     CmpResolveHiveLoadConflict
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpStartSiloRegistryNamespace
 *     CmpUnlockKcbStack
 *     CmpUnlockTwoKcbs
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpWalkOneLevel
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     CmSetValueKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpDecommisssionKcb
 *     CmpIsKcbLockedExclusive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockKcb(char *Entry)
{
  int v2; // esi
  unsigned __int64 v3; // rax
  signed __int64 v4; // r8
  __int64 v5; // rtt

  v2 = *((_DWORD *)Entry + 2) & 0x80000;
  if ( CmpIsKcbLockedExclusive((__int64)Entry) )
  {
    *((_QWORD *)Entry + 7) = 0LL;
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)Entry + 14);
  }
  _m_prefetchw(Entry + 48);
  v3 = *((_QWORD *)Entry + 6);
  v4 = v3 - 16;
  if ( v3 >> 4 <= 1 )
  {
    v4 = 0LL;
  }
  if ( (v3 & 2) != 0
    || (v5 = *((_QWORD *)Entry + 6), v5 != _InterlockedCompareExchange64((volatile signed __int64 *)Entry + 6, v4, v3)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)Entry + 3);
  }
  KeAbPostRelease((ULONG_PTR)(Entry + 48));
  if ( v2 )
  {
    CmpDecommisssionKcb((PVOID *)Entry);
  }
}
