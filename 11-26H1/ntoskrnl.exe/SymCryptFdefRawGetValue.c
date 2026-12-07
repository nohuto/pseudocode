/*
 * XREFs of SymCryptFdefRawGetValue
 * Callers:
 *     SymCryptFdefDecideModulusType
 *     SymCryptFdefIntGetValue
 *     SymCryptFdefModElementGetValue
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawGetValue(__int64 a1, int a2, _BYTE *a3, __int64 a4, int a5)
{
  __int64 v8; // rdx
  unsigned int v9; // r11d
  __int64 v10; // rcx
  unsigned int v11; // r10d
  unsigned int i; // eax

  if ( a5 == 1 )
  {
    v8 = 1LL;
  }
  else
  {
    if ( a5 != 2 )
    {
      return 32782LL;
    }
    a3 = &a3[a4 - 1];
    v8 = -1LL;
  }
  v9 = 16 * a2;
  v10 = 0LL;
  if ( v9 )
  {
    while ( 2 )
    {
      v11 = *(_DWORD *)(a1 + 4 * v10);
      for ( i = 0; i < 4; ++i )
      {
        if ( a4 )
        {
          --a4;
          *a3 = v11;
          a3 += v8;
        }
        else if ( (_BYTE)v11 )
        {
          return 32781LL;
        }
        v11 >>= 8;
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 < v9 )
      {
        continue;
      }
      break;
    }
  }
  for ( ; a4; --a4 )
  {
    *a3 = 0;
    a3 += v8;
  }
  return 0LL;
}
