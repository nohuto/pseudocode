/*
 * XREFs of WfpAcquireSpinLock @ 0x1400BC354
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1400BBCB0 (IPSecCpuSchedulerOnPolicyChange.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1400BBDB0 (WfpAlepAuthorizeSendCompletion.c)
 *     ProcessOutTransportStackIndicationFast @ 0x1400BBE10 (ProcessOutTransportStackIndicationFast.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BC0B0 (WfpProcessInTransportStackIndicationFast.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 *     WfpCompleteOrderEntry @ 0x140170D5C (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x140170DCC (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x140170E88 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x140170F24 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x140171740 (WfpRefOrderEntry.c)
 *     IPSecBfeStateChangeCallback @ 0x14019F9D0 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x14019FA74 (IPSecProcessBfeStopNotification.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x14019FF2C (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecInitializeSchedulerModule @ 0x14019FFD4 (IPSecInitializeSchedulerModule.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x1401A0184 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x1401A032C (IPSecUpdateSchedulerInfo.c)
 *     IdpCheckAndFireStartEvent @ 0x1401A21A4 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026FDEC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x140281EF0 (IPSecServiceWorkItems.c)
 *     IdpCheckAndFireStopEvent @ 0x140287D1C (IdpCheckAndFireStopEvent.c)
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
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
