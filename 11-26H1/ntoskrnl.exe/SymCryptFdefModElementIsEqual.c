/*
 * XREFs of SymCryptFdefModElementIsEqual
 * Callers:
 *     SymCryptModElementIsEqual
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefModElementIsEqual(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // r11d
  __int64 i; // r9
  int v6; // ecx

  v3 = 0;
  v4 = 16 * *(_DWORD *)(a1 + 4);
  for ( i = 0LL; (unsigned int)i < v4; v3 |= v6 )
  {
    v6 = *(_DWORD *)(a2 + 4 * i) ^ *(_DWORD *)(a3 + 4 * i);
    i = (unsigned int)(i + 1);
  }
  return (unsigned int)~((unsigned __int64)-(__int64)v3 >> 32);
}
