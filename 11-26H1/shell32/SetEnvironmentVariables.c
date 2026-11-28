/*
 * XREFs of SetEnvironmentVariables @ 0x180096C60
 * Callers:
 *     RegenerateUserEnvironment @ 0x180096420 (RegenerateUserEnvironment.c)
 *     SetPerSessionEnvironmentVariables @ 0x180226CE4 (SetPerSessionEnvironmentVariables.c)
 * Callees:
 *     SetUserEnvironmentVariable @ 0x180097020 (SetUserEnvironmentVariable.c)
 *     ExpandUserEnvironmentStrings @ 0x1800972A8 (ExpandUserEnvironmentStrings.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BuildEnvironmentPath @ 0x1802BB864 (BuildEnvironmentPath.c)
 */

__int64 __fastcall SetEnvironmentVariables(PWSTR *Environment, const WCHAR *a2)
{
  DWORD v3; // esi
  unsigned int v4; // r12d
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int v7; // r14d
  unsigned __int64 v8; // rbx
  BYTE *v9; // rdi
  DWORD i; // edx
  DWORD j; // esi
  int v13; // eax
  int v14; // eax
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD Type; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueLen[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  hKey = 0LL;
  v4 = 0;
  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20019u, &hKey);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    cbMaxValueLen[0] = 0;
    v7 = 4096;
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cbMaxValueLen, 0LL, 0LL) < 0 )
      LODWORD(v8) = 4096;
    else
      v8 = ((unsigned __int64)cbMaxValueLen[0] + 1) >> 1;
    v9 = (BYTE *)LocalAlloc(0x40u, 2LL * (unsigned int)v8);
    if ( v9 )
    {
      Type = 0;
      v4 = 1;
      if ( (unsigned int)v8 < 0x1000 )
        v7 = v8;
      for ( i = 0; ; i = v3 )
      {
        cbData = 2 * v8;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, &Type, v9, &cbData) )
          break;
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v13 = v7;
          if ( (unsigned int)(((unsigned __int64)cbData + 1) >> 1) < v7 )
            v13 = ((unsigned __int64)cbData + 1) >> 1;
          *(_WORD *)&v9[2 * (v13 - 1)] = 0;
          if ( StrCmpICW(ValueName, L"Path") && StrCmpICW(ValueName, L"LibPath") && StrCmpICW(ValueName, L"Os2LibPath") )
            SetUserEnvironmentVariable(Environment, ValueName, (STRSAFE_LPCWSTR)v9);
          else
            BuildEnvironmentPath(Environment);
        }
        ++v3;
      }
      for ( j = 0; ; ++j )
      {
        cchValueName = 260;
        cbData = 2 * v8;
        if ( RegEnumValueW(hKey, j, ValueName, &cchValueName, 0LL, &Type, v9, &cbData) )
          break;
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          v14 = v7;
          if ( (unsigned int)(((unsigned __int64)cbData + 1) >> 1) < v7 )
            v14 = ((unsigned __int64)cbData + 1) >> 1;
          *(_WORD *)&v9[2 * (v14 - 1)] = 0;
          ExpandUserEnvironmentStrings(*Environment);
          v4 = 0;
          break;
        }
      }
      LocalFree(v9);
    }
    RegCloseKey(hKey);
  }
  return v4;
}
