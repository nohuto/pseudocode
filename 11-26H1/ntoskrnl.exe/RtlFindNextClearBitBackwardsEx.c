/*
 * XREFs of RtlFindNextClearBitBackwardsEx
 * Callers:
 *     MiFindNextLowerLargePageCandidate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFindNextClearBitBackwardsEx(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r10d
  __int64 *v3; // r9
  __int64 v4; // r8
  __int64 result; // rax

  v2 = 63;
  v3 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * (a2 >> 6));
  v4 = *v3 | ~((1LL << (a2 & 0x3F)) - 1);
  result = -1LL;
  if ( v4 == -1 )
  {
    if ( v3 == *(__int64 **)(a1 + 8) )
    {
      return result;
    }
    for ( --v3; ; --v3 )
    {
      v4 = *v3;
      if ( *v3 != -1 )
      {
        break;
      }
      if ( v3 == *(__int64 **)(a1 + 8) )
      {
        return result;
      }
    }
  }
  if ( v4 < 0 )
  {
    do
    {
      --v2;
    }
    while ( _bittest64(&v4, v2) );
  }
  return (((__int64)v3 - *(_QWORD *)(a1 + 8)) >> 3 << 6) + v2;
}
