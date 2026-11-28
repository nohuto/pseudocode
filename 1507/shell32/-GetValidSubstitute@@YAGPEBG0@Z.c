/*
 * XREFs of ?GetValidSubstitute@@YAGPEBG0@Z @ 0x1804F04B4
 * Callers:
 *     CheckCharsAndReplaceIfNecessary @ 0x1804F0938 (CheckCharsAndReplaceIfNecessary.c)
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x1804F05CC (-IsValidChar@@YAHGPEBG0@Z.c)
 */

__int64 __fastcall GetValidSubstitute(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  unsigned __int16 *i; // rdi

  v2 = 0;
  for ( i = L"_ ~"; !IsValidChar(*i, a1, a2); ++i )
  {
    if ( (unsigned __int64)++v2 >= 3 )
      return 0LL;
  }
  return asc_1806ACEDC[v2];
}
