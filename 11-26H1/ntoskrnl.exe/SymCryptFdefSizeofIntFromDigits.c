/*
 * XREFs of SymCryptFdefSizeofIntFromDigits
 * Callers:
 *     SymCryptSizeofIntFromDigits
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefSizeofIntFromDigits(int a1)
{
  if ( (unsigned int)(a1 - 1) > 0x7FF )
  {
    return 0LL;
  }
  else
  {
    return (a1 << 6) | 0x20u;
  }
}
