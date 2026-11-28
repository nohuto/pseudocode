/*
 * XREFs of StringCchCatW @ 0x1801509CC
 * Callers:
 *     BuildEnvironmentPath @ 0x180150854 (BuildEnvironmentPath.c)
 *     SheChangeDirExW @ 0x1801EC730 (SheChangeDirExW.c)
 *     ?DoFusion@@YAXXZ @ 0x180234BE8 (-DoFusion@@YAXXZ.c)
 * Callees:
 *     sub_180017C34 @ 0x180017C34 (sub_180017C34.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // rcx
  STRSAFE_LPWSTR v6; // rax
  size_t v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v5 = cchDest;
    v6 = pszDest;
    v3 = 0;
    if ( cchDest )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = cchDest - v5;
        goto LABEL_9;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0LL;
LABEL_9:
  if ( v3 >= 0 )
    return sub_180017C34(&pszDest[v7], cchDest - v7, (__int64)pszSrc, (__int64)pszSrc, 2147483646LL);
  return v3;
}
