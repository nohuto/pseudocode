/*
 * XREFs of RtlpStackDbRefCountIncrement
 * Callers:
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlStackDbStackAdd
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpStackDbRefCountIncrement(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int64 v2; // r8

  v1 = *a1;
  while ( ((v1 + 1) & 0xFFFFFFFFFFFFFFuLL) >= (v1 & 0xFFFFFFFFFFFFFFuLL) )
  {
    v2 = (v1 + 1) ^ (v1 ^ (v1 + 1)) & 0xFF00000000000000uLL;
    v1 = _InterlockedCompareExchange64(a1, v2, v1);
    if ( v1 == ((v2 - 1) ^ (v2 ^ (v2 - 1)) & 0xFF00000000000000uLL) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
