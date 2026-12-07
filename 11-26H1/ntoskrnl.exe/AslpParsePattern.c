/*
 * XREFs of AslpParsePattern
 * Callers:
 *     AslRegWildcardFindFirst
 * Callees:
 *     AslpAllocMatchNode
 */

__int64 __fastcall AslpParsePattern(unsigned __int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  char v6; // al
  __int16 *i; // rbx
  __int16 v8; // cx
  __int64 result; // rax

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a1 + 2 * v2) );
  v5 = a1 + 2LL * (unsigned int)v2;
  v6 = 0;
  for ( i = (__int16 *)(v5 - 2); (unsigned __int64)i > a1; --i )
  {
    v8 = *i;
    if ( *i == 42 || v8 == 63 )
    {
      v6 = 1;
    }
    else if ( v8 == 92 )
    {
      if ( v6 )
      {
        result = AslpAllocMatchNode((__int64)(i + 1), v5, a2);
        if ( (int)result < 0 )
        {
          return result;
        }
        v5 = (__int64)i;
        *i = 0;
        v6 = 0;
      }
      else
      {
        v5 = (__int64)i;
      }
    }
  }
  if ( !v6 )
  {
    v5 = (__int64)i;
    i = 0LL;
  }
  return AslpAllocMatchNode((__int64)i, v5, a2);
}
