/*
 * XREFs of PnpRequestDeviceRemoval
 * Callers:
 *     IopQueueDeviceResetEvent
 *     PipCallDriverAddDevice
 *     PipDmaGuardBlockAddDevice
 *     PipEnumerateCompleted
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 *     PiProcessDriversLoadedOnSecureDevice
 *     PiProcessQueryDeviceState
 *     PiProfileUpdateDeviceTreeCallback
 *     PiUpdateGuestAssignedState
 *     PnpDeleteLockedDeviceNodes
 *     PnpReallocateResources
 *     PnpRebalance
 * Callees:
 *     memmove
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     PnpAcquireDependencyRelationsLock
 *     PnpAllocateCriticalMemory
 *     PnpInsertEventInQueue
 *     PnpReleaseDependencyRelationsLock
 *     PnpRequestDeviceRemovalWorker
 */

__int64 __fastcall PnpRequestDeviceRemoval(__int64 a1, char a2, int a3, int a4)
{
  _QWORD *v8; // rsi
  __int64 v10; // rcx
  __int64 v11; // r14
  char *CriticalMemory; // rdi
  __int64 v13; // rbp
  unsigned int v14; // ebx
  __int64 v15; // rsi

  if ( !a1 )
  {
    return 3221225486LL;
  }
  PnpAcquireDependencyRelationsLock(1);
  PnpRequestDeviceRemovalWorker(a1, a1, a2, 2, 0);
  PnpReleaseDependencyRelationsLock();
  v8 = *(_QWORD **)(a1 + 32);
  if ( PnpShutdownEvent.Header.SignalState
    && !_InterlockedCompareExchange64((volatile signed __int64 *)&PnpDeviceActionThread, 0LL, 0LL) )
  {
    return 3221225865LL;
  }
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8[39] + 40LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(unsigned __int16 *)(v10 + 40);
  CriticalMemory = (char *)PnpAllocateCriticalMemory(3, POOL_FLAG_PAGED, v11 + 202, 0x4B706E50u);
  if ( !CriticalMemory )
  {
    return 3221225626LL;
  }
  ObfReferenceObjectWithTag(v8, 'VpnP');
  if ( v8 )
  {
    v13 = *(_QWORD *)(v8[39] + 40LL);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(unsigned __int16 *)(v13 + 40);
  memset_0(CriticalMemory, 0, v11 + 202);
  *((_QWORD *)CriticalMemory + 3) = 0LL;
  *((_DWORD *)CriticalMemory + 16) = 1;
  *((_DWORD *)CriticalMemory + 4) = a3;
  *((_DWORD *)CriticalMemory + 5) = a4;
  *((_QWORD *)CriticalMemory + 6) = 0LL;
  *((_QWORD *)CriticalMemory + 7) = 0LL;
  *((_DWORD *)CriticalMemory + 38) |= 0xEu;
  *((_QWORD *)CriticalMemory + 20) = v8;
  *((_DWORD *)CriticalMemory + 39) = (v14 & 0xFFFFFFFE) + 82;
  v15 = v14 >> 1;
  *((_DWORD *)CriticalMemory + 34) = 1;
  *((_QWORD *)CriticalMemory + 18) = 0LL;
  *(GUID *)(CriticalMemory + 120) = GUID_DEVICE_QUERY_AND_REMOVE;
  if ( (unsigned __int16)v14 >= 2u )
  {
    memmove(CriticalMemory + 168, *(const void **)(v13 + 48), 2 * v15);
  }
  *(_WORD *)&CriticalMemory[2 * v15 + 168] = 0;
  *((_QWORD *)CriticalMemory + 4) = 0LL;
  *((_QWORD *)CriticalMemory + 5) = 0LL;
  return PnpInsertEventInQueue((__int64)CriticalMemory);
}
