/*
 * XREFs of HalpCmciPollProcessor
 * Callers:
 *     HalpCmciDeferredRoutine
 *     HalpCmciInitProcessor
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     HalpCmcPollProcessor
 *     HalpGetCpuVendor
 *     HalpGetMcaPcrContext
 */

void __fastcall HalpCmciPollProcessor(__int64 a1)
{
  unsigned __int8 CpuVendor; // di
  __int64 v3; // rcx
  __int64 McaPcrContext; // rax

  CpuVendor = HalpGetCpuVendor();
  McaPcrContext = HalpGetMcaPcrContext(v3);
  HalpCmcPollProcessor(*(_WHEA_ERROR_PACKET_V2 **)(McaPcrContext + 16), 1, a1, McaPcrContext);
  if ( CpuVendor == 1 )
  {
    HalpCmciSetProcessorConfigAMD((__int64)HalpCmcErrorSource, 1, a1);
  }
}
