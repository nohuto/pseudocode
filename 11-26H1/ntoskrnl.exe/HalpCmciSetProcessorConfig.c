/*
 * XREFs of HalpCmciSetProcessorConfig
 * Callers:
 *     HalpCmciInitProcessor
 *     HalpDisableCmciOnProcessor
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     HalpCmciSetProcessorConfigIntel
 *     HalpGetCpuVendor
 */

void HalpCmciSetProcessorConfig()
{
  unsigned __int8 CpuVendor; // al
  char v1; // dl
  __int64 v2; // rcx
  __int64 v3; // r8

  CpuVendor = HalpGetCpuVendor();
  if ( CpuVendor == 2 )
  {
    HalpCmciSetProcessorConfigIntel(v2, v1, v3);
  }
  else if ( CpuVendor == 1 )
  {
    HalpCmciSetProcessorConfigAMD(v2, v1, v3);
  }
}
