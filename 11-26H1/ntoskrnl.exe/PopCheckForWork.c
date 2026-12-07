/*
 * XREFs of PopCheckForWork
 * Callers:
 *     PoNotifySystemTimeSet
 *     PopBatteryApplyCompositeState
 *     PopCheckForIdleness
 *     PopCoalescingCheck
 *     PopCoalesingTimerDpcCallback
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopReleasePolicyLock
 *     PopSetNotificationWork
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSet
 *     PoRegisterDeviceForIdleDetection
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void PopCheckForWork()
{
  KIRQL v0; // bl

  if ( (PopWorkerStatus & PopWorkerPending) != 0 && (struct _KTHREAD *)PopPolicyLockThread != KeGetCurrentThread() )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&PopWorkerSpinLock);
    if ( PopWorkerStatus < 0 )
    {
      PopWorkerStatus &= ~0x80000000;
      ExQueueWorkItem(&PopPolicyWorker, DelayedWorkQueue);
    }
    KeReleaseSpinLock(&PopWorkerSpinLock, v0);
  }
}
