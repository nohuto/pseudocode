/*
 * XREFs of PopPowerRequestUnrevokeRequests
 * Callers:
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestNotifyTtmSessionInitialized
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopQueueWorkItem
 */

void __fastcall PopPowerRequestUnrevokeRequests(int a1)
{
  int v2; // ebx
  int v3; // eax
  PVOID *v4; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  v2 = PopPowerRequestGlobalOverrideMask & a1;
  if ( v2 )
  {
    v3 = ~v2 & PopPowerRequestGlobalOverrideMask;
    v4 = (PVOID *)PopPowerRequestObjectList;
    PopPowerRequestGlobalOverrideMask = v3;
    while ( v4 != &PopPowerRequestObjectList )
    {
      PopPowerRequestEvaluatePendingRequestStatus(v4, 0LL);
      v4 = (PVOID *)*v4;
    }
    PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
