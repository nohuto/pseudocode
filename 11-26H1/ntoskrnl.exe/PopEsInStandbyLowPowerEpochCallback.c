/*
 * XREFs of PopEsInStandbyLowPowerEpochCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsInStandbyEvaluate
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsInStandbyLowPowerEpochCallback(
        LPCGUID SettingGuid,
        PVOID Value,
        ULONG ValueLength,
        PVOID Context)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
  PopEsInStandbyEvaluate(v5, v4);
  PopReleaseRwLock((signed __int64 *)&PopEsLock);
  return 0LL;
}
