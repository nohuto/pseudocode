/*
 * XREFs of PopFanSxExit
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *PopFanSxExit()
{
  __int64 i; // rbx

  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 400));
    if ( *(_BYTE *)(i + 88) )
    {
      *(_QWORD *)(i + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(i + 200) = 0;
    }
    PopReleaseRwLock((signed __int64 *)(i + 400));
  }
  return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
}
