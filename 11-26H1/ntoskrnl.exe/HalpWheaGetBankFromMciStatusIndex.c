/*
 * XREFs of HalpWheaGetBankFromMciStatusIndex
 * Callers:
 *     HalpHvLpReadMcaStatusMsr
 * Callees:
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpWheaGetBankFromMciStatusIndex(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edx
  unsigned int v4; // ecx

  if ( (unsigned __int8)HalpGetCpuVendor(a1, 0xFFFFFFFFLL, a3) == 1 && HalpMcaScalableRasSupported )
  {
    if ( v4 >= 0xC0002000 )
    {
      return (v4 + 1073733632) >> 4;
    }
  }
  else if ( v4 >= 0x401 )
  {
    return (v4 - 1025) >> 2;
  }
  return v3;
}
