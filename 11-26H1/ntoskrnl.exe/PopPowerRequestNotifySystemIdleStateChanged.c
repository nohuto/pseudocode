/*
 * XREFs of PopPowerRequestNotifySystemIdleStateChanged
 * Callers:
 *     PopUpdatePdcSystemIdleState
 * Callees:
 *     KeCancelTimer2
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestSetExecutionRequiredTimeoutTimer
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopPowerRequestNotifySystemIdleStateChanged(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  if ( byte_140F11F74 && byte_140F14163 != a1 )
  {
    byte_140F14163 = a1;
    if ( a1 )
    {
      qword_140F14168 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopPowerRequestSetExecutionRequiredTimeoutTimer();
    }
    else
    {
      qword_140F14168 = 0LL;
      KeCancelTimer2((__int64)&PopPowerRequestExecutionRequiredTimeoutTimer, 0LL);
    }
    PopPowerRequestHandleExecutionEnablementUpdate();
  }
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
