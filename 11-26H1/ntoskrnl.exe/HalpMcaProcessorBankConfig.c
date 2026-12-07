/*
 * XREFs of HalpMcaProcessorBankConfig
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMcaProcessorBankConfigAmd
 */

__int64 __fastcall HalpMcaProcessorBankConfig(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // edx
  __int64 v5; // rcx

  result = HalpGetCpuVendor(a1, a2, a3);
  if ( (_BYTE)result == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      return HalpMcaProcessorBankConfigAmd(v5, v4);
    }
  }
  return result;
}
