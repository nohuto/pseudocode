/*
 * XREFs of AslRegWildcardFindNext
 * Callers:
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslpProcessMatchRegNode
 */

__int64 __fastcall AslRegWildcardFindNext(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rbx
  int matched; // ecx

  if ( !a2 )
  {
    return 2147483674LL;
  }
  v4 = *(_QWORD **)(a2 + 16);
  if ( !v4 )
  {
    return 2147483674LL;
  }
  while ( v4 != (_QWORD *)a2 )
  {
    matched = AslpProcessMatchRegNode((__int64)v4, a2);
    if ( matched < 0 )
    {
      v4 = (_QWORD *)v4[1];
    }
    else
    {
      if ( *v4 == a2 )
      {
        *a1 = v4[4];
        goto LABEL_10;
      }
      v4 = (_QWORD *)*v4;
    }
  }
  matched = -2147483622;
  v4 = 0LL;
LABEL_10:
  *(_QWORD *)(a2 + 16) = v4;
  return (unsigned int)matched;
}
