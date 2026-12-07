/*
 * XREFs of StringListElementSubstringMatch
 * Callers:
 *     PropertyEval
 * Callees:
 *     SubstringMatch
 */

__int64 __fastcall StringListElementSubstringMatch(__int16 *a1, int a2, __int16 *a3, int a4, int a5)
{
  __int16 *v6; // rdi
  unsigned int v9; // ebp
  int v10; // esi
  __int16 *i; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx

  v6 = a3;
  v9 = 0;
  if ( a5 == 0x2000 )
  {
    v10 = 9;
  }
  else if ( a5 == 12288 )
  {
    v10 = 10;
  }
  else
  {
    v10 = 0;
    if ( a5 == 0x4000 )
    {
      v10 = 11;
    }
  }
  if ( *a3 )
  {
    do
    {
      for ( i = a1; *i; i += v12 + 1 )
      {
        if ( SubstringMatch(i, v6, a4, v10) )
        {
          v9 = 1;
          break;
        }
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( i[v12] );
      }
      if ( a2 == 18 || a2 == 8210 && v9 )
      {
        break;
      }
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v6[v13] );
      v6 += v13 + 1;
    }
    while ( *v6 );
  }
  return v9;
}
