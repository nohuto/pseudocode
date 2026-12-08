/*
 * XREFs of ?GamingAppRequestsLegacyNexus@NexusPolicyManager@@CA_NXZ
 * Callers:
 *     ?OnGamingFullScreenAppChanged@NexusPolicyManager@@AEAAXXZ
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 * Callees:
 *     ??$as@UIPropertySet@Collections@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIPropertySet@Collections@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUIPropertyValue@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@Windows@2@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62312432@@@details@wil@@QEAA_NXZ
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindAll@?$consume_Windows_ApplicationModel_AppExtensions_IAppExtensionCatalog2@UAppExtensionCatalog@AppExtensions@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetExtensionProperties@?$consume_Windows_ApplicationModel_AppExtensions_IAppExtension3@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Open@AppExtensionCatalog@AppExtensions@ApplicationModel@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppExtension@AppExtensions@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?to_bool@@YA_NAEBUhstring@winrt@@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=13
char NexusPolicyManager::GamingAppRequestsLegacyNexus(void)
{
  struct IUnknown *All; // rax
  const char *v1; // r9
  struct IUnknown *v2; // rax
  int v3; // edi
  int v4; // esi
  __int64 *Deferral; // rax
  bool v6; // al
  const char *v7; // r9
  winrt *v8; // rax
  winrt *v9; // rax
  const struct winrt::hstring *String; // rax
  char v11; // bl
  volatile signed __int32 *v13; // [rsp+20h] [rbp-98h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-90h] BYREF
  __int64 v15; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-80h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-78h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-70h] BYREF
  int v19; // [rsp+50h] [rbp-68h]
  _QWORD v20[4]; // [rsp+68h] [rbp-50h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp-30h] BYREF
  __int64 v22; // [rsp+90h] [rbp-28h] BYREF
  volatile signed __int32 *v23; // [rsp+98h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::GamingAppAumid(&v23);
  if ( !v23 )
  {
    goto LABEL_21;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)&v18, L"windows.gamingApp");
  winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog::Open(
    (const struct winrt::param::hstring *)&v17,
    (__int64 *)&v18);
  v22 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62312432>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62312432>::GetImpl'::`2'::impl) )
  {
    try
    {
      All = (struct IUnknown *)winrt::impl::consume_Windows_ApplicationModel_AppExtensions_IAppExtensionCatalog2<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog>::FindAll(
                                 &v17,
                                 &v14);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v22, All);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xBC,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
        v1);
      v11 = 0;
      goto LABEL_18;
    }
  }
  else
  {
    v2 = (struct IUnknown *)winrt::impl::consume_Windows_ApplicationModel_AppExtensions_IAppExtensionCatalog2<winrt::Windows::ApplicationModel::AppExtensions::AppExtensionCatalog>::FindAll(
                              &v17,
                              &v14);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v22, v2);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  }
  v16 = 0LL;
  v18 = (volatile signed __int32 *)&v22;
  v3 = 0;
  v19 = 0;
  v4 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>,winrt::Windows::ApplicationModel::AppExtensions::AppExtension>::Size(&v22);
  LODWORD(v15) = v4;
  while ( v3 != v4 )
  {
    winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>>::operator*(
      (__int64)&v18,
      (winrt *)&v21);
    try
    {
      Deferral = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
                   (__int64 *)&v21,
                   &v14);
      winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
        Deferral,
        &v13);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
      v6 = winrt::operator==((__int64 *)&v13, (__int64 *)&v23);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xD6,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
        v7);
      v4 = v15;
      goto LABEL_10;
    }
    if ( v6 )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)&v16, (__int64 *)&v21);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
      break;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
LABEL_10:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    v3 = ++v19;
  }
  if ( !v16 )
  {
LABEL_20:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
LABEL_21:
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
    return 0;
  }
  winrt::impl::consume_Windows_ApplicationModel_AppExtensions_IAppExtension3<winrt::Windows::ApplicationModel::AppExtensions::AppExtension>::GetExtensionProperties(
    &v16,
    &v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v18, L"LegacyGamepadXboxGuideButton");
  if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
          &v21,
          &v18) )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    goto LABEL_20;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)&v18, L"LegacyGamepadXboxGuideButton");
  v8 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
         &v21,
         (winrt *)&v13,
         &v18);
  winrt::impl::as<winrt::Windows::Foundation::Collections::IPropertySet,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v14,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v8);
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"#text");
  v9 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
         &v14,
         (winrt *)&v15,
         v20);
  winrt::impl::as<winrt::Windows::Foundation::IPropertyValue,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v13,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v9);
  if ( v15 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
  }
  String = (const struct winrt::hstring *)winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
                                            (__int64 *)&v13,
                                            &v18);
  v11 = to_bool(String);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
LABEL_18:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
  return v11;
}
