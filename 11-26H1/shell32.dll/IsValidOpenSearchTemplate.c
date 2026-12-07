/*
 * XREFs of ?IsValidOpenSearchTemplate@@YAHPEBG@Z
 * Callers:
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidOpenSearchTemplate(PCWSTR pszFirst)
{
  __int64 result; // rax

  if ( StrStrW(pszFirst, L"{searchTerms}") )
  {
    return 1LL;
  }
  result = (__int64)StrStrW(pszFirst, L"{searchTerms?}");
  if ( result )
  {
    return 1LL;
  }
  return result;
}
