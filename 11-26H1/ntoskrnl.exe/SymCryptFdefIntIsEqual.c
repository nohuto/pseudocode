/*
 * XREFs of SymCryptFdefIntIsEqual
 * Callers:
 *     SymCryptIntIsEqual
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefIntIsEqual(__int64 a1, __int64 a2)
{
  unsigned int v4; // r10d
  unsigned int v5; // r9d
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 i; // rdx
  int v9; // ecx

  v4 = *(_DWORD *)(a1 + 4) << 6 >> 2;
  v5 = *(_DWORD *)(a2 + 4) << 6 >> 2;
  v6 = v5;
  if ( v4 < v5 )
  {
    v6 = *(_DWORD *)(a1 + 4) << 6 >> 2;
  }
  v7 = 0;
  for ( i = 0LL; (unsigned int)i < v6; v7 |= v9 )
  {
    v9 = *(_DWORD *)(a1 + 4 * i + 32) ^ *(_DWORD *)(a2 + 4 * i + 32);
    i = (unsigned int)(i + 1);
  }
  while ( (unsigned int)i < v4 )
  {
    v7 |= *(_DWORD *)(a1 + 4 * i + 32);
    i = (unsigned int)(i + 1);
  }
  while ( (unsigned int)i < v5 )
  {
    v7 |= *(_DWORD *)(a2 + 4 * i + 32);
    i = (unsigned int)(i + 1);
  }
  return (unsigned int)~((unsigned __int64)-(__int64)v7 >> 32);
}
