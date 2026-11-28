/*
 * XREFs of IPSecInitializeSchedulerModule @ 0x14019FFD4
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeSchedulerModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  gIPSecBandwidthCpus = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = WfpPoolAllocNonPaged(4LL * (unsigned int)gIPSecBandwidthCpus, 0x71507349u, (__int64 *)&gIPSecCpuBandwidthUsed);
  if ( v2 )
  {
    WfpPoolFree(&gIPSecCpuBandwidthUsed);
    WfpReportErrorIPSec(v2, (int)"IPSecInitializeSchedulerModule", 149);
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
