/*
 * XREFs of HalpIommuGetSecurityPolicy
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDmaGetRemappingInformation
 * Callees:
 *     <none>
 */

__int64 HalpIommuGetSecurityPolicy()
{
  return (unsigned int)HalpIommuSecurityPolicy;
}
