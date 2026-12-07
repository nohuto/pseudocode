/*
 * XREFs of ObReferenceObjectSafeWithTag
 * Callers:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     ExGetNextProcess
 *     ExpGetNextCallback
 *     ExpGetNextProcessThread
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaFindAdapterByDeviceObject
 *     IoNotifyQuotaState
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     KiAvailableCpusProcessWorkItemCallback
 *     MiCapturePfnVm
 *     MiEmptyPageAccessLog
 *     MiLocateSharedPageViews
 *     MiViewMayContainPage
 *     MiWakeAllZeroingThreads
 *     PopEtGetNextEnergyTracker
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PsGetNextPartitionUnsafe
 *     PsGetNextProcess
 *     PsGetNextProcessEx
 *     PsGetNextProcessThread
 *     PsGetPreviousProcess
 *     PspAddProcessToWorkingSetChangeList
 *     PspEnforceLimitsProcessCallback
 *     PspExitLastThread
 *     PspGetNextChildJob
 *     PspGetNextJob
 *     PspGetNextJobProcess
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspJobCycleTimeNotificationDpcRoutine
 *     PspProcessQosChangeNotificationInsertList
 *     PspQueryProcessInterferenceCountCallback
 *     PspSelectSessionAttachProcess
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     ObpTraceObjectReferenceIfActive
 */

BOOLEAN ObReferenceObjectSafeWithTag(PVOID Object, ULONG Tag)
{
  volatile signed __int64 *v2; // r9
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v2 = (volatile signed __int64 *)((char *)Object - 48);
  _m_prefetchw((char *)Object - 48);
  v3 = *((_QWORD *)Object - 6);
  while ( v3 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64(v2, v3 + 1, v3);
    if ( v4 == v3 )
    {
      ObpTraceObjectReferenceIfActive((__int64)v2, 1LL, Tag);
      LOBYTE(v3) = 1;
      return v3;
    }
  }
  return v3;
}
