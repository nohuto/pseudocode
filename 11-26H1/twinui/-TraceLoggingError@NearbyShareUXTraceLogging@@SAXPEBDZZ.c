/*
 * XREFs of ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA794
 * Callers:
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F6830 (-OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F6C00 (-OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1801F7158 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801F9850 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     _CSharePickerExperienceManager::Cleanup_::_1_::catch$0 @ 0x1803C29FC (_CSharePickerExperienceManager--Cleanup_--_1_--catch$0.c)
 *     _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$0 @ 0x1803C2A3E (_CSharePickerExperienceManager--CleanupStaleRegistrationsForCurrentLaunch_--_1_--catch$0.c)
 *     _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$1 @ 0x1803C2A8B (_CSharePickerExperienceManager--CleanupStaleRegistrationsForCurrentLaunch_--_1_--catch$1.c)
 * Callees:
 *     ?ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1801F7CF0 (-ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@P6AXXZ@Z @ 0x1801FB894 (-get@-$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@.c)
 */

void NearbyShareUXTraceLogging::TraceLoggingError(char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<NearbyShareUXTraceLogging>::get(
                                      a1,
                                      _lambda_dc643ab10e01a834bb6f58bc63a3ee6c_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingError(v1, a1, va);
}
