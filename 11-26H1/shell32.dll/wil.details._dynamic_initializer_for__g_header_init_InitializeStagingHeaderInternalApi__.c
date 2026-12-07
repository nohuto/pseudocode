/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__())(LPWSTR pObjectName, DWORD Status, PPROG_INVOKE_SETTING pInvokeSetting, PVOID Args)
{
  void (__fastcall *result)(LPWSTR, DWORD, PPROG_INVOKE_SETTING, PVOID); // rax

  g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64 (*)(void))wil::details::EnsureSubscribedToFeatureConfigurationChanges;
  g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
  g_wil_details_internalGetFeatureEnabledState = (__int64)wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = (__int64)wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalRecordFeatureError = (__int64)wil::details::WilApiImpl_RecordFeatureError;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (__int64)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  g_wil_details_internalGetFeatureVariant = (__int64)wil::details::WilApiImpl_GetFeatureVariant;
  g_wil_details_realtimeFeatureUsageHook = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))wil_StagingConfig_LogStagedFeatureUsage;
  result = Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach;
  g_wil_details_featureProcessUsageHook = (__int64)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach;
  return result;
}
