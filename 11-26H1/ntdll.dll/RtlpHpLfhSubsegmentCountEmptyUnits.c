/*
 * XREFs of RtlpHpLfhSubsegmentCountEmptyUnits
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSubsegmentCountEmptyUnits(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // r9d
  unsigned int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // r11
  unsigned __int64 v7; // rdx
  _WORD *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _WORD *i; // r8
  __int16 v13; // cx
  _WORD *v14; // rax

  v1 = 0LL;
  v2 = 0;
  LOBYTE(v4) = *(_BYTE *)(a1 + 39);
  if ( !(_BYTE)v4 )
  {
    return 0LL;
  }
  do
  {
    v5 = 8LL * *(unsigned __int8 *)(a1 + 24);
    v6 = v5 + a1;
    v7 = v5 + a1 + 2LL * (unsigned __int8)v4;
    v8 = (_WORD *)(v5 + a1 + 2 * v1);
    if ( *v8 )
    {
      if ( (unsigned __int64)v8 >= v7 )
      {
        return v2;
      }
      while ( *v8 )
      {
        if ( (unsigned __int64)++v8 >= v7 )
        {
          return v2;
        }
      }
      v1 = ((__int64)v8 - v6) >> 1;
    }
    else
    {
      v13 = *(v8 - 1);
      v14 = v8 - 1;
      if ( !v13 )
      {
        while ( !*--v14 )
        {
          ;
        }
      }
      v8 = v14 + 1;
    }
    for ( i = (_WORD *)(a1 + (v5 | 2) + 2LL * (unsigned int)v1); (unsigned __int64)i < v7; ++i )
    {
      if ( *i )
      {
        break;
      }
    }
    v10 = ((__int64)v8 - v6) >> 1;
    if ( (_DWORD)v10 == -1 )
    {
      break;
    }
    v4 = *(unsigned __int8 *)(a1 + 39);
    v11 = i - v8;
    v2 += v11;
    v1 = (unsigned int)(v10 + v11);
  }
  while ( (unsigned int)v1 < v4 );
  return v2;
}
