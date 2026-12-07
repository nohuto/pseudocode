/*
 * XREFs of PopPowerRequestNotifyTtmSessionUninitialized
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestRevokeRequests
 *     PopReleaseRwLock
 */

NTSTATUS PopPowerRequestNotifyTtmSessionUninitialized()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  PopPowerRequestRevokeRequests(1, 0);
  PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
  return KeWaitForSingleObject(&unk_140E019F8, Executive, 0, 0, 0LL);
}
