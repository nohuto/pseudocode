/*
 * XREFs of HalpGetCpuVendor
 * Callers:
 *     HaliWheaInitProcessorGenericSection
 *     HalpCmciHandler
 *     HalpCmciInitProcessor
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 *     HalpCmcPollProcessor
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpGetMcaMaxVendorSpecificSectionLength
 *     HalpGetMcaVendorSpecificSections
 *     HalpHvInitMcaStatusMsrCache
 *     HalpIsCmciImplemented
 *     HalpIsLmceSupported
 *     HalpMcaPopulateErrorData
 *     HalpMcaProcessorBankClear
 *     HalpMcaProcessorBankConfig
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     HalpMcaSetFeatureFlags
 *     HalpWheaGetBankFromMciStatusIndex
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 *     HalpWheaReadMsrStatus
 *     HalpWheaWriteMsrControl
 *     HalpWheaWriteMsrStatus
 * Callees:
 *     <none>
 */

unsigned __int8 HalpGetCpuVendor()
{
  struct _KPRCB *CurrentPrcb; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->CpuID )
  {
    return CurrentPrcb->CpuVendor;
  }
  else
  {
    return 0;
  }
}
