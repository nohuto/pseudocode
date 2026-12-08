/*
 * XREFs of DxgkMiracastEnforceInactiveMonitorPolicy
 * Callers:
 *     DxgkCompleteTopologyTransition
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 */

void __fastcall DxgkMiracastEnforceInactiveMonitorPolicy(GUID *a1)
{
  int *v1; // rbp
  __int64 i; // rbx
  __int64 v4; // rcx
  int *v5; // rdi

  v1 = 0LL;
  AcquireMiniportListMutex();
  for ( i = qword_14016B350; (__int64 *)i != &qword_14016B350; i = *(_QWORD *)i )
  {
    v1 = (int *)i;
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(i + 32);
    *(_QWORD *)(i + 88) = KeGetCurrentThread();
    if ( (unsigned int)(*(_DWORD *)(i + 408) - 1) <= 1 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(i + 432) + 64LL);
      if ( *(_DWORD *)(v4 + 2696) == a1->Data1 && *(_DWORD *)(v4 + 2700) == *(_DWORD *)&a1->Data2 )
      {
        *(_BYTE *)(i + 589) = 1;
      }
      else if ( *(_BYTE *)(i + 589) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 24));
        _InterlockedXor((volatile signed __int32 *)(i + 28), (unsigned int)DxgkMiracastEnforceInactiveMonitorPolicy);
        *(_QWORD *)(i + 88) = 0LL;
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(i + 32);
        break;
      }
    }
    *(_QWORD *)(i + 88) = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(i + 32);
  }
  v5 = 0LL;
  if ( (__int64 *)i != &qword_14016B350 )
  {
    v5 = v1;
  }
  ReleaseMiniportListMutex();
  if ( v5 )
  {
    DpiMiracastStopMiracastSessionSync(v5, 0, 0LL, 0LL, 0x86u, 0);
    DpiMiracastReleaseMiracastDeviceContext(v5, (unsigned int)DxgkMiracastEnforceInactiveMonitorPolicy);
  }
}
