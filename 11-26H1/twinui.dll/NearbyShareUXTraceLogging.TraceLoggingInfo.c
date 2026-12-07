/*
 * XREFs of ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 * Callers:
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ
 *     ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ
 *     ?DestroyFrame@CSharePickerExperienceManager@@AEAAJXZ
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     wil::details::ScopeExitFn__lambda_9dd12385e4606f5ad33848ce8198a13e___::_ScopeExitFn__lambda_9dd12385e4606f5ad33848ce8198a13e___
 * Callees:
 *     ?get@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAAPEAVNearbyShareUXTraceLogging@@P6AXXZ@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 */

void NearbyShareUXTraceLogging::TraceLoggingInfo(char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<NearbyShareUXTraceLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
