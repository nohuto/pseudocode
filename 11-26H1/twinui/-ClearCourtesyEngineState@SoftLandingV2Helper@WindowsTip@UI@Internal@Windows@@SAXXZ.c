/*
 * XREFs of ?ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x1803266B0
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0CAtlException@ATL@@QEAA@J@Z @ 0x1801FE454 (--0CAtlException@ATL@@QEAA@J@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE5F8 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCourtesyEngineState(void)
{
  HKEY *phkResult; // rax
  LSTATUS v1; // eax
  signed int v2; // edx
  ATL::CAtlException *v3; // rax
  signed int v4; // edx
  ATL::CAtlException *v5; // rax
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v7[24]; // [rsp+48h] [rbp-18h] BYREF
  char v8; // [rsp+70h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+18h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         (LPCWSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\SoftLanding",
         0,
         2u,
         phkResult);
  if ( v1 )
  {
    if ( v1 != 2 )
    {
      winrt::impl::slim_source_location::current((__int64)v7);
      if ( v4 > 0 )
        v4 = (unsigned __int16)v4 | 0x80070000;
      v5 = ATL::CAtlException::CAtlException((ATL::CAtlException *)&v8, v4);
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v5);
      throw (winrt::hresult_error *)pExceptionObject;
    }
  }
  else if ( (RegDeleteValueW(hKey, (LPCWSTR)L"LastCourtesyRenderTime") & 0xFFFFFFFD) != 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v7);
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    v3 = ATL::CAtlException::CAtlException((ATL::CAtlException *)&v8, v2);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *(unsigned int *)v3);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
