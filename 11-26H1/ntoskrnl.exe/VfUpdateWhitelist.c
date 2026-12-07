/*
 * XREFs of VfUpdateWhitelist
 * Callers:
 *     VfTargetDriversAdd
 * Callees:
 *     _wcsicmp
 */

char __fastcall VfUpdateWhitelist(wchar_t *Str1, __int64 a2)
{
  char v4; // si
  unsigned int i; // ebx
  __int64 v6; // rbp

  if ( !a2 )
  {
    return 0;
  }
  v4 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v6 = 4LL * i;
    if ( !wcsicmp(Str1, (&VfLegacyCallWhitelist)[v6]) )
    {
      v4 = 1;
      *(&VfLegacyCallWhitelist + v6 + 1) = *(wchar_t **)a2;
      (&VfLegacyCallWhitelist)[v6 + 1] = *(wchar_t **)(a2 + 8);
      return v4;
    }
  }
  return v4;
}
