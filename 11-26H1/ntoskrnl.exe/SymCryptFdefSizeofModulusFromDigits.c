/*
 * XREFs of SymCryptFdefSizeofModulusFromDigits
 * Callers:
 *     SymCryptFdefModulusCreate
 *     SymCryptSizeofModulusFromDigits
 * Callees:
 *     SymCryptFdefSizeofDivisorFromDigits
 */

__int64 __fastcall SymCryptFdefSizeofModulusFromDigits(int a1)
{
  if ( (unsigned int)(a1 - 1) > 0x7FF )
  {
    return 0LL;
  }
  else
  {
    return ((a1 << 7) | 0x40) + (unsigned int)SymCryptFdefSizeofDivisorFromDigits(a1);
  }
}
