/*
 * XREFs of PopPowerRequestReferenceAcquire
 * Callers:
 *     NtPowerInformation
 *     PopApplyLegacyPowerRequestFlags
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerRequestActionInfo
 *     PoSetPowerRequest
 *     PpmBeginHighPerfRequest
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopDiagTracePowerRequestChange
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopQueueWorkItem
 */

__int64 __fastcall PopPowerRequestReferenceAcquire(_DWORD *Object, unsigned int a2)
{
  __int64 v2; // rbp
  unsigned __int8 CurrentIrql; // al
  __int64 *v5; // rdi
  bool v6; // r14
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v2 = (int)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    *((_QWORD *)&v9 + 1) = &v9;
    *(_QWORD *)&v9 = &v9;
  }
  v5 = (__int64 *)((unsigned __int64)&v9 & -(__int64)(CurrentIrql < 2u));
  if ( a2 <= 5
    && ((1 << a2) & Object[5]) != 0
    && (a2 != 3 || (_KPROCESS *)*((_QWORD *)Object + 17) == KeGetCurrentThread()->ApcState.Process) )
  {
    v6 = 0;
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    if ( Object[v2 + 10] == -1 )
    {
      v7 = -1073741675;
    }
    else
    {
      Object[7] &= ~(1 << v2);
      ++Object[v2 + 10];
      PopPowerRequestEvaluatePendingRequestStatus(Object, v5);
      if ( v5 )
      {
        v6 = *v5 != (_QWORD)v5;
      }
      PopDiagTracePowerRequestChange((__int64)Object);
      v7 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 >= 0 )
    {
      if ( v5 )
      {
        if ( v6 )
        {
          PopPowerRequestCallbackWorker(v5);
        }
      }
      else
      {
        PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v7;
}
