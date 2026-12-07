/*
 * XREFs of ?LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_014daf4e80f8d9d33103ca7fb469f571___::Run
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$ShellExperienceHostNotInstalled@AEBJ@StartWindowTelemetry@@SAXAEBJ@Z
 *     ??$StartMenuExperienceHostNotInstalled@AEBJ@StartWindowTelemetry@@SAXAEBJ@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UndockedSearchFullTrustAppNotInstalled@StartWindowTelemetry@@SAXXZ
 *     ?UndockedSearchNotInstalled@StartWindowTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void XamlLauncher::LogErrorIfStartOrCortanaArentInstalled(void)
{
  __int64 v0; // rbx
  __int64 (__fastcall *v1)(__int64, _QWORD, __int64, _BYTE *); // rdi
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, _QWORD, __int64, _BYTE *); // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _BYTE v8[4]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]

  v10 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
              v14,
              &v10) >= 0 )
  {
    v8[0] = 0;
    v0 = v10;
    v1 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v10 + 184LL);
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v9 = v1(v0, 0LL, v14, v8);
    if ( v9 < 0 || !v8[0] )
    {
      StartWindowTelemetry::ShellExperienceHostNotInstalled<long const &>(&v9);
    }
    v2 = v10;
    v3 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v10 + 184LL);
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App",
      0x3Cu,
      0x3Bu);
    v9 = v3(v2, 0LL, v14, v8);
    if ( v9 < 0 || !v8[0] )
    {
      StartWindowTelemetry::StartMenuExperienceHostNotInstalled<long const &>(&v9);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
    {
      v9 = 1;
      hstringHeader.Reserved.Reserved1 = *(PVOID *)winrt::hstring::hstring(
                                                     (winrt::hstring *)&v12,
                                                     L"com.microsoft.windows.app.searchMI");
      v4 = *(_QWORD *)winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
                        (const struct winrt::param::hstring *)&v11,
                        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)&hstringHeader,
                        (unsigned int *)&v9);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
      if ( !v4 )
      {
        StartWindowTelemetry::UndockedSearchFullTrustAppNotInstalled(v5);
      }
    }
    v9 = 1;
    hstringHeader.Reserved.Reserved1 = *(PVOID *)winrt::hstring::hstring(
                                                   (winrt::hstring *)&v11,
                                                   L"com.microsoft.windows.app.search");
    v6 = *(_QWORD *)winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
                      (const struct winrt::param::hstring *)&v12,
                      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)&hstringHeader,
                      (unsigned int *)&v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    if ( !v6 )
    {
      StartWindowTelemetry::UndockedSearchNotInstalled(v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
