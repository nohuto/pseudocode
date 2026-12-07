/*
 * XREFs of SymCryptFdefDivisorCreate
 * Callers:
 *     SymCryptDivisorCreate
 *     SymCryptFdefModulusCreate
 * Callees:
 *     SymCryptIntCreate
 *     SymCryptSizeofDivisorFromDigits
 */

_DWORD *__fastcall SymCryptFdefDivisorCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v6; // rcx
  _DWORD *result; // rax

  v6 = (unsigned int)SymCryptSizeofDivisorFromDigits(a3);
  result = 0LL;
  if ( (_DWORD)v6 )
  {
    if ( a2 >= v6 )
    {
      a1[2] = v6;
      *a1 = 1732509696;
      a1[1] = a3;
      SymCryptIntCreate(a1 + 8, a2 - 32, a3);
      return a1;
    }
  }
  return result;
}
