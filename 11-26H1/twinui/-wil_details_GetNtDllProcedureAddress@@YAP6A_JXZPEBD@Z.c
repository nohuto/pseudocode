/*
 * XREFs of ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x180113FE0
 * Callers:
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800C7EF0 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     wil_details_RtlQueryFeatureConfiguration @ 0x1800D51A4 (wil_details_RtlQueryFeatureConfiguration.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x1800F5A34 (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
 *     ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x180111E30 (-FailFastInLoaderCallout@details@wil@@YAXXZ.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x180113230 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 *     ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z @ 0x180113C10 (-WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z.c)
 *     wil_details_NtQueryWnfStateData @ 0x1801141EC (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x180114264 (wil_details_NtUpdateWnfStateData.c)
 *     wil_details_RtlNotifyFeatureUsage @ 0x180114440 (wil_details_RtlNotifyFeatureUsage.c)
 *     wil_details_RtlUnregisterFeatureConfigurationChangeNotification @ 0x18011448C (wil_details_RtlUnregisterFeatureConfigurationChangeNotification.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800B3E08 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}
