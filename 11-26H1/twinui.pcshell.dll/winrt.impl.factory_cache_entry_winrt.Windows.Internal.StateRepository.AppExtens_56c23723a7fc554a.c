/*
 * XREFs of ??$call@AEAV_lambda_a12e806a0fd69726e8b76ba9540bf820_@@@?$factory_cache_entry@UAppExtension@StateRepository@Internal@Windows@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a12e806a0fd69726e8b76ba9540bf820_@@@Z
 * Callers:
 *     ?FindByUserOrDefaultAccountAndName@AppExtension@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_a12e806a0fd69726e8b76ba9540bf820_@@QEBA@AEBUIAppExtensionStatics@StateRepository@Internal@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::AppExtension,winrt::Windows::Internal::StateRepository::IAppExtensionStatics>::call<_lambda_a12e806a0fd69726e8b76ba9540bf820_ &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v5; // rax
  char v6; // di
  __int64 *v8; // [rsp+28h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h]
  __int64 v10[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v8 = (__int64 *)L"Windows.Internal.StateRepository.AppExtension";
  *(_QWORD *)&v9 = 45LL;
  winrt::param::hstring::hstring((__int64)v10, (__int64 *)&v8);
  v12 = 0LL;
  LODWORD(v8) = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v11,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::StateRepository::IAppExtensionStatics>,
    (__int64)&v12);
  winrt::check_hresult((signed int *)&v11, (signed int)v11, (unsigned int *)&v8);
  v11 = v12;
  v8 = 0LL;
  if ( !v12 )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (*(void (__fastcall **)(__int64 *, __int64 *, __int64 **))*v12)(
    v12,
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    &v8);
  v5 = v8;
  if ( !v8 )
  {
    goto LABEL_3;
  }
  v6 = 1;
LABEL_4:
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v8);
  }
  if ( v6 )
  {
    v8 = &qword_180930438;
    _InterlockedIncrement64(&qword_180930438);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::AppExtension,winrt::Windows::Internal::StateRepository::IAppExtensionStatics>,
            (signed __int64)v12,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180930440);
    }
    _lambda_a12e806a0fd69726e8b76ba9540bf820_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::AppExtension,winrt::Windows::Internal::StateRepository::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_180930438);
  }
  else
  {
    _lambda_a12e806a0fd69726e8b76ba9540bf820_::operator()(a3, a2, &v11);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  return a2;
}
