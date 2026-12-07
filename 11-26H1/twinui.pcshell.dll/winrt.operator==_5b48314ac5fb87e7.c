/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ??9winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?HandleEnterFSEDialogResult@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAJUhstring@7@AEAVSetGamingPostureStateActivity@GamingPostureCoreTelemetryProvider@@@Z
 *     ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 *     _anonymous_namespace_::ContextToLauncherDismissMethod
 *     _anonymous_namespace_::ContextToSearchShowArgs
 *     _lambda_d81cebd908bc953c0c32f92e43af8435_::operator()
 *     _lambda_e29b4b5f2e56a6b31b6c15463fc9fe57_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     GetStoredEnterprisePinGeneration
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

bool __fastcall winrt::operator==(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const wchar_t *v3; // r11
  __int64 *v4; // r8
  __int64 v5; // rcx
  size_t v6; // rdx
  const wchar_t *v7; // r10

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v5 = *v4;
  v6 = 0LL;
  if ( *v4 )
  {
    v7 = *(const wchar_t **)(v5 + 16);
    v6 = *(unsigned int *)(v5 + 4);
  }
  else
  {
    v7 = &pvData;
  }
  return std::_Traits_equal<std::char_traits<unsigned short>>(v7, v6, v3, v2);
}
