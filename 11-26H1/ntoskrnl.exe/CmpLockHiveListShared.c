/*
 * XREFs of CmpLockHiveListShared
 * Callers:
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmpBlockTwoHiveWrites
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoReconcileNextHive
 *     CmpGetLastHive
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpHandlePageFileOpenNotification
 *     CmpTransMgrPrepare
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void CmpLockHiveListShared()
{
  AutoBoost *v0; // rbx
  __int64 v1; // rdx

  v0 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpHiveListHeadLock, 0LL);
  v1 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CmpHiveListHeadLock, 0LL, v0, &CmpHiveListHeadLock);
  }
  if ( v0 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v0, (void *)v1);
    }
    else
    {
      *((_BYTE *)v0 + 10) = 1;
    }
  }
}
