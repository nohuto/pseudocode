/*
 * XREFs of SymCryptFdefIntGetBits
 * Callers:
 *     SymCryptIntGetBits
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefIntGetBits(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v5; // r8d
  int v6; // ecx
  int v7; // edx
  __int64 v8; // r9
  int v9; // eax

  v5 = 0xFFFFFFFF >> (32 - a3);
  v6 = a2 & 0x1F;
  v7 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)a2 >> 5) + 32) >> v6;
  if ( v6 && (v8 = (a2 >> 5) + 1, (unsigned int)v8 < 16 * *(_DWORD *)(a1 + 4)) )
  {
    v9 = v7 | (*(_DWORD *)(a1 + 4 * v8 + 32) << (32 - v6));
  }
  else
  {
    v9 = v7;
  }
  return v5 & v9;
}
