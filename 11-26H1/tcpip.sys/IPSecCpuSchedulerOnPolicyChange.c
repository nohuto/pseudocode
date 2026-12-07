/*
 * XREFs of IPSecCpuSchedulerOnPolicyChange
 * Callers:
 *     IPSecFilterCalloutNotifyCommon
 * Callees:
 *     WfpAcquireSpinLock
 *     WPP_SF_
 */

void IPSecCpuSchedulerOnPolicyChange()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  _DWORD *v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
  }
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  v0 = 0LL;
  do
  {
    v1 = 32 * v0++;
    *(_OWORD *)&gIPsecCpuScheduler[v1] = 0LL;
    *(_OWORD *)&gIPsecCpuScheduler[v1 + 16] = 0LL;
    *(_DWORD *)&gIPsecCpuScheduler[v1 + 8] = -1;
    *(_DWORD *)&gIPsecCpuScheduler[v1 + 12] = -1;
    *(_DWORD *)&gIPsecCpuScheduler[v1 + 16] = -1;
    gIPsecCpuScheduler[v1 + 28] = 1;
  }
  while ( v0 != 50 );
  ++gIPSecSchedulerEpoch;
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
