/*
 * XREFs of SymCryptFdefModDivSmallPow2Generic
 * Callers:
 *     SymCryptFdefModDivSmallPow2
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefModDivSmallPow2Generic(__int64 a1, _DWORD *a2, int a3, _DWORD *a4)
{
  unsigned int v5; // r11d
  unsigned int v8; // ebp
  int v9; // r10d
  unsigned __int64 v10; // r8
  unsigned __int64 i; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 result; // rax

  v5 = 16 * *(_DWORD *)(a1 + 4);
  do
  {
    v8 = 1;
    v9 = -(*a2 & 1);
    v10 = *a2 + ((unsigned int)v9 & *(_DWORD *)(a1 + 128));
    for ( i = ((unsigned int)*a2 + (unsigned __int64)((unsigned int)v9 & *(_DWORD *)(a1 + 128))) >> 32;
          v8 < v5;
          a4[v14] = v15 )
    {
      v12 = (unsigned int)a2[v8] + ((unsigned int)v9 & *(_DWORD *)(a1 + 4LL * v8 + 128)) + i;
      i = HIDWORD(v12);
      v13 = v10 | (v12 << 32);
      v14 = v8 - 1;
      v15 = v13 >> 1;
      v10 = HIDWORD(v13);
      ++v8;
    }
    result = v8 - 1;
    a2 = a4;
    a4[result] = (v10 >> 1) | ((_DWORD)i << 31);
    --a3;
  }
  while ( a3 );
  return result;
}
