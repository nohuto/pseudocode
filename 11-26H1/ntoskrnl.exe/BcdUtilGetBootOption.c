/*
 * XREFs of BcdUtilGetBootOption
 * Callers:
 *     BcdUtilGetBootOption
 *     BcdUtilGetBootOptionBoolean
 *     BcdUtilGetBootOptionInteger
 *     BcdUtilGetBootOptionString
 * Callees:
 *     BcdUtilGetBootOption
 */

__int64 __fastcall BcdUtilGetBootOption(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rbx
  int v6; // eax
  __int64 result; // rax

  if ( a1 )
  {
    v4 = 0;
    do
    {
      v5 = a1 + v4;
      if ( !*(_BYTE *)(v5 + 20) )
      {
        if ( *(_DWORD *)v5 == a2 )
        {
          return a1 + v4;
        }
        v6 = *(_DWORD *)(v5 + 12);
        if ( v6 )
        {
          result = BcdUtilGetBootOption(a1 + v4 + v6, a2);
          if ( result )
          {
            return result;
          }
        }
      }
      v4 = *(_DWORD *)(v5 + 16);
    }
    while ( v4 );
  }
  return 0LL;
}
