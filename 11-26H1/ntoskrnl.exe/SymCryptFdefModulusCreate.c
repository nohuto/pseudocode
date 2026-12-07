/*
 * XREFs of SymCryptFdefModulusCreate
 * Callers:
 *     SymCryptModulusCreate
 * Callees:
 *     SymCryptFdefDivisorCreate
 *     SymCryptFdefSizeofModulusFromDigits
 */

_DWORD *__fastcall SymCryptFdefModulusCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v6; // rcx
  _DWORD *result; // rax

  v6 = (unsigned int)SymCryptFdefSizeofModulusFromDigits(a3);
  result = 0LL;
  if ( (_DWORD)v6 )
  {
    if ( a2 >= v6 )
    {
      a1[3] = 0;
      a1[2] = v6;
      a1[4] = a3 << 6;
      *a1 = 1733099520;
      a1[1] = a3;
      SymCryptFdefDivisorCreate(a1 + 16, a2 - 64, a3);
      return a1;
    }
  }
  return result;
}
