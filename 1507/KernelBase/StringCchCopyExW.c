/*
 * XREFs of StringCchCopyExW @ 0x180014084
 * Callers:
 *     PathCchRenameExtension @ 0x180004880 (PathCchRenameExtension.c)
 *     ResolveLocaleName @ 0x1800114F0 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x1800135FC (ResolveLocaleHashNode.c)
 *     PathCchCanonicalizeEx @ 0x1800138C0 (PathCchCanonicalizeEx.c)
 *     PathCchAddBackslashEx @ 0x180013FD0 (PathCchAddBackslashEx.c)
 *     PathCchAddExtension @ 0x1800542E0 (PathCchAddExtension.c)
 * Callees:
 *     sub_180014148 @ 0x180014148 (sub_180014148.c)
 */

HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  size_t v6; // rbx
  wchar_t *v7; // rdi
  HRESULT v8; // r10d
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = cchDest;
  v7 = pszDest;
  v8 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v8 = 0;
    if ( cchDest )
    {
      v11 = 0LL;
      v8 = sub_180014148((_DWORD)pszDest, cchDest, (unsigned int)&v11, (_DWORD)pszSrc, 2147483646LL);
      v6 -= v11;
      v7 += v11;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
        return v8;
    }
    else if ( *pszSrc )
    {
      if ( !pszDest )
        return -2147024809;
      v8 = -2147024774;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v7;
    if ( pcchRemaining )
      *pcchRemaining = v6;
  }
  return v8;
}
