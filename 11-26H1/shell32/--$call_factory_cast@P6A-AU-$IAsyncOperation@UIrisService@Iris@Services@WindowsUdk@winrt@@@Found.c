/*
 * XREFs of ??$call_factory_cast@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@ZUIrisService@6784@U56784@V_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@@impl@winrt@@YA?A_P$$QEAV_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@@Z @ 0x1804F9BF4
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804FA7D4 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     ??$call@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@Z@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@2@@Z@Z @ 0x1801FE520 (--$call@P6A-AU-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void (__fastcall *__fastcall winrt::impl::call_factory_cast<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService> (*)(winrt::WindowsUdk::Services::Iris::IIrisServiceStatics const &),winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics,_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_>(
        void (__fastcall *a1)(__int64, __int64 *)))(__int64, __int64 *)
{
  int v2; // eax
  int v4; // [rsp+24h] [rbp-44h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall *v8)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *, __int64 *); // [rsp+48h] [rbp-20h] BYREF

  v8 = (const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall *)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *, __int64 *))a1;
  v5 = &qword_18072A348;
  _InterlockedIncrement64(&qword_18072A348);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics> )
  {
    v8 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>
                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>,
           &v8);
    winrt::check_hresult(&v4, v2, (__int64)&v6);
    *(_QWORD *)a1 = v8;
    _InterlockedDecrement64(&qword_18072A348);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A348);
    v8 = _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService> (*)(winrt::WindowsUdk::Services::Iris::IIrisServiceStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  return a1;
}
