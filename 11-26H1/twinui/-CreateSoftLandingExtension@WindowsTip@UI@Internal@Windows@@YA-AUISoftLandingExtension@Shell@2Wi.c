/*
 * XREFs of ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180326FA0
 * Callers:
 *     ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x180326F08 (-CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0CAtlException@ATL@@QEAA@J@Z @ 0x1801FE454 (--0CAtlException@ATL@@QEAA@J@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE5F8 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801FF320 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x1801FF3FC (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x180322F54 (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 *     ??$create_instance@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z @ 0x180323824 (--$create_instance@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@winrt@@YA-A_PAEBUguid@0@IP.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1803241B0 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ @ 0x18032519C (--1-$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ.c)
 *     ??R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x1803259B8 (--R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@Applic.c)
 *     ?ExtensionProperties@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180328448 (-ExtensionProperties@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExte.c)
 *     ?TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA?AV?$optional@Uhstring@winrt@@@std@@AEBU?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@4winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@6@@Z @ 0x18032EFDC (-TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA-AV-$optional@Uhstring@winrt@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(_QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rcx
  void (__fastcall ***v3)(_QWORD, void *, _QWORD *); // rcx
  int v4; // r8d
  ATL::CAtlException *v6; // rax
  ATL::CAtlException *v7; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-59h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-49h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-41h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v12; // [rsp+68h] [rbp-11h] BYREF
  char v13; // [rsp+70h] [rbp-9h]
  _BYTE v14[24]; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v15[32]; // [rsp+90h] [rbp+17h] BYREF
  IID v16; // [rsp+B0h] [rbp+37h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"com.microsoft.windows.extension.softlanding");
  v8[0] = v15;
  v10 = &qword_1804E07D8;
  _InterlockedIncrement64(&qword_1804E07D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(
      v8,
      &v9,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_1804E07D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804E07D8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      v2,
      (__int64)&v9,
      (__int64)v8);
  }
  v8[0] = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v9, v8) )
  {
    winrt::impl::slim_source_location::current((__int64)v14);
    v7 = ATL::CAtlException::CAtlException((ATL::CAtlException *)v8, -2147467262);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v7);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  v3 = *(void (__fastcall ****)(_QWORD, void *, _QWORD *))winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::ExtensionProperties(
                                                            &v9,
                                                            &v10);
  v8[0] = 0LL;
  if ( v3 )
    (**v3)(
      v3,
      &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,
      v8);
  *(_QWORD *)&pExceptionObject[0] = L"ComClassId";
  *((_QWORD *)&pExceptionObject[0] + 1) = 10LL;
  Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet(&v12, v8, pExceptionObject);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v8);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v10);
  if ( !v13 )
  {
    winrt::impl::slim_source_location::current((__int64)v14);
    v6 = ATL::CAtlException::CAtlException((ATL::CAtlException *)v8, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v6);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  pExceptionObject[0] = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(&v12, v8);
  winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v16, (unsigned __int16 **)pExceptionObject);
  winrt::create_instance<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>(a1, &v16, v4);
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)&v12);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
  return a1;
}
