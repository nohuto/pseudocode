/*
 * XREFs of ?ClearCourtesyEngineState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator()
 * Callees:
 *     ??0CAtlException@ATL@@QEAA@J@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCourtesyEngineState(void)
{
  HKEY *phkResult; // rax
  LSTATUS v1; // eax
  signed int v2; // edx
  unsigned int *v3; // rax
  unsigned int *v4; // r8
  signed int v5; // edx
  unsigned int *v6; // rax
  unsigned int *v7; // r8
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-18h] BYREF
  char v10; // [rsp+70h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+18h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v1 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\SoftLanding", 0, 2u, phkResult);
  if ( v1 )
  {
    if ( v1 != 2 )
    {
      winrt::impl::slim_source_location::current((__int64)v9);
      if ( v5 > 0 )
      {
        v5 = (unsigned __int16)v5 | 0x80070000;
      }
      v6 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v10, v5);
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v6, v7);
      throw (winrt::hresult_error *)pExceptionObject;
    }
  }
  else if ( (RegDeleteValueW(hKey, L"LastCourtesyRenderTime") & 0xFFFFFFFD) != 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v9);
    if ( v2 > 0 )
    {
      v2 = (unsigned __int16)v2 | 0x80070000;
    }
    v3 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v10, v2);
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v3, v4);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
