/*
 * XREFs of PopBatteryCheckTrigger
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopRecalculateCBTriggerLevels
 * Callees:
 *     PopBatteryCheckTriggerAllBatteries
 */

bool __fastcall PopBatteryCheckTrigger(__int64 a1)
{
  return (dword_140F1149C || dword_140F114A0) && PopBatteryCheckTriggerAllBatteries(a1, 0);
}
