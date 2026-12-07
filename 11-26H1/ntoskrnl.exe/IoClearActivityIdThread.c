/*
 * XREFs of IoClearActivityIdThread
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqObjectManagerServiceActionQueue
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyInitializeActivator
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAdaptiveStandbyWnfCallback
 * Callees:
 *     <none>
 */

void IoClearActivityIdThread(LPCGUID OriginalId)
{
  KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)OriginalId;
}
