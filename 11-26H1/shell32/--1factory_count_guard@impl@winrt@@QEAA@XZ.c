/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1801C2454
 * Callers:
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync_::_1_::dtor$1 @ 0x1805CE793 (_winrt--Windows--Internal--Security--Authentication--Web--TokenBrokerInternal--FindAllAccountsAs.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x1805CE835 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--Security--Authentication--Web--Token.c)
 *     _winrt::impl::call_factory_cast_winrt::Windows::System::DispatcherQueue_(__cdecl_)(winrt::Windows::System::IDispatcherQueueStatics_const_&)_winrt::Windows::System::DispatcherQueue_winrt::Windows::System::IDispatcherQueueStatics__lambda_871e5350aad6bf1182fd63b884b2a598____::_1_::dtor$0 @ 0x1805CE985 (_winrt--impl--call_factory_cast_winrt--Windows--System--DispatcherQueue_(__cdecl_)(winrt--Window.c)
 *     _winrt::Windows::Storage::StorageFile::GetFileFromPathAsync_::_1_::dtor$1 @ 0x1805CE9D1 (_winrt--Windows--Storage--StorageFile--GetFileFromPathAsync_--_1_--dtor$1.c)
 *     _Composition::Composition_::_1_::dtor$10 @ 0x1805CF9CC (_Composition--Composition_--_1_--dtor$10.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::call_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____(__cdecl_)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_const_&)__::_1_::dtor$3 @ 0x1805CF9DE (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--Security--Authenticatio_ea_1805CF9DE.c)
 *     _winrt::Windows::UI::Composition::CompositionEffectSourceParameter::CompositionEffectSourceParameter_::_1_::dtor$1 @ 0x1805D0111 (_winrt--Windows--UI--Composition--CompositionEffectSourceParameter--CompositionEffectSourceParam.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Storage::StorageFile_winrt::Windows::Storage::IStorageFileStatics_::call__lambda_af1ac98131a4ec63c40875776acbbecc__&__::_1_::dtor$3 @ 0x1805D0174 (_winrt--impl--factory_cache_entry_winrt--Windows--Storage--StorageFile_winrt--Windows--Storage--.c)
 *     _GetDesktopSpotlightExtension_::_1_::dtor$4 @ 0x1805D020D (_GetDesktopSpotlightExtension_--_1_--dtor$4.c)
 *     _CDesktopWallpaper::_CreateCrossFadeEffectBrush_::_1_::dtor$28 @ 0x1805D05B9 (_CDesktopWallpaper--_CreateCrossFadeEffectBrush_--_1_--dtor$28.c)
 *     _SecureBootToastHelper::SendNonSecureBootToast_::_1_::dtor$8 @ 0x1805D1006 (_SecureBootToastHelper--SendNonSecureBootToast_--_1_--dtor$8.c)
 *     _CProximityParams::PromptUser_::_1_::dtor$6 @ 0x1805D13DA (_CProximityParams--PromptUser_--_1_--dtor$6.c)
 *     _TryCreateAutoPlayExtension_::_1_::dtor$3 @ 0x1805D1430 (_TryCreateAutoPlayExtension_--_1_--dtor$3.c)
 *     _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::dtor$4 @ 0x1805D4FFA (_GraphRecentItems--IsGraphConnectedContentEnabled_--_1_--dtor$4.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$16 @ 0x1805D72B7 (_DragTrayShellHostHandler--InvokeDragTrayHostProcess_--_1_--dtor$16.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$3 @ 0x1805D88A4 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
