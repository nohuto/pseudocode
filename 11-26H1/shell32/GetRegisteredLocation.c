/*
 * XREFs of GetRegisteredLocation @ 0x1805821B0
 * Callers:
 *     HtmlHelpW @ 0x1805822E4 (HtmlHelpW.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800840E0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetRegisteredLocation(char *a1)
{
  unsigned int v2; // ebx
  DWORD Type; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[272]; // [rsp+40h] [rbp-C0h] BYREF

  hKey = 0LL;
  if ( RegOpenKeyExA(
         HKEY_CLASSES_ROOT,
         "CLSID\\{ADB880A6-D8FF-11CF-9377-00AA003B7A11}\\InprocServer32",
         0,
         0x20019u,
         &hKey) )
  {
    return 0LL;
  }
  cbData = 260;
  Type = 1;
  v2 = 0;
  if ( !RegQueryValueExA(hKey, 0LL, 0LL, &Type, Data, &cbData) )
  {
    Data[259] = 0;
    if ( Type == 2 )
      LOBYTE(v2) = ExpandEnvironmentStringsA((LPCSTR)Data, a1, 0x104u) - 1 <= 0x103;
    else
      LOBYTE(v2) = (int)StringCchCopyA(a1, 0x104uLL, (char *)Data) >= 0;
  }
  RegCloseKey(hKey);
  return v2;
}
