/*
 * XREFs of ?s_GetProfilePath@@YAJPEAG@Z @ 0x180105A40
 * Callers:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1801058F4 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfilePath(LPWSTR pszDest)
{
  HRESULT Error; // ebx
  PWSTR v3; // r8
  WCHAR *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  int v8; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  ppszPath = 0LL;
  Error = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    v3 = ppszPath;
    v4 = pszPath;
    v5 = 2147483646LL;
    v6 = 260LL;
    do
    {
      if ( !v5 )
        goto LABEL_7;
      if ( !*v3 )
        break;
      *v4++ = *v3++;
      --v5;
      --v6;
    }
    while ( v6 );
    if ( !v6 )
    {
      *(v4 - 1) = 0;
LABEL_9:
      Error = -2147024774;
      goto LABEL_10;
    }
LABEL_7:
    *v4 = 0;
    if ( !PathAddBackslashW(pszPath) || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\") )
      goto LABEL_9;
    v8 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
    if ( !v8 || v8 == 183 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_10:
        CoTaskMemFree(ppszPath);
        return (unsigned int)Error;
      }
    }
    if ( !PathCombineW(pszDest, pszPath, L"slideshow.ini") )
      goto LABEL_9;
    goto LABEL_10;
  }
  return (unsigned int)Error;
}
