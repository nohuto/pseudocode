/*
 * XREFs of RtlpHpLfhSubsegmentFindEmptyUnits
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSubsegmentDecommitPages
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSubsegmentFindEmptyUnits(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r11
  __int64 v4; // rbx
  unsigned __int64 v5; // r10
  _WORD *v6; // r9
  __int64 result; // rax
  _WORD *i; // rcx

  v3 = 8LL * *(unsigned __int8 *)(a1 + 24);
  v4 = v3 + a1;
  v5 = v3 + a1 + 2LL * *(unsigned __int8 *)(a1 + 39);
  v6 = (_WORD *)(v3 + a1 + 2LL * (unsigned int)a2);
  if ( *v6 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v6 >= v5 )
      {
        return 0xFFFFFFFFLL;
      }
      if ( !*v6 )
      {
        break;
      }
      ++v6;
    }
    a2 = ((__int64)v6 - v4) >> 1;
  }
  else
  {
    do
    {
      --v6;
    }
    while ( !*v6 );
    ++v6;
  }
  for ( i = (_WORD *)(a1 + (v3 | 2) + 2LL * (unsigned int)a2); (unsigned __int64)i < v5 && !*i; ++i )
  {
    ;
  }
  result = ((__int64)v6 - v4) >> 1;
  *a3 = i - v6;
  return result;
}
