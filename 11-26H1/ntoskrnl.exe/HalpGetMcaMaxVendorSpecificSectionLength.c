/*
 * XREFs of HalpGetMcaMaxVendorSpecificSectionLength
 * Callers:
 *     HalpCorrectErrSrc
 * Callees:
 *     HalpGetCpuVendor
 */

__int64 HalpGetMcaMaxVendorSpecificSectionLength()
{
  unsigned __int8 CpuVendor; // cl
  __int64 result; // rax

  CpuVendor = HalpGetCpuVendor();
  if ( CpuVendor == 2 )
  {
    return 166LL;
  }
  result = 0LL;
  if ( CpuVendor == 1 )
  {
    return 133LL;
  }
  return result;
}
