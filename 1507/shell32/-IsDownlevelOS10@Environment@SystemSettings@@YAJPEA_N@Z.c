/*
 * XREFs of ?IsDownlevelOS10@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDownlevelOS10(SystemSettings::Environment *this, bool *a2)
{
  wchar_t *v3; // rax
  int v4; // edx
  DWORD cbData; // [rsp+30h] [rbp-248h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Data[264]; // [rsp+50h] [rbp-228h] BYREF

  *(_BYTE *)this = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 0x20019u, &hKey) )
  {
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"UninstallSourceVersion", 0LL, 0LL, (LPBYTE)Data, &cbData) )
    {
      Context = 0LL;
      v3 = wcstok_s(Data, L".", &Context);
      v4 = *v3 - a10_0[0];
      if ( !v4 )
      {
        v4 = v3[1] - a10_0[1];
        if ( !v4 )
          v4 = v3[2] - a10_0[2];
      }
      *(_BYTE *)this = v4 == 0;
    }
    RegCloseKey(hKey);
  }
  return 0LL;
}
