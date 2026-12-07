/*
 * XREFs of CmpLockHiveListExclusive
 * Callers:
 *     CmpCreateHive
 *     CmpDeleteHive
 *     CmpDeleteKeyObject
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpFinishSystemHivesLoad
 *     CmpJoinClassOfTrust
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockHashEntry
 *     CmpWalkOneLevel
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void CmpLockHiveListExclusive()
{
  AutoBoost *v0; // rax
  void *v1; // rdx
  AutoBoost *v2; // rbx

  v0 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpHiveListHeadLock, 0LL);
  v2 = v0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, v0, (struct _KTHREAD *)&CmpHiveListHeadLock);
  }
  if ( v2 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v2, v1);
    }
    else
    {
      *((_BYTE *)v2 + 10) = 1;
    }
  }
}
