/*
 * XREFs of ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 * Callers:
 *     ?InitUserConfig@Theming@@YAXXZ
 *     ?SetBackgroundsRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetStartupSoundDefaultKey@Theming@@YAX_N@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?MakeOrOpenKey@dynamic_config@@YA_NPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 */

void __fastcall dynamic_config::SetRegValueAndLog(
        HKEY hKey,
        const WCHAR *lpSubKey,
        DWORD dwType,
        LPCWSTR lpValueName,
        BYTE *lpData,
        DWORD cbData,
        char a7)
{
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  HKEY *v13; // rax
  HKEY hKeya[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKeya[0] = 0LL;
  if ( !a7 )
  {
    if ( !dynamic_config::MakeOrOpenKey(hKey, lpSubKey, hKeya) )
    {
      goto LABEL_8;
    }
    v11 = RegSetValueExW(hKeya[0], lpValueName, 0, dwType, lpData, cbData);
    if ( !v11 )
    {
      goto LABEL_8;
    }
    v12 = 38LL;
    goto LABEL_5;
  }
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKeya);
  v11 = RegOpenKeyExW(hKey, lpSubKey, 0, 2u, v13);
  if ( v11 )
  {
    v12 = 29LL;
LABEL_5:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      v12,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\dynamic_config.h",
      (const char *)v11);
    goto LABEL_8;
  }
  RegDeleteValueW(hKeya[0], lpValueName);
LABEL_8:
  if ( hKeya[0] )
  {
    RegCloseKey(hKeya[0]);
  }
}
