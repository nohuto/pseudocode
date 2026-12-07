/*
 * XREFs of PopPowerRequestCallbackWorker
 * Callers:
 *     PopPowerRequestHandleClose
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestStatsSetActive
 *     PopReleasePowerRequestPushLock
 */

void __fastcall PopPowerRequestCallbackWorker(__int64 *a1)
{
  __int64 *v1; // r14
  __int64 v2; // rsi
  __int64 v3; // rax
  int v4; // r12d
  int v5; // r15d
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  unsigned int v8; // edi
  char v9; // bl
  int v10; // ecx
  __int64 v11; // rcx
  __int64 *v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  while ( 1 )
  {
    v2 = *v1;
    if ( (__int64 *)*v1 == v1 )
    {
      break;
    }
    if ( *(__int64 **)(v2 + 8) != v1 || (v3 = *(_QWORD *)v2, *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2) )
    {
LABEL_19:
      __fastfail(3u);
    }
    *v1 = v3;
    *(_QWORD *)(v3 + 8) = v1;
    *(_QWORD *)(v2 + 8) = v2;
    *(_QWORD *)v2 = v2;
    v4 = *(_DWORD *)(v2 + 20);
    v5 = *(_DWORD *)(v2 + 16);
    *(_DWORD *)(v2 + 20) = v5;
    *(_DWORD *)(v2 + 24) = 2;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = v5 ^ v4;
    if ( v4 != v5 )
    {
      v7 = v5 ^ v4;
      do
      {
        _BitScanForward(&v8, v7);
        v7 &= ~(1 << v8);
        v9 = ((1 << v8) & v5) != 0;
        PopAcquirePowerRequestPushLock(1);
        PopPowerRequestStatsSetActive(v2 - 64, v8, v9);
        PopPowerRequestHandleRequestUpdate(v2 - 64, v8, v9);
        PopReleasePowerRequestPushLock();
      }
      while ( v7 );
      v1 = a1;
    }
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    if ( v4 != v5 )
    {
      do
      {
        _BitScanForward((unsigned int *)&v10, v6);
        v6 &= ~(1 << v10);
        v11 = 48LL * v10;
        if ( (*(_DWORD *)((char *)&PopPowerRequestAttributes + v11 + 16))-- == 1 )
        {
          KeSetEvent((PRKEVENT)((char *)&PopPowerRequestAttributes + v11 + 24), 0, 0);
        }
      }
      while ( v6 );
    }
    if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)(v2 + 20) )
    {
      *(_DWORD *)(v2 + 24) = 0;
      ObfDereferenceObjectWithTag((PVOID)(v2 - 64), 'rPoP');
    }
    else
    {
      v13 = (__int64 *)v1[1];
      if ( (__int64 *)*v13 != v1 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)v2 = v1;
      *(_QWORD *)(v2 + 8) = v13;
      *v13 = v2;
      v1[1] = v2;
      *(_DWORD *)(v2 + 24) = 1;
    }
  }
  if ( v1 == &PopPowerRequestUpdateQueue )
  {
    _InterlockedExchange(&dword_140F143C0, 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
