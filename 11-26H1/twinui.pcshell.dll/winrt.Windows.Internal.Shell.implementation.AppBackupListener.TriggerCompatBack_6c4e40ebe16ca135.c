/*
 * XREFs of ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 *     wistd::__function::__func__lambda_0774abe74d71d40a41a88fc2c42bbab9__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?BackupAppCompatInfoAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::TriggerCompatBackupIfUserJsonImpacted(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this)
{
  const char *v1; // r9
  HKEY *phkResult; // rax
  const WCHAR *v3; // rdx
  void *v4; // rcx
  unsigned __int64 v5; // rbx
  void **v6; // rbx
  char *v7; // rax
  __int64 v8; // rax
  __int64 *v9; // rcx
  void *v10; // rcx
  DWORD pcbData; // [rsp+48h] [rbp-100h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-F8h] BYREF
  LPWSTR StringSid; // [rsp+58h] [rbp-F0h] BYREF
  void *Block; // [rsp+60h] [rbp-E8h] BYREF
  __int64 pvData; // [rsp+68h] [rbp-E0h] BYREF
  void *v16[4]; // [rsp+70h] [rbp-D8h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v18[4]; // [rsp+B0h] [rbp-98h] BYREF
  _OWORD v19[2]; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v20[32]; // [rsp+F0h] [rbp-58h] BYREF
  char v21[32]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  std::wstring::wstring((__int64)v16);
  wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&Block, 0LL);
  StringSid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&StringSid,
    0LL);
  if ( !ConvertSidToStringSidW(*(PSID *)Block, &StringSid) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2A5,
      (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
      v1);
  }
  std::wstring::operator=(v16, StringSid);
  hkey = 0LL;
  std::operator+<unsigned short>(
    (char *)lpSubKey,
    (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Backup\\");
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  v3 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
  {
    v3 = lpSubKey[0];
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, phkResult) )
  {
    pvData = 0LL;
    pcbData = 8;
    if ( RegGetValueW(hkey, 0LL, L"writeTime", 0x40u, 0LL, &pvData, &pcbData) )
    {
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      if ( hkey )
      {
        RegCloseKey(hkey);
      }
      if ( StringSid )
      {
        LocalFree(StringSid);
      }
      v4 = Block;
      Block = 0LL;
      if ( v4 )
      {
        operator delete(v4);
      }
      goto LABEL_20;
    }
    v5 = 1000 * ((pvData - 116444736000000000LL) / 10000000);
    if ( v5 > winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime((winrt::Windows::Internal::Shell::implementation *)(pvData - 116444736000000000LL)) )
    {
      wil::ExpandEnvironmentStringsW<std::wstring,256>(v19, (__int64)L"%windir%\\appcompat\\Backup");
      v6 = v16;
      if ( v16[3] > (void *)7 )
      {
        v6 = (void **)v16[0];
      }
      v7 = std::operator+<unsigned short>(v21, (__int64)v19, (__int64)L"\\");
      v8 = std::operator+<unsigned short>((__int64)v20, (__int64)v7, (__int64)v6);
      std::operator+<unsigned short>((__int64)v18, v8, (__int64)L".json");
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v21);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(v9, v18);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v19);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
  v10 = Block;
  Block = 0LL;
  if ( v10 )
  {
    operator delete(v10);
  }
LABEL_20:
  std::wstring::_Tidy_deallocate((__int64)v16);
}
