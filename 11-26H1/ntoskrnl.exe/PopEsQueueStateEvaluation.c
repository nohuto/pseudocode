/*
 * XREFs of PopEsQueueStateEvaluation
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopEsInStandbyEvaluate
 *     PopPowerInformationInternal
 * Callees:
 *     PopEsWorkItemSchedule
 */

void __fastcall PopEsQueueStateEvaluation(char a1)
{
  PopEsWorkItemSchedule(a1 != 0 ? 12 : 4);
}
