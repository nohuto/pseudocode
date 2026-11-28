/*
 * XREFs of RegenerateUserEnvironment @ 0x180096420
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     SHELL32_RegenerateUserEnvironment @ 0x18035A170 (SHELL32_RegenerateUserEnvironment.c)
 * Callees:
 *     CopyVariableToUserEnvironment @ 0x1800968C8 (CopyVariableToUserEnvironment.c)
 *     SetSystemEnvironmentVariables @ 0x180096950 (SetSystemEnvironmentVariables.c)
 *     SetEnvironmentVariables @ 0x180096C60 (SetEnvironmentVariables.c)
 *     SetUserEnvironmentVariable @ 0x180097020 (SetUserEnvironmentVariable.c)
 *     GetUserNameAndDomain @ 0x1800973D8 (GetUserNameAndDomain.c)
 *     AppendNTPathWithAutoexecPath @ 0x180097620 (AppendNTPathWithAutoexecPath.c)
 *     SetPerSessionEnvironmentVariables @ 0x180226CE4 (SetPerSessionEnvironmentVariables.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ProcessAutoexec @ 0x1802BBA44 (ProcessAutoexec.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  __int64 i; // rbx
  __int64 v5; // rcx
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  WCHAR *v8; // rax
  WCHAR *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 result; // rax
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v14; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR Environment; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  PWSTR OldEnvironment; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp-88h] BYREF
  WCHAR String[2]; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD nSize; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pvData[4112]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pszSrc[2056]; // [rsp+10C0h] [rbp+FC0h] BYREF

  nSize = 16;
  *a1 = 0LL;
  Environment = 0LL;
  OldEnvironment = 0LL;
  hMem = 0LL;
  v14 = 0LL;
  hkey = 0LL;
  dwDisposition = 0;
  pdwType = 0;
  pcbData = 0;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    CopyVariableToUserEnvironment(&Environment, L"SystemRoot");
    CopyVariableToUserEnvironment(&Environment, L"SystemDrive");
    CopyVariableToUserEnvironment(&Environment, L"ALLUSERSPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"PUBLIC");
    CopyVariableToUserEnvironment(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
      SetUserEnvironmentVariable(&Environment, L"COMPUTERNAME", Buffer);
    if ( (unsigned int)GetUserNameAndDomain(&hMem, &v14) )
    {
      SetUserEnvironmentVariable(&Environment, L"USERNAME", (STRSAFE_LPCWSTR)hMem);
      SetUserEnvironmentVariable(&Environment, L"USERDOMAIN", (STRSAFE_LPCWSTR)v14);
      LocalFree(hMem);
      LocalFree(v14);
    }
    CopyVariableToUserEnvironment(&Environment, L"USERDNSDOMAIN");
    CopyVariableToUserEnvironment(&Environment, L"HOMEDRIVE");
    CopyVariableToUserEnvironment(&Environment, L"HOMESHARE");
    CopyVariableToUserEnvironment(&Environment, L"HOMEPATH");
    CopyVariableToUserEnvironment(&Environment, L"USERPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"APPDATA");
    CopyVariableToUserEnvironment(&Environment, L"LOCALAPPDATA");
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hkey) )
    {
      for ( i = 0LL; i != 6; ++i )
      {
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, off_180721190[2 * i], 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, pszSrc, 2049LL);
          SetUserEnvironmentVariable(&Environment, off_180721190[2 * i + 1], pszSrc);
        }
      }
      RegCloseKey(hkey);
    }
    SetSystemEnvironmentVariables(&Environment);
    v5 = 2147483646LL;
    v6 = L"1";
    v7 = 2LL;
    v8 = String;
    do
    {
      if ( !v5 )
        break;
      if ( !*v6 )
        break;
      *v8++ = *v6++;
      --v5;
      --v7;
    }
    while ( v7 );
    v9 = v8 - 1;
    if ( v7 )
      v9 = v8;
    *v9 = 0;
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            &dwDisposition) )
    {
      pcbData = 4;
      if ( SHQueryValueExW(hkey, L"ParseAutoexec", 0LL, &pdwType, String, &pcbData) )
      {
        v10 = lstrlenW(String);
        RegSetValueExW(hkey, L"ParseAutoexec", 0, 1u, (const BYTE *)String, 2 * v10 + 2);
      }
      RegCloseKey(hkey);
    }
    if ( String[0] == 49 )
      ProcessAutoexec(&Environment);
    SetEnvironmentVariables(&Environment);
    SetEnvironmentVariables(&Environment);
    AppendNTPathWithAutoexecPath(&Environment);
    SetPerSessionEnvironmentVariables(&Environment);
    if ( !a2 )
      goto LABEL_27;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v11 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_27:
      result = 1LL;
      *a1 = Environment;
      return result;
    }
  }
  return 0LL;
}
