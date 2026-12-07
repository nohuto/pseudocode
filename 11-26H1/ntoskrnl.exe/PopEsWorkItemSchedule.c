/*
 * XREFs of PopEsWorkItemSchedule
 * Callers:
 *     PopEsInit
 *     PopEsInStandbyAcDcCallback
 *     PopEsPowerSettingBatteryThresholdCallback
 *     PopEsPowerSettingPolicyCallback
 *     PopEsQueueStateEvaluation
 *     PopEsWnfSubscriptionGpAndMdmCallback
 *     PopEsWnfSubscriptionOverrideCallback
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PopEsWorkItemSchedule(int a1)
{
  _m_prefetchw(&PopEsWorkItemDue);
  if ( _InterlockedOr(&PopEsWorkItemDue, a1 | 0x80000000) >= 0 )
  {
    ExQueueWorkItem(&PopEsWorkItem, DelayedWorkQueue);
  }
}
