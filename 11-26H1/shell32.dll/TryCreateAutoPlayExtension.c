/*
 * XREFs of TryCreateAutoPlayExtension
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ??$call@AEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??R_lambda_e8ed1b6e4fdce5727926caa29feb54c6_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 **__fastcall TryCreateAutoPlayExtension(__int64 **a1)
{
  __int64 v2; // rcx
  void (__fastcall ***v4)(_QWORD, void *, __int64 **); // [rsp+20h] [rbp-88h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-80h] BYREF
  __int64 v6; // [rsp+30h] [rbp-78h]
  __int64 **v7; // [rsp+40h] [rbp-68h]
  _BYTE v8[32]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+68h] [rbp-40h] BYREF
  __int64 *v10; // [rsp+88h] [rbp-20h] BYREF

  v7 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v5 = L"WindowsUdk.UI.Shell.AutoPlayManagerExtension";
  v6 = 44LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)&v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"com.microsoft.windows.extension.autoplay");
  v5 = (const wchar_t *)v8;
  v6 = (__int64)v9;
  v10 = &qword_1807285A8;
  _InterlockedIncrement64(&qword_1807285A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    _lambda_e8ed1b6e4fdce5727926caa29feb54c6_::operator()(
      (_QWORD **)&v5,
      &v4,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
    _InterlockedDecrement64(&qword_1807285A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807285A8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_e8ed1b6e4fdce5727926caa29feb54c6_ &>(
      v2,
      &v4,
      (_QWORD **)&v5);
  }
  if ( v4 )
  {
    v10 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>, &v10);
    *a1 = v10;
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v4);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
