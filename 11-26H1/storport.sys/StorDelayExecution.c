/*
 * XREFs of StorDelayExecution
 * Callers:
 *     NvmeAdapterDisableFabricController
 *     NvmeAdapterEnableFabricController
 *     NvmeAdapterWaitForOutstandingIoComplete
 *     NvmeControllerCompletionDpcQuiesce
 *     NvmeControllerCompletionQueuePollingQuiesce
 *     NvmeControllerPowerDown
 *     NvmeControllerRemove
 *     NvmeControllerReset
 *     NvmeControllerStorMQQuiesceCompletionDPCs
 *     NvmeControllerSubmissionQueueCompletionQuiesce
 *     NvmeControllerSubmissionQueueQuiesce
 *     NvmeControllerWaitForOutstandingIoComplete
 *     NvmeNamespaceWaitForOutstandingIoComplete
 *     NvmeNamespaceWaitForPendingRequestsDrain
 *     StorPortExtendedFunction
 *     StorReset
 *     WaitForNVMeCommandCompleteWithCustomTimeout
 * Callees:
 *     <none>
 */

void __fastcall StorDelayExecution(ULONG MicroSeconds)
{
  __int64 v1; // rbx
  _EX_TIMER *Timer; // rax
  _EX_TIMER *v3; // rbx
  LONGLONG DueTime; // [rsp+48h] [rbp+10h] BYREF

  v1 = MicroSeconds;
  if ( KeGetCurrentIrql() >= 2u || (unsigned int)v1 < StorMinimumTimeInterval / 0xA )
  {
    KeStallExecutionProcessor(v1);
  }
  else
  {
    DueTime = -10 * v1;
    if ( (unsigned int)v1 < StorMaximumTimeInterval / 0xA
      && (Timer = ExAllocateTimer(0LL, 0LL, 4u), (v3 = Timer) != 0LL) )
    {
      ExSetTimer(Timer, DueTime, 0LL, 0LL);
      KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
      ExDeleteTimer(v3, 0, 0, 0LL);
    }
    else
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&DueTime);
    }
  }
}
