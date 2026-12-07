/*
 * XREFs of SymCryptFdefRawMaskedAddSubdigit
 * Callers:
 *     SymCryptFdefRawDivMod
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawMaskedAddSubdigit(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v4; // r10
  __int64 i; // r11
  unsigned __int64 v6; // r10

  v4 = 0LL;
  for ( i = 0LL; (unsigned int)i < a4; v4 = HIDWORD(v6) )
  {
    v6 = *(unsigned int *)(a1 + 4 * i) + (a3 & *(_DWORD *)(a2 + 4 * i)) + v4;
    *(_DWORD *)(a1 + 4 * i) = v6;
    i = (unsigned int)(i + 1);
  }
  return (unsigned int)v4;
}
