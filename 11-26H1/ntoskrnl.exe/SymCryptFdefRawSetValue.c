/*
 * XREFs of SymCryptFdefRawSetValue
 * Callers:
 *     SymCryptFdefIntSetValue
 *     SymCryptFdefModElementSetValueGeneric
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawSetValue(unsigned __int8 *a1, __int64 a2, int a3, __int64 a4, int a5)
{
  unsigned __int8 *v6; // r10
  int v7; // r8d
  __int64 v9; // r9
  __int64 i; // rbx
  int v11; // edi
  unsigned int j; // r8d
  int v13; // eax
  int v14; // ecx
  int v15; // eax

  v6 = a1;
  v7 = a3 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      return 32782LL;
    }
    v6 = &a1[a2 - 1];
    v9 = -1LL;
  }
  else
  {
    v9 = 1LL;
  }
  for ( i = 0LL; (unsigned int)i < 16 * a5; i = (unsigned int)(i + 1) )
  {
    v11 = 0;
    for ( j = 0; j < 4; ++j )
    {
      if ( a2 )
      {
        v13 = *v6 << (8 * j);
        --a2;
        v6 += v9;
        v11 |= v13;
      }
    }
    *(_DWORD *)(a4 + 4 * i) = v11;
  }
  v14 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  do
  {
    v15 = *v6;
    v6 += v9;
    v14 |= v15;
    --a2;
  }
  while ( a2 );
  if ( v14 )
  {
    return 32781LL;
  }
  else
  {
    return 0LL;
  }
}
