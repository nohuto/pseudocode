/*
 * XREFs of HalpMcaProcessorBankConfig
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMcaProcessorBankConfigAmd
 */

unsigned __int8 HalpMcaProcessorBankConfig()
{
  unsigned __int8 result; // al
  int v1; // edx
  __int64 v2; // rcx

  result = HalpGetCpuVendor();
  if ( result == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      return HalpMcaProcessorBankConfigAmd(v2, v1);
    }
  }
  return result;
}
