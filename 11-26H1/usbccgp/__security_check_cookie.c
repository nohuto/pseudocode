/*
 * XREFs of __security_check_cookie @ 0x1400153C0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x14000AEF4 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x14000CF04 (USBD_CreateHandle.c)
 *     CheckIppUsbAltIndex @ 0x14000E110 (CheckIppUsbAltIndex.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x14000EDC4 (ValidateAndPopulateEndpointPriorities.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140012264 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_RecordCachedUsage @ 0x14001285C (wil_details_RecordCachedUsage.c)
 *     __GSHandlerCheckCommon @ 0x14001528C (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x140022AC0 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x140022D10 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     CheckOptInWinUsbPrint @ 0x14002344C (CheckOptInWinUsbPrint.c)
 *     SetRecorderLogIdentifier @ 0x1400273A8 (SetRecorderLogIdentifier.c)
 *     USBC_QueryKseDeviceFlags @ 0x140027420 (USBC_QueryKseDeviceFlags.c)
 *     AllocateDeviceIFRLog @ 0x14002A6D4 (AllocateDeviceIFRLog.c)
 *     HandlePdoLocationInformation @ 0x14002B3D4 (HandlePdoLocationInformation.c)
 *     AppendInterfaceNumber @ 0x14002B704 (AppendInterfaceNumber.c)
 *     GetD3Policy @ 0x14002C104 (GetD3Policy.c)
 *     AllocateDriverGlobalIFRLog @ 0x14002C9BC (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x14002D0B0 (GetParentNodeInfo.c)
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x14002F328 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
