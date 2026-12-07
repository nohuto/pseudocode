/*
 * XREFs of HalpHvGetTscFrequency
 * Callers:
 *     <none>
 * Callees:
 *     HalpHvIsFrequencyAvailable
 */

unsigned __int64 HalpHvGetTscFrequency()
{
  __int64 v0; // r10

  if ( HalpHvIsFrequencyAvailable() )
  {
    return __readmsr(0x40000022u);
  }
  return v0;
}
