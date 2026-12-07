/*
 * XREFs of ExRealTimeIsUniversal
 * Callers:
 *     HalpUtcTimeToAcpiRealTime
 * Callees:
 *     <none>
 */

bool ExRealTimeIsUniversal()
{
  return ExpRealTimeIsUniversal != 0;
}
