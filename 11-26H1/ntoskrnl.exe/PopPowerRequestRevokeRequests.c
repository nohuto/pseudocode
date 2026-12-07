/*
 * XREFs of PopPowerRequestRevokeRequests
 * Callers:
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestRevokeRequestsForSleep
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 */

void __fastcall PopPowerRequestRevokeRequests(int a1, char a2)
{
  bool v4; // zf
  int v5; // eax
  PVOID *i; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  if ( !a2 )
  {
    v4 = (a1 & ~PopPowerRequestGlobalOverrideMask) == 0;
    v5 = a1 & ~PopPowerRequestGlobalOverrideMask;
    a1 = v5;
    if ( v4 )
    {
      goto LABEL_3;
    }
    PopPowerRequestGlobalOverrideMask |= v5;
  }
  for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
  {
    if ( a2 )
    {
      if ( (a1 & *((_DWORD *)i + 7)) == a1 )
      {
        continue;
      }
      *((_DWORD *)i + 7) |= a1;
    }
    PopPowerRequestEvaluatePendingRequestStatus(i, 0LL);
  }
  if ( _InterlockedIncrement(&dword_140F143C0) == 1 )
  {
    ExQueueWorkItem(&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
  }
LABEL_3:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
