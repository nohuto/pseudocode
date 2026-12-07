/*
 * XREFs of ?SetUnprotectedDaclRecursive@SearchSettingsHelper@SearchSettings@@CAXPEAUHKEY__@@PEAU_ACL@@@Z
 * Callers:
 *     ?ReplaceDescendantPermissionsWithInherited@SearchSettingsHelper@SearchSettings@@CAJPEAUHKEY__@@@Z
 *     ?SetUnprotectedDaclRecursive@SearchSettingsHelper@SearchSettings@@CAXPEAUHKEY__@@PEAU_ACL@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?SetUnprotectedDaclRecursive@SearchSettingsHelper@SearchSettings@@CAXPEAUHKEY__@@PEAU_ACL@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall SearchSettings::SearchSettingsHelper::SetUnprotectedDaclRecursive(HKEY a1, struct _ACL *a2)
{
  DWORD v4; // ebx
  DWORD i; // edx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  DWORD cchName; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  memset_0(SubKey, 0, 0x208uLL);
  cchName = 260;
  v4 = 0;
  for ( i = 0; !RegEnumKeyExW(a1, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL); i = v4 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    Key = RegCreateKeyExW(a1, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
    v8 = retaddr;
    if ( Key )
    {
      v9 = 987LL;
    }
    else
    {
      Key = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 0x20000004u, 0LL, 0LL, a2, 0LL);
      v8 = retaddr;
      if ( !Key )
      {
        goto LABEL_7;
      }
      v9 = 990LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v8,
      v9,
      (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
      (const char *)Key);
LABEL_7:
    SearchSettings::SearchSettingsHelper::SetUnprotectedDaclRecursive(hKey, a2);
    cchName = 260;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    ++v4;
  }
}
