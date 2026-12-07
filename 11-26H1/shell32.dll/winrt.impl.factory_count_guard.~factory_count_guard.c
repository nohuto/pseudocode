/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$3
 *     _CDesktopWallpaper::_CreateCrossFadeEffectBrush_::_1_::dtor$28
 *     _Composition::Composition_::_1_::dtor$10
 *     _CProximityParams::PromptUser_::_1_::dtor$6
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$16
 *     _GetDesktopSpotlightExtension_::_1_::dtor$4
 *     _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::dtor$4
 *     _SecureBootToastHelper::SendNonSecureBootToast_::_1_::dtor$8
 *     _TryCreateAutoPlayExtension_::_1_::dtor$3
 *     _winrt::impl::call_factory_cast_winrt::Windows::System::DispatcherQueue_(__cdecl_)(winrt::Windows::System::IDispatcherQueueStatics_const_&)_winrt::Windows::System::DispatcherQueue_winrt::Windows::System::IDispatcherQueueStatics__lambda_871e5350aad6bf1182fd63b884b2a598____::_1_::dtor$0
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::call_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____(__cdecl_)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_const_&)__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Storage::StorageFile_winrt::Windows::Storage::IStorageFileStatics_::call__lambda_af1ac98131a4ec63c40875776acbbecc__&__::_1_::dtor$3
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync_::_1_::dtor$1
 *     _winrt::Windows::Storage::StorageFile::GetFileFromPathAsync_::_1_::dtor$1
 *     _winrt::Windows::UI::Composition::CompositionEffectSourceParameter::CompositionEffectSourceParameter_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
