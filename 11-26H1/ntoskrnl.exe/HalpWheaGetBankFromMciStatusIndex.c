/*
 * XREFs of HalpWheaGetBankFromMciStatusIndex
 * Callers:
 *     HalpHvLpReadMcaStatusMsr
 * Callees:
 *     HalpGetCpuVendor
 */

__int64 HalpWheaGetBankFromMciStatusIndex()
{
  unsigned int v0; // edx
  unsigned int v1; // ecx

  if ( HalpGetCpuVendor() == 1 && HalpMcaScalableRasSupported )
  {
    if ( v1 >= 0xC0002000 )
    {
      return (v1 + 1073733632) >> 4;
    }
  }
  else if ( v1 >= 0x401 )
  {
    return (v1 - 1025) >> 2;
  }
  return v0;
}
