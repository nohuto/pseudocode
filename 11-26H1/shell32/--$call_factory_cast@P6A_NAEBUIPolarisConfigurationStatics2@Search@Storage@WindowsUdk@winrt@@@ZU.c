/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZUPolarisConfiguration@2345@U12345@V_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@Z @ 0x18021E044
 * Callers:
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180245D6C (-DeviceMayRequireDisclaimer@@YA_NXZ.c)
 * Callees:
 *     ??$call@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@2@@Z@Z @ 0x1801FE884 (--$call@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@Z@-$factory_cac.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2,_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_>()
{
  int v0; // eax
  char result; // al
  char (__fastcall *v2)(__int64 *); // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+28h] [rbp-30h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h]
  char v5[8]; // [rsp+40h] [rbp-18h] BYREF

  v2 = (char (__fastcall *)(__int64 *))&qword_180728D38;
  _InterlockedIncrement64(&qword_180728D38);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2> )
  {
    v5[0] = 0;
    v3 = 0;
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>
                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>,
           v5);
    if ( v0 < 0 )
      winrt::throw_hresult((unsigned int)v0, &v3);
    result = v5[0];
    _InterlockedDecrement64(&qword_180728D38);
  }
  else
  {
    _InterlockedDecrement64(&qword_180728D38);
    v2 = winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::IsValid;
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2>::call<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v2);
  }
  return result;
}
