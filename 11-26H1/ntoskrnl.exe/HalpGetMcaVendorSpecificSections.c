/*
 * XREFs of HalpGetMcaVendorSpecificSections
 * Callers:
 *     HalpCorrectErrSrc
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     HalpGetCpuVendor
 */

_BOOL8 HalpGetMcaVendorSpecificSections()
{
  unsigned __int8 CpuVendor; // dl

  CpuVendor = HalpGetCpuVendor();
  return CpuVendor == 2 || CpuVendor == 1;
}
