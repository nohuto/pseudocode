/*
 * XREFs of PopPowerRequestReferenceRelease
 * Callers:
 *     NtPowerInformation
 *     PoClearPowerRequest
 *     PopApplyLegacyPowerRequestFlags
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerRequestActionInfo
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmEndHighPerfRequest
 *     PpmHighPerfRequestExpiration
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopDiagTracePowerRequestChange
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopQueueWorkItem
 */

__int64 __fastcall PopPowerRequestReferenceRelease(_DWORD *Object, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // al
  __int64 *v5; // rdi
  int v6; // eax
  bool v7; // bp
  int v8; // eax
  int v9; // ebx
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v2 = (int)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    *((_QWORD *)&v11 + 1) = &v11;
    *(_QWORD *)&v11 = &v11;
  }
  v5 = (__int64 *)((unsigned __int64)&v11 & -(__int64)(CurrentIrql < 2u));
  if ( a2 <= 5
    && (v6 = Object[5], _bittest(&v6, a2))
    && (a2 != 3 || (_KPROCESS *)*((_QWORD *)Object + 17) == KeGetCurrentThread()->ApcState.Process) )
  {
    v7 = 0;
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    v8 = Object[v2 + 10];
    if ( v8 )
    {
      Object[v2 + 10] = v8 - 1;
      PopPowerRequestEvaluatePendingRequestStatus(Object, v5);
      if ( v5 )
      {
        v7 = *v5 != (_QWORD)v5;
      }
      PopDiagTracePowerRequestChange((__int64)Object);
      v9 = 0;
    }
    else
    {
      v9 = -1073741637;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 >= 0 )
    {
      if ( v5 )
      {
        if ( v7 )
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
  return (unsigned int)v9;
}
