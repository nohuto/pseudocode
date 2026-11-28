/*
 * XREFs of ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802F0348
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x1802F0960 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802F0D80 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802F1B20 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidOpenSearchTemplate(PCWSTR pszFirst)
{
  __int64 result; // rax

  if ( StrStrW(pszFirst, L"{searchTerms}") )
    return 1LL;
  result = (__int64)StrStrW(pszFirst, L"{searchTerms?}");
  if ( result )
    return 1LL;
  return result;
}
