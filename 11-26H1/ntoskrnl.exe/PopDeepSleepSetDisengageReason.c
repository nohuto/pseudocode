/*
 * XREFs of PopDeepSleepSetDisengageReason
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopEnforceDeepSleep
 *     PopFxPlatformStateAvailable
 *     PopIdleAoAcDozeS4TimerCallback
 *     PopIncrementPowerSettingPendingUpdates
 *     PopPowerInformationInternal
 *     PopQueueQuerySetIrp
 *     PopSetPowerActionState
 *     PopThermalEventTransitionDisableDeepSleep
 *     PpmUpdatePlatformIdleVeto
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeClearForceIdle
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagTraceSetDeepSleepConstraint
 */

void __fastcall PopDeepSleepSetDisengageReason(int a1)
{
  KIRQL v2; // al
  int v3; // esi
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
  v3 = PopDeepSleepDisengageReasonMask;
  v4 = v2;
  PopDeepSleepDisengageReasonMask |= 1 << a1;
  if ( v3 != PopDeepSleepDisengageReasonMask )
  {
    PopDiagTraceSetDeepSleepConstraint(a1);
    PopDeepSleepResiliencyPhaseAccountingUpdate(a1, 1);
    if ( !v3 )
    {
      if ( PopIsForceIdleSet )
      {
        KeClearForceIdle();
        PopIsForceIdleSet = 0;
      }
      if ( !PopDeepSleepEvaluateWorkItemQueued )
      {
        PopDeepSleepEvaluateWorkItemQueued = 1;
        ExQueueWorkItem(&PopDeepSleepEvaluateWorkItem, DelayedWorkQueue);
      }
    }
  }
  KxReleaseSpinLock(&PopDeepSleepDisengageReasonLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = v4;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v4);
}
