/*
 * XREFs of ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiAbpCrossThreadRelease@AutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 *     ?KiAbpPerformPendingReleases@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpPostReleaseUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpPostWaitUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpPreCleanupThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ?KiAbpPreWait@AutoBoost@@YAXPEAX@Z
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     FsRtlReleaseHeaderMutex
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiSwapThread
 *     ObpReleaseLookupContext
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlpHpReleaseQueuedLockExclusive
 * Callees:
 *     ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     PsBoostThreadIo
 */

void __fastcall AutoBoost::KiAbpUnboostThread(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  int v4; // ebx
  unsigned int v6; // ebx

  if ( (_DWORD)a3 )
  {
    v4 = a3;
    if ( (a3 & 0x40000000) != 0 )
    {
      _InterlockedDecrement(a1 + 215);
      PsBoostThreadIo((LegacyAutoBoost *)a1, 1, a3, a4);
    }
    if ( v4 < 0 )
    {
      _InterlockedDecrement(a1 + 216);
      _InterlockedDecrement(a1 + 377);
    }
    v6 = v4 & 0x3FFFFFFF;
    if ( v6 )
    {
      AutoBoost::KiAbpThreadUnboostCpuPriority((ULONG_PTR)a1, (struct _KTHREAD *)v6, 0LL, a4);
    }
  }
}
