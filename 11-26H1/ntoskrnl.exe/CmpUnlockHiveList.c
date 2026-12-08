/*
 * XREFs of CmpUnlockHiveList
 * Callers:
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmpBlockTwoHiveWrites
 *     CmpCreateHive
 *     CmpDeleteHive
 *     CmpDeleteKeyObject
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoReconcileNextHive
 *     CmpFinishSystemHivesLoad
 *     CmpGetLastHive
 *     CmpGetNextActiveHive
 *     CmpHandlePageFileOpenNotification
 *     CmpJoinClassOfTrust
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpTransMgrPrepare
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockHashEntry
 *     CmpWalkOneLevel
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

__int64 CmpUnlockHiveList()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt
  __int64 result; // rax

  _m_prefetchw(&CmpHiveListHeadLock);
  v0 = CmpHiveListHeadLock - 16;
  if ( CmpHiveListHeadLock >> 4 <= 1 )
  {
    v0 = 0LL;
  }
  if ( (CmpHiveListHeadLock & 2) != 0
    || (v1 = CmpHiveListHeadLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, v0, CmpHiveListHeadLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpHiveListHeadLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
  return result;
}
