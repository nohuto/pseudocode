/*
 * XREFs of WfpReleaseSmallWriteLock @ 0x140093674
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x140092F94 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x14009354C (WfpIpAddressCheckAndDelete.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1400BBDB0 (WfpAlepAuthorizeSendCompletion.c)
 *     ProcessOutTransportStackIndicationFast @ 0x1400BBE10 (ProcessOutTransportStackIndicationFast.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BC0B0 (WfpProcessInTransportStackIndicationFast.c)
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
 *     WfpDestroyNexthopIfMap @ 0x1401C48CC (WfpDestroyNexthopIfMap.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026FDEC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 *     IdpCheckAndFireStopEvent @ 0x140287D1C (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  _DWORD *v3; // rcx

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(a2);
}
