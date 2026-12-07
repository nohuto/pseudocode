/*
 * XREFs of ?Init@CInstClassFactory@@QEAAJXZ
 * Callers:
 *     DllGetClassObject
 * Callees:
 *     ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall CInstClassFactory::Init(HKEY *this)
{
  unsigned __int64 v2; // rdi
  const char *v3; // rbx
  LSTATUS result; // eax
  HKEY *phkResult; // rax
  _BYTE v6[80]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR SubKey[256]; // [rsp+80h] [rbp-218h] BYREF

  SHStringFromGUIDW((__int64)(this + 5), (__int64)v6, 39LL);
  v2 = 0xFFFFFFFF80000000uLL;
  v3 = (const char *)&pszStart;
  if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                              + (unsigned int)tls_index)
                                                                            + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA == -1 )
    {
      `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount = _lambda_83af55181e88ac84b5948817303a9966_::operator()();
      Init_thread_footer(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    }
  }
  if ( `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount )
  {
    v2 = -2147483646LL;
    v3 = L"Software\\Classes\\";
  }
  result = StringCchPrintfW(SubKey, 0xFFuLL, L"%sCLSID\\%s\\Instance", v3, v6);
  if ( result >= 0 )
  {
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(this + 4);
    result = RegOpenKeyExW((HKEY)v2, SubKey, 0, 0x20019u, phkResult);
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
