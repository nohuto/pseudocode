/*
 * XREFs of ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 * Callers:
 *     ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callees:
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$create_instance@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0CAtlException@ATL@@QEAA@J@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ??R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?ExtensionProperties@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA?AV?$optional@Uhstring@winrt@@@std@@AEBU?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@4winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@6@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(_QWORD *a1)
{
  __int64 *v2; // rcx
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  signed int v4; // r8d
  unsigned int *v6; // rax
  unsigned int *v7; // r8
  unsigned int *v8; // rax
  unsigned int *v9; // r8
  __int64 v10[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-41h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v14; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+70h] [rbp-9h]
  _BYTE v16[24]; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp+17h] BYREF
  IID v18; // [rsp+B0h] [rbp+37h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"com.microsoft.windows.extension.softlanding");
  v10[0] = (__int64)v17;
  v12 = &qword_1804E07D8;
  _InterlockedIncrement64(&qword_1804E07D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(
      v10,
      &v11,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_1804E07D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804E07D8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      v2,
      &v11,
      v10);
  }
  v10[0] = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v11, v10) )
  {
    winrt::impl::slim_source_location::current((__int64)v16);
    v8 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)v10, -2147467262);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v8, v9);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  v3 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::ExtensionProperties(
                                                            &v11,
                                                            &v12);
  v10[0] = 0LL;
  if ( v3 )
  {
    (**v3)(
      v3,
      &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,
      v10);
  }
  *(_QWORD *)&pExceptionObject[0] = L"ComClassId";
  *((_QWORD *)&pExceptionObject[0] + 1) = 10LL;
  Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet((__int64)&v14, v10, (__int64)pExceptionObject);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v10);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v12);
  if ( !v15 )
  {
    winrt::impl::slim_source_location::current((__int64)v16);
    v6 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)v10, -2147467259);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v6, v7);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  pExceptionObject[0] = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(&v14, v10);
  winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v18, (unsigned __int16 **)pExceptionObject);
  winrt::create_instance<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>(a1, &v18, v4);
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)&v14);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
  return a1;
}
