/*
 * XREFs of PopAcquireTransitionLockAfterSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopReleaseRwLock
 */

_QWORD *PopAcquireTransitionLockAfterSleep()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopUnlockAfterSleepLock);
  PopWaitingForTransitionLock = 1;
  if ( qword_140F112F8 )
  {
    PopWaitingForTransitionLock = (int)PopPushPowerStateTransitionRecordWithCallback(
                                         KeGetCurrentThread()->ApcState.Process,
                                         qword_140F112F8,
                                         0LL,
                                         0,
                                         0LL) >= 0;
  }
  PopReleaseRwLock((signed __int64 *)&PopUnlockAfterSleepLock);
  PopAcquireTransitionLock(1);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopUnlockAfterSleepLock);
  PopWaitingForTransitionLock = 0;
  return PopReleaseRwLock((signed __int64 *)&PopUnlockAfterSleepLock);
}
