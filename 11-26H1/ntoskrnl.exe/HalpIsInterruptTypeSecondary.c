/*
 * XREFs of HalpIsInterruptTypeSecondary
 * Callers:
 *     HalacpiIrqTranslateResourceRequirementsIsa
 *     HalacpiIrqTranslateResourcesIsa
 *     HalpCheckInterruptType
 *     HalpQueryPrimaryInterruptInformation
 * Callees:
 *     <none>
 */

bool __fastcall HalpIsInterruptTypeSecondary(int a1, unsigned int a2)
{
  bool result; // al

  result = 0;
  if ( !a1 && a2 >= SecondaryGsivRangeStart )
  {
    return a2 < SecondaryGsivRangeSize + SecondaryGsivRangeStart;
  }
  return result;
}
