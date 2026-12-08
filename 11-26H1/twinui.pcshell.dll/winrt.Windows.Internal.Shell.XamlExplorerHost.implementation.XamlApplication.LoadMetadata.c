/*
 * XREFs of ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$ActivateInstance@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUIXamlMetadataProvider@Markup@Xaml@UI@23@XZ
 *     ??$as@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@UIObjMgr@@$0A@@impl@winrt@@YA?AUIXamlMetadataProvider@Markup@Xaml@UI@Windows@1@PEAUIObjMgr@@@Z
 *     ??$try_get_activation_factory@UXamlControlsXamlMetaDataProvider@XamlTypeInfo@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@winrt@@YA?A_PXZ
 *     ??0hresult_class_not_available@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Current@XamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?DefaultProviders@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AU?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@56@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this)
{
  HRESULT v2; // eax
  LPVOID v3; // rsi
  unsigned int v4; // r15d
  __int64 v5; // rdx
  __int64 v6; // r8
  void **v7; // r9
  unsigned int v8; // r14d
  signed int v9; // eax
  struct IUnknown *v10; // rdx
  int v11; // r15d
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, void **); // rdi
  void **v14; // rax
  signed int v15; // eax
  signed int v16; // eax
  const struct winrt::impl::slim_source_location *v17; // rbx
  unsigned int v18; // [rsp+30h] [rbp-59h] BYREF
  __int64 v19; // [rsp+38h] [rbp-51h] BYREF
  unsigned int pExceptionObject; // [rsp+40h] [rbp-49h] BYREF
  __int128 v21; // [rsp+48h] [rbp-41h]
  IID rclsid; // [rsp+58h] [rbp-31h] BYREF
  LPVOID v23; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+A0h] [rbp+17h] BYREF
  int v27; // [rsp+A8h] [rbp+1Fh] BYREF

  v18 = 0;
  rclsid = CLSID_XamlRuntimeSiteAggregator;
  ppv = 0LL;
  pExceptionObject = 0;
  v21 = 0LL;
  v2 = CoCreateInstance_0(&rclsid, 0LL, 1u, &winrt::impl::guid_v<IObjMgr>, &ppv);
  winrt::check_hresult((signed int *)&v18, v2, &pExceptionObject);
  v3 = ppv;
  v23 = ppv;
  v4 = 3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetImpl'::`2'::impl) )
  {
    winrt::try_get_activation_factory<winrt::Microsoft::UI::Xaml::XamlTypeInfo::XamlControlsXamlMetaDataProvider,winrt::Windows::Foundation::IActivationFactory>(&v19);
    if ( !v19 )
    {
      v17 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)&rclsid);
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)v24,
        L"Failed to get factory for XamlControlsXamlMetaDataProvider");
      winrt::hresult_class_not_available::hresult_class_not_available(
        (winrt::hresult_class_not_available *)&pExceptionObject,
        (const struct winrt::param::hstring *)v24,
        v17);
      throw (winrt::hresult_class_not_available *)&pExceptionObject;
    }
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>(
      &v19,
      (struct IUnknown *)&ppv);
    (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v3 + 24LL))(v3, ppv);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&ppv);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  }
  else
  {
    winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::DefaultProviders((winrt *)&ppv, v5, v6, v7);
    v8 = 0;
    v27 = 0;
    pExceptionObject = 0;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v27);
    winrt::check_hresult((signed int *)&v18, v9, &pExceptionObject);
    while ( v8 != v27 )
    {
      v26 = 0LL;
      v11 = v4 | 8;
      v18 = v11;
      v12 = ppv;
      pExceptionObject = 0;
      v21 = 0LL;
      v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, void **))(*(_QWORD *)ppv + 48LL);
      v14 = winrt::put_abi((winrt *)&v26, v10);
      v15 = v13(v12, v8, v14);
      winrt::check_hresult((signed int *)&v19, v15, &pExceptionObject);
      v18 = v11 & 0xFFFFFFF7;
      v4 = v11 & 0xFFFFFFF3 | 4;
      (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v3 + 24LL))(v3, v26);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      ++v8;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&ppv);
  }
  winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions::Current(&v26);
  if ( v26 )
  {
    ppv = 0LL;
    pExceptionObject = 0;
    v21 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v26 + 72LL))(v26, &ppv);
    winrt::check_hresult((signed int *)&v19, v16, &pExceptionObject);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 24LL))(v3);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&ppv);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  winrt::impl::as<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,IObjMgr,0>(
    &ppv,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, _QWORD **))v3);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 8, (struct IUnknown *)&ppv);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&ppv);
  if ( v3 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v23);
  }
}
