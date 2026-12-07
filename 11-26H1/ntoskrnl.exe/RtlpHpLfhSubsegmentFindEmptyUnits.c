/*
 * XREFs of RtlpHpLfhSubsegmentFindEmptyUnits
 * Callers:
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSubsegmentFindEmptyUnits(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // r10
  _WORD *v7; // rax
  __int64 result; // rax
  _WORD *i; // rdx
  __int64 v10; // rdx
  __int16 v11; // cx
  _WORD *v12; // rax

  v4 = 8LL * *(unsigned __int8 *)(a1 + 24);
  v5 = v4 + a1;
  v6 = v4 + a1 + 2LL * *(unsigned __int8 *)(a1 + 39);
  v7 = (_WORD *)(v4 + a1 + 2LL * (unsigned int)a2);
  if ( *v7 )
  {
    if ( (unsigned __int64)v7 >= v6 )
    {
      return 0xFFFFFFFFLL;
    }
    while ( *v7 )
    {
      if ( (unsigned __int64)++v7 >= v6 )
      {
        return 0xFFFFFFFFLL;
      }
    }
    a2 = ((__int64)v7 - v5) >> 1;
  }
  else
  {
    v11 = *(v7 - 1);
    v12 = v7 - 1;
    if ( !v11 )
    {
      while ( !*--v12 )
      {
        ;
      }
    }
    v7 = v12 + 1;
  }
  for ( i = (_WORD *)(a1 + (v4 | 2) + 2LL * (unsigned int)a2); (unsigned __int64)i < v6; ++i )
  {
    if ( *i )
    {
      break;
    }
  }
  v10 = i - v7;
  result = (unsigned int)(((__int64)v7 - v5) >> 1);
  *a3 = v10;
  return result;
}
