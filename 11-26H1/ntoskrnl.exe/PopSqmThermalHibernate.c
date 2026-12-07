/*
 * XREFs of PopSqmThermalHibernate
 * Callers:
 *     PopCheckAndHandleThermalConditions
 * Callees:
 *     PopSqmThermalCriticalEvent
 */

_QWORD *__fastcall PopSqmThermalHibernate(__int64 a1)
{
  return PopSqmThermalCriticalEvent(a1, *(_DWORD *)(a1 + 188), 0);
}
