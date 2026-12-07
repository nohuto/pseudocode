/*
 * XREFs of HalpGetMcaMaxVendorSpecificSectionLength
 * Callers:
 *     HalpCorrectErrSrc
 * Callees:
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpGetMcaMaxVendorSpecificSectionLength(__int64 a1, __int64 a2, __int64 a3)
{
  char CpuVendor; // cl
  __int64 result; // rax

  CpuVendor = HalpGetCpuVendor(a1, a2, a3);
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
