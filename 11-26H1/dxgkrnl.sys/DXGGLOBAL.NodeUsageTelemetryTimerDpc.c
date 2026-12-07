/*
 * XREFs of ?NodeUsageTelemetryTimerDpc@DXGGLOBAL@@CAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::NodeUsageTelemetryTimerDpc(
        _KDPC *Dpc,
        _LIST_ENTRY *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
  if ( Pool2 )
  {
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = (PWORKER_THREAD_ROUTINE)DXGGLOBAL::NodeUsageTelemetryThread;
    Pool2->List.Flink = 0LL;
    Pool2[1].List.Flink = DeferredContext;
    ExQueueWorkItem(Pool2, NormalWorkQueue);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1421;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to  allocate pNodeUsageTelemetryWorkItem",
      1421LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
