/*
 * XREFs of SymCryptFdefModDivPow2
 * Callers:
 *     SymCryptModDivPow2
 * Callees:
 *     memmove
 *     SymCryptFdefModDivSmallPow2
 */

void *__fastcall SymCryptFdefModDivPow2(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v5; // esi
  void *result; // rax
  int v8; // ebx

  v5 = a3;
  if ( a3 )
  {
    do
    {
      v8 = v5;
      if ( v5 > 0x40 )
      {
        v8 = 64;
      }
      result = (void *)SymCryptFdefModDivSmallPow2(a1, a2, v8, a4);
      a2 = a4;
      v5 -= v8;
    }
    while ( v5 );
  }
  else if ( a2 != a4 )
  {
    return memmove(a4, a2, *(unsigned int *)(a1 + 16));
  }
  return result;
}
