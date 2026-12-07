/*
 * XREFs of PopAcquirePowerRequestPushLock
 * Callers:
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestNotifyMobileHotspotChanged
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopPowerRequestOverrideInitialize
 *     PopPowerRequestSpecialRequestSet
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 */

struct _KTHREAD *__fastcall PopAcquirePowerRequestPushLock(char a1)
{
  if ( a1 )
  {
    return PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  }
  else
  {
    return (struct _KTHREAD *)PfLockSharedAcquire((struct _KTHREAD *)&PopPowerRequestLock);
  }
}
