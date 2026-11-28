/*
 * XREFs of ??$call@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@2@@Z@Z @ 0x1801FE884
 * Callers:
 *     ??$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZUPolarisConfiguration@2345@U12345@V_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@Z @ 0x18021E044 (--$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZU.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801801BC (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801F2E90 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1802AD2D8 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>::call<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  char v4; // bl
  unsigned int v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+28h] [rbp-58h] BYREF
  __int128 v8; // [rsp+30h] [rbp-50h]
  _QWORD v9[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10[2]; // [rsp+60h] [rbp-20h] BYREF
  signed __int64 v11; // [rsp+70h] [rbp-10h] BYREF

  v10[0] = (__int64)L"WindowsUdk.Storage.Search.PolarisConfiguration";
  v10[1] = 46LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v10);
  v10[0] = 0LL;
  v7 = 0;
  v8 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    v9,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>,
    (__int64)v10);
  winrt::check_hresult(&v6, v6, &v7);
  v3 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v10[0];
  v11 = v10[0];
  if ( v10[0] && (v10[0] = 0LL, (**v3)(v3, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v10), v10[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v10);
    v10[0] = (__int64)&qword_180728D38;
    _InterlockedIncrement64(&qword_180728D38);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>,
            v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180728D40);
    }
    v4 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>);
    _InterlockedDecrement64(&qword_180728D38);
  }
  else
  {
    v4 = (*a2)(&v11);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  return v4;
}
