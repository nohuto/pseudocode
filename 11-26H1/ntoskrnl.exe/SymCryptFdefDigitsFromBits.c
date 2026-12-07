/*
 * XREFs of SymCryptFdefDigitsFromBits
 * Callers:
 *     SymCryptDigitsFromBits
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefDigitsFromBits(unsigned int a1)
{
  if ( !a1 )
  {
    return 1LL;
  }
  if ( a1 <= 0x100000 )
  {
    return (a1 >> 9) + (((a1 & 0x1FF) + 511) >> 9);
  }
  return 0LL;
}
