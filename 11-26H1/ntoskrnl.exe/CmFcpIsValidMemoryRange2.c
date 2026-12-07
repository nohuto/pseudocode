/*
 * XREFs of CmFcpIsValidMemoryRange2
 * Callers:
 *     CmFcpCountFeatureDescriptors2
 *     CmFcpPopulateModuleFeatures2
 * Callees:
 *     MmIsAddressValidEx
 */

bool __fastcall CmFcpIsValidMemoryRange2(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( (unsigned __int64)(a2 - 1) <= 0xFFF )
    {
      v2 = a1 + a2 - 1;
      if ( v2 >= a1 && MmIsAddressValidEx(a1) && MmIsAddressValidEx(v2) )
      {
        return 1;
      }
    }
  }
  return result;
}
