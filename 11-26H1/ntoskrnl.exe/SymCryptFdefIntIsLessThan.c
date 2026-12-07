/*
 * XREFs of SymCryptFdefIntIsLessThan
 * Callers:
 *     SymCryptIntIsLessThan
 * Callees:
 *     SymCryptFdefRawIsLessThanC
 */

unsigned __int64 __fastcall SymCryptFdefIntIsLessThan(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edi
  int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // ebx
  __int64 v15; // rax
  int IsLessThanC; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // edi
  __int64 v22; // rax

  v2 = *(_DWORD *)(a1 + 4);
  v4 = *(_DWORD *)(a2 + 4);
  v6 = a2 + 32;
  v7 = a1 + 32;
  if ( v2 == v4 )
  {
    return (unsigned int)SymCryptFdefRawIsLessThanC(v7, v6, v2);
  }
  else if ( v2 >= v4 )
  {
    IsLessThanC = SymCryptFdefRawIsLessThanC(v7, v6, v4);
    v17 = 0;
    v18 = 16 * (v2 - v4);
    v19 = IsLessThanC;
    v20 = 0;
    if ( v18 )
    {
      v21 = 16 * v4;
      do
      {
        v22 = v20++;
        v17 |= *(_DWORD *)(a1 + 4LL * v21 + 4 * v22 + 32);
      }
      while ( v20 < v18 );
    }
    return (unsigned int)(~((unsigned __int64)-(__int64)v17 >> 32) & v19);
  }
  else
  {
    v9 = SymCryptFdefRawIsLessThanC(v7, v6, v2);
    v10 = 0;
    v11 = 16 * (v4 - v2);
    v12 = v9;
    v13 = 0;
    if ( v11 )
    {
      v14 = 16 * v2;
      do
      {
        v15 = v13++;
        v10 |= *(_DWORD *)(a2 + 4LL * v14 + 4 * v15 + 32);
      }
      while ( v13 < v11 );
    }
    return (unsigned int)(((unsigned __int64)-(__int64)v10 >> 32) | v12);
  }
}
