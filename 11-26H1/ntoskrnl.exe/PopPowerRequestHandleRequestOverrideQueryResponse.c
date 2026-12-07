/*
 * XREFs of PopPowerRequestHandleRequestOverrideQueryResponse
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopPowerRequestTableLookupEntry
 *     PopReleasePowerRequestPushLock
 */

_QWORD *__fastcall PopPowerRequestHandleRequestOverrideQueryResponse(int *a1)
{
  _DWORD *v2; // rdi
  int v3; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquirePowerRequestPushLock(1);
  v2 = (_DWORD *)PopPowerRequestTableLookupEntry(*a1);
  if ( v2 )
  {
    v3 = a1[2];
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    v2[6] = v3;
    PopPowerRequestEvaluatePendingRequestStatus(v2, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedIncrement(&dword_140F143C0) == 1 )
    {
      ExQueueWorkItem(&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
    }
  }
  return PopReleasePowerRequestPushLock();
}
