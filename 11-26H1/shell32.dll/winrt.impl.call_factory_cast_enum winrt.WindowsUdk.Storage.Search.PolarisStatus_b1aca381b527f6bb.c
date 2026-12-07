/*
 * XREFs of ??$call_factory_cast@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@ZUPolarisConfiguration@2345@U62345@V_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ
 * Callees:
 *     ??$call@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@Z@?$factory_cache_entry@UPolarisConfiguration@Search@Storage@WindowsUdk@winrt@@UIPolarisConfigurationStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AW4PolarisStatus@Search@Storage@WindowsUdk@2@AEBUIPolarisConfigurationStatics@4562@@Z@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 winrt::impl::call_factory_cast<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics,_lambda_1ad2a55ed438d8ada51841d07c3ba71d_>()
{
  signed int v0; // eax
  __int64 v1; // r8
  __int64 result; // rax
  unsigned int v3; // [rsp+28h] [rbp-30h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h]
  __int64 (__fastcall *v5)(); // [rsp+40h] [rbp-18h] BYREF

  _InterlockedIncrement64(&qword_180728D18);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics> )
  {
    LODWORD(v5) = 0;
    v3 = 0;
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)()))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>
                                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>,
           &v5);
    if ( v0 < 0 )
    {
      winrt::throw_hresult(v0, &v3, v1);
    }
    result = (unsigned int)v5;
    _InterlockedDecrement64(&qword_180728D18);
  }
  else
  {
    _InterlockedDecrement64(&qword_180728D18);
    v5 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount;
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics>::call<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v5);
  }
  return result;
}
