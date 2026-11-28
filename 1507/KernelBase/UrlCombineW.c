/*
 * XREFs of UrlCombineW @ 0x18000EDA0
 * Callers:
 *     UrlCanonicalizeW @ 0x18000EAC0 (UrlCanonicalizeW.c)
 * Callees:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180011E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 */

HRESULT __stdcall UrlCombineW(
        PCWSTR pszBase,
        PCWSTR pszRelative,
        PWSTR pszCombined,
        DWORD *pcchCombined,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return FormUrlCombineResultW(pszBase, pszRelative, pszCombined, pcchCombined, dwFlags);
  }
  return result;
}
