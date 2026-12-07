/*
 * XREFs of LOCK_HIVE_LOAD
 * Callers:
 *     CmKtmNotification
 *     CmLoadAppKey
 *     CmpDoFlushNextHive
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpResolveHiveLoadConflict
 *     CmpTryToRundownHive
 *     CmReleaseLoadKeyContext
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall LOCK_HIVE_LOAD(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpLoadHiveLock, 0LL, 0LL, a4);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpLoadHiveLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&CmpLoadHiveLock, v5, (struct _KTHREAD *)&CmpLoadHiveLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  CmpLoadHiveLockOwner = (__int64)CurrentThread;
}
