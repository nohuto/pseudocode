/*
 * XREFs of WfpAcquireSpinLock
 * Callers:
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IppInspectLocalDatagramsOut
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecBfeStateChangeCallback
 *     IPSecCpuSchedulerOnPolicyChange
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecGetSaScheduleCpuIndex
 *     IPSecInitializeSchedulerModule
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPSecProcessBfeStopNotification
 *     IPSecServiceWorkItems
 *     IPsecUpdateFwdStateTokenInfo
 *     IPSecUpdateSchedulerInfo
 *     ProcessOutTransportStackIndicationFast
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeSendCompletion
 *     WfpCompleteOrderEntry
 *     WfpCreateAndInsertOrderEntry
 *     WfpDerefOrderEntry
 *     WfpDrainOrderList
 *     WfpProcessInTransportStackIndicationFast
 *     WfpRefOrderEntry
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSpinLock(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  KIRQL CurrentIrql; // bl
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
}
