/*
 * XREFs of PsGetNextProcess
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     DbgkpCloseObject
 *     EtwpCoverageSamplerStop
 *     EtwpLogMemInfoWs
 *     EtwpProcessThreadImageRundown
 *     EtwQueryPerformanceTraceInformation
 *     ExpDebuggerWorker
 *     IopLiveDumpAllocAndInitProcessFilters
 *     IopQueryProcessIdsUsingFile
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiTraceHgsPlusRundown
 *     KiTraceSchedulingGroupRundown
 *     KiTraceThreadAffinityRundown
 *     MiEmptyAccessLogs
 *     MiHotPatchAllProcesses
 *     MiLogHotPatchRundown
 *     MiReferenceNonPagedMemoryProcessList
 *     NtGetNextProcess
 *     PfpRpControlRequestReset
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 *     PopEtEnergyTrackerQuery
 *     PopEtInit
 *     PsEnumProcesses
 *     PspProcessRundownWorker
 *     PsShutdownSystem
 *     PsUpdateActiveProcessAffinity
 *     PsWaitForAllProcesses
 *     VmpTracingEnabledCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall PsGetNextProcess(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v2; // rbp
  int v3; // r14d
  void *v5; // rdx
  AutoBoost *v6; // rsi
  __int64 *v7; // rsi
  bool v8; // zf
  __int64 *result; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  v3 = 0;
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PspActiveProcessLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PspActiveProcessLock, 0LL, v6, &PspActiveProcessLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  if ( Object )
  {
    v7 = (__int64 *)Object[59];
  }
  else
  {
    v7 = (__int64 *)PsActiveProcessHead;
  }
  while ( v7 != &PsActiveProcessHead )
  {
    v2 = v7 - 59;
    if ( ObReferenceObjectSafeWithTag(v7 - 59, 'nEsP') )
    {
      v3 = 1;
      break;
    }
    v7 = (__int64 *)*v7;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PspActiveProcessLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  result = 0LL;
  if ( v3 )
  {
    return v2;
  }
  return result;
}
