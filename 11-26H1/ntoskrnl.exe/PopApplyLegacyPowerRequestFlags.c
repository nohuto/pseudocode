/*
 * XREFs of PopApplyLegacyPowerRequestFlags
 * Callers:
 *     NtSetThreadExecutionState
 *     PoRegisterSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopQueueWorkItem
 */

void __fastcall PopApplyLegacyPowerRequestFlags(_DWORD *Object, char a2, char a3)
{
  int v3; // ebx
  int v7; // esi
  int v8; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (a3 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      PopPowerRequestReferenceAcquire(Object, 1u);
    }
    else
    {
      PopPowerRequestReferenceRelease(Object, 1u);
    }
  }
  else if ( (a2 & 1) != 0 )
  {
    v3 = 2;
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (a2 & 2) != 0 )
    {
      PopPowerRequestReferenceAcquire(Object, 0);
    }
    else
    {
      PopPowerRequestReferenceRelease(Object, 0);
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v3 |= 1u;
  }
  v7 = a2 & 0x40;
  if ( (a3 & 0x40) != 0 )
  {
    if ( v7 )
    {
      PopPowerRequestReferenceAcquire(Object, 2u);
    }
    else
    {
      PopPowerRequestReferenceRelease(Object, 2u);
    }
  }
  else if ( v7 )
  {
    v3 |= 4u;
  }
  if ( v3 )
  {
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    v8 = Object[7];
    if ( (v8 & v3) != 0 )
    {
      Object[7] = v8 & ~v3;
      PopPowerRequestEvaluatePendingRequestStatus(Object, 0LL);
      PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
