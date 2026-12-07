/*
 * XREFs of SymCryptFdefModElementIsZero
 * Callers:
 *     SymCryptModElementIsZero
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefModElementIsZero(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  __int64 i; // rcx

  v2 = 0;
  v3 = 16 * *(_DWORD *)(a1 + 4);
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    v2 |= *(_DWORD *)(a2 + 4 * i);
  }
  return (unsigned int)~((unsigned __int64)-(__int64)v2 >> 32);
}
