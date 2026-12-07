/*
 * XREFs of PopPowerRequestRevokeRequestsForSleep
 * Callers:
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestRevokeRequests
 *     PopReleaseRwLock
 */

_QWORD *PopPowerRequestRevokeRequestsForSleep()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  PopPowerRequestRevokeRequests(10, 1);
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
