/*
 * XREFs of PopPowerRequestExecutionRequiredSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeCancelTimer2
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestSetExecutionRequiredTimeoutTimer
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerRequestExecutionRequiredSettingCallback(_QWORD *a1, int *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r9

  v6 = -1073741811;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  v7 = *(_QWORD *)&GUID_EXECUTION_REQUIRED_REQUEST_TIMEOUT.Data1 - *a1;
  if ( *(_QWORD *)&GUID_EXECUTION_REQUIRED_REQUEST_TIMEOUT.Data1 == *a1 )
  {
    v7 = *(_QWORD *)GUID_EXECUTION_REQUIRED_REQUEST_TIMEOUT.Data4 - a1[1];
  }
  if ( !v7 && a3 == 4 && a2 )
  {
    KeCancelTimer2((__int64)&PopPowerRequestExecutionRequiredTimeoutTimer, 0LL);
    PopExecutionRequiredTimeout = *a2;
    PopPowerRequestSetExecutionRequiredTimeoutTimer();
    PopPowerRequestHandleExecutionEnablementUpdate();
    v6 = 0;
  }
  PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
  return v6;
}
