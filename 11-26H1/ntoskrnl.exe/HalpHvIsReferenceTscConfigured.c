/*
 * XREFs of HalpHvIsReferenceTscConfigured
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     <none>
 */

bool HalpHvIsReferenceTscConfigured()
{
  return qword_140FBC2A8 != 0;
}
