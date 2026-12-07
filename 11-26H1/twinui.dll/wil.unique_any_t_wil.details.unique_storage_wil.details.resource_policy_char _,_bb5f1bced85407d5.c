/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??1test_state@tip2@@QEAA@XZ
 *     ?clear@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@QEAAXXZ
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?reserve@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@QEAA_N_K@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor$1
 *     _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor$2
 *     _FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow_::_1_::dtor$0
 *     _GetOneDriveRedirectedKnownFolders_::_1_::dtor$1
 *     _IsOneDriveProvider_::_1_::dtor$3
 *     _IsShellItemUnderStorageProviderAndShowsState_::_1_::dtor$0
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$1
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$1
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$1
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$2
 *     _OOBE::Health::details::OOBEHealthTracker::HandleEvent_15_long__::_1_::dtor$0
 *     _OOBE::Health::details::OOBEHealthTracker::HandleEvent_19_long__::_1_::dtor$0
 *     _OOBE::Health::details::OOBEScenarioEvents::Evaluate_::_1_::dtor$0
 *     _OOBE::Health::details::OOBEScenarioEvents::Evaluate_::_1_::dtor$1
 *     _OOBE::Health::details::OOBEScenarioEvents::ReadInfo_::_1_::dtor$0
 *     _OOBE::Health::details::OOBEScenarioEvents::WriteInfo_OOBE::Health::details::HealthTrackingInfo__::_1_::dtor$0
 *     _SttExperienceManager::AddMessage_::_1_::dtor$10
 *     _SttExperienceManager::AddMessage_::_1_::dtor$9
 *     _TelemetryCorrelationVectorServiceProvider::Increment_::_1_::dtor$0
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$10
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$8
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$20
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CoTaskMemFree(v1);
  }
}
