/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_aa297103944b40500ac49b04ee807ad8_::operator()_::_1_::dtor$28
 *     _CControlCenterExperienceManager::Show_::_1_::dtor$22
 *     _DashboardTaskbarSettings::GetTaskbarBadgingEnabled_::_1_::dtor$3
 *     _SharedDesktopBackgroundVisualHost::CreateXamlHost_::_1_::dtor$56
 *     _TaskViewHost::RuntimeClassInitialize_::_1_::dtor$28
 *     _VirtualDesktopSwitcherHost::CreateAnimation_::_1_::dtor$36
 *     _winrt::impl::call_factory_cast_bool_(__cdecl_)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7_const_&)_winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies_winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7__lambda_4e5520e07e2a58037a4a6cdfef71092b____::_1_::dtor$0
 *     _winrt::impl::call_factory_winrt::WindowsUdk::System::Profile::HardwareRequirements_winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2__lambda_37c7d1870e1e4aaed002a2eff1cb2a5c____::_1_::dtor$0
 *     _winrt::impl::call_factory_winrt::WindowsUdk::System::Profile::HardwareRequirements_winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics__lambda_7268e45c73438b7c97da070512f3e575____::_1_::dtor$0
 *     _winrt::impl::factory_cache_entry_winrt::Windows::ApplicationModel::PackageCatalog_winrt::Windows::ApplicationModel::IPackageCatalogStatics_::call_winrt::Windows::ApplicationModel::PackageCatalog_(__cdecl_)(winrt::Windows::ApplicationModel::IPackageCatalogStatics_const_&)__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Data::Json::JsonArray_winrt::Windows::Data::Json::IJsonArrayStatics_::call__lambda_26a4133d97793dfa5f7c7dd7c88d483b__&__::_1_::dtor$2
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Gaming::UI::GameBar_winrt::Windows::Gaming::UI::IGameBarStatics_::call_bool_(__cdecl_)(winrt::Windows::Gaming::UI::IGameBarStatics_const_&)__::_1_::dtor$2
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::Shell::TaskGroups::SnapLayoutEventArgs_winrt::Windows::Internal::Shell::TaskGroups::ISnapLayoutEventArgsFactory_::call__lambda_06ad3909e536a51ee0f1eb0ad05e39fd__&__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::Windows::UI::Xaml::Input::FocusManager_winrt::Windows::UI::Xaml::Input::IFocusManagerStatics4_::call__lambda_ff98fc05277ac080bf005904487943da__&__::_1_::dtor$3
 *     _winrt::impl::factory_cache_entry_winrt::WindowsUdk::UI::Composition::CompositionAnimation_winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics_::call__lambda_c893b0be85f95fa79319d83703904477__&__::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::publish_services_::_1_::dtor$10
 *     _winrt::Windows::UI::Composition::Compositor::Compositor_::_1_::dtor$1
 *     _winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::SetIsTranslationEnabled_::_1_::dtor$0
 *     _winrt::Windows::UI::Xaml::Input::FocusManager::FindLastFocusableElement_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
