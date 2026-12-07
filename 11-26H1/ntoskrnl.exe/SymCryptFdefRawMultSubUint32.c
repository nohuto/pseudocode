/*
 * XREFs of SymCryptFdefRawMultSubUint32
 * Callers:
 *     SymCryptFdefRawDivMod
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawMultSubUint32(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v5; // r11d
  __int64 i; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax

  v4 = 0LL;
  v5 = 0;
  for ( i = 0LL; (unsigned int)i < a4; v5 = BYTE4(v10) & 1 )
  {
    v8 = a3 * (unsigned __int64)*(unsigned int *)(a2 + 4 * i) + v4;
    v9 = *(unsigned int *)(a1 + 4 * i) - (unsigned __int64)(unsigned int)v8;
    v4 = HIDWORD(v8);
    v10 = v9 - v5;
    *(_DWORD *)(a1 + 4 * i) = v10;
    i = (unsigned int)(i + 1);
  }
  v11 = *(unsigned int *)(a1 + 4 * i) - v4 - v5;
  *(_DWORD *)(a1 + 4 * i) = v11;
  return BYTE4(v11) & 1;
}
