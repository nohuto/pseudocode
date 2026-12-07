/*
 * XREFs of SymCryptFdefSizeofDivisorFromDigits
 * Callers:
 *     SymCryptFdefModulusCopyFixupMontgomery
 *     SymCryptFdefModulusInitMontgomeryInternal
 *     SymCryptFdefSizeofModulusFromDigits
 *     SymCryptSizeofDivisorFromDigits
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefSizeofDivisorFromDigits(int a1)
{
  if ( (unsigned int)(a1 - 1) > 0x7FF )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)((a1 << 6) + 64);
  }
}
