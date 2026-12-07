/*
 * XREFs of IPSecInitializeSchedulerModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseSmallWriteLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializeSchedulerModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  gIPSecBandwidthCpus = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = WfpPoolAllocNonPaged(4LL * (unsigned int)gIPSecBandwidthCpus, 'qPsI', &gIPSecCpuBandwidthUsed);
  if ( v2 )
  {
    WfpPoolFree(&gIPSecCpuBandwidthUsed);
    WfpReportErrorIPSec(v2, "IPSecInitializeSchedulerModule", 149LL);
  }
  else
  {
    KeInitializeSpinLock(&gSchedulerLock);
    memset(&LockHandle, 0, sizeof(LockHandle));
    WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
    v3 = 0LL;
    do
    {
      v4 = 32 * v3++;
      *(_OWORD *)&gIPsecCpuScheduler[v4] = 0LL;
      *(_OWORD *)&gIPsecCpuScheduler[v4 + 16] = 0LL;
      *(_DWORD *)&gIPsecCpuScheduler[v4 + 8] = -1;
      *(_DWORD *)&gIPsecCpuScheduler[v4 + 12] = -1;
      *(_DWORD *)&gIPsecCpuScheduler[v4 + 16] = -1;
      gIPsecCpuScheduler[v4 + 28] = 1;
    }
    while ( v3 != 50 );
    WfpReleaseSmallWriteLock(50LL, &LockHandle);
    *a1 = 1;
  }
  return v2;
}
