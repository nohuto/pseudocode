/*
 * XREFs of _RtlpMuiRegInitPartialLanguage
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _RtlpMuiRegPopulateBaseLanguages
 */

__int64 __fastcall RtlpMuiRegInitPartialLanguage(LANGID *a1, void *a2, _WORD *a3)
{
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( !a1 || !a2 || !a3 || (*(_BYTE *)a3 & 2) == 0 )
  {
    return 3221225485LL;
  }
  if ( RtlpMuiRegPopulateBaseLanguages(a1, a2, a3, &v5) < 0 )
  {
    *a3 |= 0x1000u;
  }
  if ( !v5 )
  {
    *a3 |= 0x1000u;
  }
  return 0LL;
}
