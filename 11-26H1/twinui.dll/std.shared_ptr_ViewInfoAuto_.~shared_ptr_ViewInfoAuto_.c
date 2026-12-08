/*
 * XREFs of ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()_::_1_::dtor$0
 *     __lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()_::_1_::dtor$2
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$2
 *     _AppCustomizedMenuMap::Initialize_::_1_::dtor$0
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$1
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$3
 *     _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::dtor$0
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$8
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$25
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$26
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$3
 *     _Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__::_1_::dtor$1
 *     _Concurrency::task_bool_::_ThenImpl_bool_std::function_long___cdecl(bool)____::_1_::dtor$0
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$0
 *     _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$1
 *     _Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955____::_1_::dtor$3
 *     _Concurrency::task_options::task_options_::_1_::dtor$1
 *     _Concurrency::task_unsigned_char_::_ThenImpl_void_std::function_void___cdecl(void)____::_1_::dtor$0
 *     _Concurrency::task_unsigned_char_::_ThenImpl_void_std::function_void___cdecl(void)____::_1_::dtor$6
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$6
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$7
 *     _CSplashScreenUIController::Init_::_1_::dtor$1
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$4
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882____::_1_::dtor$6
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$2
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$94
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$0
 *     _ModalWindowExperienceManager::ShowDependentView_::_1_::dtor$3
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$4
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$2
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$4
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$1
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$3
 *     _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$7
 *     _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$8
 *     _wil::cloud_store::cloud_store_::_1_::dtor$4
 *     _wil::cloud_store::cloud_store_::_1_::dtor$5
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 */

// attributes: thunk
void __fastcall std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(__int64 a1)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)a1);
}
