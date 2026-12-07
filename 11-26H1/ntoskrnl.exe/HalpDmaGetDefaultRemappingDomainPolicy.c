/*
 * XREFs of HalpDmaGetDefaultRemappingDomainPolicy
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     HalpGetCpuInfo
 *     IommupHvIsStage1DmarCompatible
 */

_BOOL8 __fastcall HalpDmaGetDefaultRemappingDomainPolicy(_DWORD *a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !HalpGetCpuInfo(0LL, 0LL, 0LL, &v3) || v3 != 2 )
  {
    return 0LL;
  }
  if ( HalpHvIommu )
  {
    return IommupHvIsStage1DmarCompatible(a1, 0);
  }
  return 1LL;
}
