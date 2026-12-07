/*
 * XREFs of ?GetPackageFamilyNameForCLSID@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@U_GUID@@@Z
 * Callers:
 *     ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GetPackageFamilyNameForCLSID(_QWORD *a1, HKEY a2, const void *a3)
{
  HKEY *phkResult; // rax
  DWORD i; // edi
  HKEY *v9; // rax
  char v10; // si
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v13; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  __int128 Buf1; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[64]; // [rsp+F0h] [rbp-10h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(a2, L"shellex\\ContextMenuHandlers", 0, 0x20019u, phkResult) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x40u); ++i )
    {
      v13 = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v13);
      if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, v9) )
      {
        pvData = REST_NONE;
        pcbData = 4;
        SHGetValueW(a2, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData);
        if ( !SHRestricted(pvData) )
        {
          Buf1 = 0LL;
          v10 = 0;
          v14 = 0LL;
          if ( !RegOpenKeyExW(v13, L"CoCreateCLSIDOOP", 0, 1u, &v14) )
          {
            RegCloseKey(v14);
            v10 = 1;
          }
          if ( (unsigned int)GUIDFromStringW((__int64)Name, (__int64)&Buf1)
            || (LODWORD(v14) = 128, !RegQueryValueW(v13, 0LL, Data, (PLONG)&v14))
            && (unsigned int)GUIDFromStringW((__int64)Data, (__int64)&Buf1) )
          {
            if ( !memcmp_0(&Buf1, a3, 0x10uLL) && v10 )
            {
              std::wstring::wstring(a1, Name);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v13);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
              return a1;
            }
          }
        }
      }
      if ( v13 )
      {
        RegCloseKey(v13);
      }
    }
  }
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return a1;
}
