/*
 * XREFs of Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidCreateUnit
 *     RaidPauseUnitQueue
 *     RaidResumeAdapterQueue
 *     RaidResumeUnitQueue
 *     RaidStallDeviceQueue
 *     RaidStartNextIoPacket
 *     RaidUnitCancelPendingRequests
 *     RaUnitCheckForwardIoOutstanding
 *     RaUnitClearUnresponsiveAttribute
 *     RaUnitLockForwardIo
 *     RaUnitLockQueueSrb
 *     RaUnitSetQOSIoctl
 *     RaUnitSetUnresponsiveAttribute
 *     RaUnitStartIo
 *     RaUnitUnlockForwardIo
 *     RaUnitUnlockQueueSrb
 *     RiGetEnqueueReason
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitIdleCondition
 *     StorResumeIoGateway
 * Callees:
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledFallback
 */

__int64 Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_perLunLockingEnable__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_perLunLockingEnable__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_perLunLockingEnable__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_perLunLockingEnable__private_featureState,
             3);
  }
}
