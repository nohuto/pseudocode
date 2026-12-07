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

void __fastcall HalpCmciPollProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  char CpuVendor; // di
  __int64 v5; // rcx
  __int64 McaPcrContext; // rax
  __int64 v7; // rdx

  CpuVendor = HalpGetCpuVendor(a1, a2, a3);
  McaPcrContext = HalpGetMcaPcrContext(v5);
  LOBYTE(v7) = 1;
  HalpCmcPollProcessor(*(_WHEA_ERROR_PACKET_V2 **)(McaPcrContext + 16), v7, a1, McaPcrContext);
  if ( CpuVendor == 1 )
  {
    HalpCmciSetProcessorConfigAMD((__int64)HalpCmcErrorSource, 1, a1);
  }
}
