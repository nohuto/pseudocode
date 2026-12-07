/*
 * XREFs of SetSystemEnvironmentVariables
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     ExpandUserEnvironmentStrings
 *     SetUserEnvironmentVariable
 */

__int64 __fastcall SetSystemEnvironmentVariables(PWSTR *Environment)
{
  int v2; // r14d
  unsigned int v3; // edi
  LSTATUS v4; // eax
  bool v5; // sf
  unsigned __int64 v6; // rbx
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  unsigned int v9; // r12d
  DWORD v10; // r15d
  DWORD v11; // edx
  int v12; // eax
  DWORD i; // ebx
  int v14; // eax
  wchar_t *v15; // r14
  BYTE *lpcbMaxClassLen; // [rsp+30h] [rbp-D0h]
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD Type; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueLen[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  v2 = 0;
  hKey = 0LL;
  v3 = 0;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         0x20019u,
         &hKey);
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = 1;
  }
  if ( !v5 )
  {
    v3 = 1;
    cbMaxValueLen[0] = 0;
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cbMaxValueLen, 0LL, 0LL) < 0 )
    {
      LODWORD(v6) = 4096;
    }
    else
    {
      v6 = ((unsigned __int64)cbMaxValueLen[0] + 1) >> 1;
    }
    v7 = (wchar_t *)LocalAlloc(0x40u, 2LL * (unsigned int)v6);
    v8 = v7;
    if ( v7 )
    {
      Type = 0;
      v9 = 4096;
      v10 = 2 * v6;
      lpcbMaxClassLen = (BYTE *)v7;
      if ( (unsigned int)v6 < 0x1000 )
      {
        v9 = v6;
      }
      v11 = 0;
      while ( 1 )
      {
        cbData = 2 * v6;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, v11, ValueName, &cchValueName, 0LL, &Type, lpcbMaxClassLen, &cbData) )
        {
          break;
        }
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v12 = v9;
          if ( (unsigned int)(((unsigned __int64)cbData + 1) >> 1) < v9 )
          {
            v12 = ((unsigned __int64)cbData + 1) >> 1;
          }
          v8[v12 - 1] = 0;
          SetUserEnvironmentVariable(Environment, ValueName, v8, 1);
        }
        v11 = ++v2;
        lpcbMaxClassLen = (BYTE *)v8;
      }
      for ( i = 0; ; ++i )
      {
        cchValueName = 260;
        cbData = v10;
        if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)v8, &cbData) )
        {
          break;
        }
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          v18 = 0;
          hMem = 0LL;
          v14 = v9;
          if ( (unsigned int)(((unsigned __int64)cbData + 1) >> 1) < v9 )
          {
            v14 = ((unsigned __int64)cbData + 1) >> 1;
          }
          v8[v14 - 1] = 0;
          ExpandUserEnvironmentStrings(*Environment, v8, (PWCH *)&hMem, &v18);
          v15 = (wchar_t *)hMem;
          if ( !hMem )
          {
            v3 = 0;
            break;
          }
          if ( v18 >= 4096 )
          {
            *((_WORD *)hMem + 4095) = 0;
          }
          SetUserEnvironmentVariable(Environment, ValueName, v15, 1);
          LocalFree(v15);
        }
      }
      LocalFree(v8);
    }
    RegCloseKey(hKey);
  }
  return v3;
}
