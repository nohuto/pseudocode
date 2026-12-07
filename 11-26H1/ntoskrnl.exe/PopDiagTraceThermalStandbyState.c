/*
 * XREFs of PopDiagTraceThermalStandbyState
 * Callers:
 *     PopThermalZoneRemove
 * Callees:
 *     PopDiagTraceThermalStateChange
 */

char __fastcall PopDiagTraceThermalStandbyState(_QWORD *a1, int a2)
{
  return PopDiagTraceThermalStateChange(
           a1,
           a2,
           (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_ZONE_THERMAL_STANDBY_UPDATE);
}
