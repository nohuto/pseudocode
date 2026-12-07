/*
 * XREFs of ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnregisterWilFeatureConfigurationChange@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 *     ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification
 *     wil_QueryFeatureState
 *     wil_RtlStagingConfig_RecordFeatureUsage
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
 */

__int64 (*__fastcall wil_details_GetNtDllProcedureAddress(const char *a1))(void)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return (__int64 (*)(void))GetProcAddress(NtDllModuleHandle, a1);
}
