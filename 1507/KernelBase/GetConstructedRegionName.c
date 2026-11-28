/*
 * XREFs of GetConstructedRegionName @ 0x18009DB68
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 * Callees:
 *     StringCchCatW @ 0x18002A434 (StringCchCatW.c)
 *     GetRegionName @ 0x18002C438 (GetRegionName.c)
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     StringCchCatExW @ 0x1800A0004 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedRegionName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  HRESULT v5; // ebp
  size_t v8; // rdx
  const wchar_t *v9; // r8
  size_t *v11; // [rsp+20h] [rbp-38h]
  DWORD v12; // [rsp+28h] [rbp-30h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-28h] BYREF
  wchar_t pszSrc; // [rsp+38h] [rbp-20h] BYREF

  LODWORD(v4) = 0;
  ppszDestEnd = pszDest;
  v5 = 0;
  if ( a4 )
    LODWORD(v4) = GetStringTableEntry(0x1000u, pszDest, 80, 2);
  else
    v5 = StringCchCatW(pszDest, 0x50uLL, L"Unknown Region");
  if ( v5 >= 0
    && StringCchCatW(pszDest, 0x50uLL, L" (") >= 0
    && (unsigned int)GetRegionName(*(_QWORD *)(a3 + 8), &pszSrc)
    && StringCchCatW(pszDest, 0x50uLL, &pszSrc) >= 0
    && StringCchCatExW(pszDest, v8, v9, &ppszDestEnd, v11, v12) >= 0 )
  {
    return (unsigned int)(ppszDestEnd - pszDest);
  }
  return (unsigned int)v4;
}
