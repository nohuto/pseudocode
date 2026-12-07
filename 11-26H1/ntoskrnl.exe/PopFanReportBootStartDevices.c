/*
 * XREFs of PopFanReportBootStartDevices
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     PopSqmFanEnumeration
 */

_QWORD *PopFanReportBootStartDevices()
{
  __int64 *i; // rbx

  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = (__int64 *)PopFans; i != &PopFans; i = (__int64 *)*i )
  {
    PopSqmFanEnumeration();
  }
  return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
}
