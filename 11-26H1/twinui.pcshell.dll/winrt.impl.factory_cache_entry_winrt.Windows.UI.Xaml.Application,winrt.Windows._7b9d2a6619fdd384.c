/*
 * XREFs of ??$call@AEAV_lambda_39ed047273c22ea9d75ce7eaed056bf5_@@@?$factory_cache_entry@UApplication@Xaml@UI@Windows@winrt@@UIApplicationFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_39ed047273c22ea9d75ce7eaed056bf5_@@@Z
 * Callers:
 *     ??0?$XamlApplication_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$get_activation_factory@UIApplicationFactory@Xaml@UI@Windows@winrt@@@winrt@@YA?AUIApplicationFactory@Xaml@UI@Windows@0@AEBUhstring@param@0@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_39ed047273c22ea9d75ce7eaed056bf5_@@QEBA@AEBUIApplicationFactory@Xaml@UI@Windows@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Application,winrt::Windows::UI::Xaml::IApplicationFactory>::call<_lambda_39ed047273c22ea9d75ce7eaed056bf5_ &>(
        __int64 *a1,
        __int64 **a2)
{
  __int64 *v3; // rbx
  __int64 *v4; // rax
  char v5; // di
  _DWORD *v6; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v7[4]; // [rsp+28h] [rbp-18h] BYREF
  const wchar_t *v8; // [rsp+38h] [rbp-8h]
  __int64 *v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+30h] BYREF

  v9 = a1;
  v7[0] = 1;
  v7[1] = 27;
  v8 = L"Windows.UI.Xaml.Application";
  v6 = v7;
  winrt::get_activation_factory<winrt::Windows::UI::Xaml::IApplicationFactory>(&v9, (__int64 *)&v6);
  v3 = v9;
  v10 = 0LL;
  if ( !v9 )
  {
    v4 = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  (*(void (__fastcall **)(__int64 *, __int64 *, __int64 **))*v9)(
    v9,
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    &v10);
  v4 = v10;
  if ( !v10 )
  {
    goto LABEL_3;
  }
  v5 = 1;
LABEL_4:
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
  }
  if ( v5 )
  {
    v10 = &qword_18092FC18;
    _InterlockedIncrement64(&qword_18092FC18);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Application,winrt::Windows::UI::Xaml::IApplicationFactory>,
            (signed __int64)v3,
            0LL) )
    {
      v3 = 0LL;
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18092FC20);
    }
    _lambda_39ed047273c22ea9d75ce7eaed056bf5_::operator()(
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Application,winrt::Windows::UI::Xaml::IApplicationFactory>);
    _InterlockedDecrement64(&qword_18092FC18);
    if ( v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
    }
  }
  else
  {
    _lambda_39ed047273c22ea9d75ce7eaed056bf5_::operator()(a2, &v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  }
}
