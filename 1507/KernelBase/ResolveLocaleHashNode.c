/*
 * XREFs of ResolveLocaleHashNode @ 0x1800135FC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x1800114F0 (ResolveLocaleName.c)
 * Callees:
 *     LocaleNameIsSafe @ 0x1800115A8 (LocaleNameIsSafe.c)
 *     RemoveScriptFromLocaleName @ 0x1800115FC (RemoveScriptFromLocaleName.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180011678 (GetHashNodeIfNamedLocaleExists.c)
 *     StringCchCopyExW @ 0x180014084 (StringCchCopyExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(__int16 *pszSrc, int a2, int a3)
{
  __int64 HashNodeIfNamedLocaleExists; // rbx
  char *v7; // rax
  STRSAFE_LPWSTR v8; // rsi
  wchar_t *v9; // rdi
  char *v10; // rdx
  STRSAFE_LPWSTR v12; // rax
  wchar_t *v13; // rcx
  DWORD v14; // [rsp+28h] [rbp-D8h]
  DWORD v15; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR v17; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszSrca[88]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F0h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  v17 = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe(pszSrc)
    || StringCchCopyExW(pszDest, 0x55uLL, (STRSAFE_LPCWSTR)pszSrc, &ppszDestEnd, 0LL, v14) < 0
    || StringCchCopyExW(pszSrca, 0x55uLL, (STRSAFE_LPCWSTR)pszSrc, &v17, 0LL, v15) < 0 )
  {
    return 0LL;
  }
  v7 = RemoveScriptFromLocaleName((char *)pszSrca, (unsigned __int64)v17);
  v8 = ppszDestEnd;
  v9 = pszSrca;
  if ( v7 != v10 )
    v9 = (wchar_t *)v7;
  if ( ppszDestEnd <= pszDest )
    return gpInvLocHashN;
  while ( 1 )
  {
    if ( a2 )
      a2 = 0;
    else
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszDest, a3);
    if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0)
      && v9 > pszSrca )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszSrca, a3);
    }
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
      break;
    v12 = v8;
    do
    {
      if ( v12 <= pszDest )
        break;
      --v12;
    }
    while ( *v12 != 45 );
    if ( v12 != v8 )
      *v12 = 0;
    v8 = v12;
    v13 = v9;
    do
    {
      if ( v13 <= pszSrca )
        break;
      --v13;
    }
    while ( *v13 != 45 );
    if ( v13 != v9 )
      *v13 = 0;
    v9 = v13;
    if ( v12 <= pszDest )
      return gpInvLocHashN;
  }
  return HashNodeIfNamedLocaleExists;
}
