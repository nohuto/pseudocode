/*
 * XREFs of IPSecCpuSchedulerOnPolicyChange @ 0x1400BBCB0
 * Callers:
 *     IPSecFilterCalloutNotifyCommon @ 0x1400BBC08 (IPSecFilterCalloutNotifyCommon.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

void IPSecCpuSchedulerOnPolicyChange()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  _DWORD *v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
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
      *v2 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
