/*
 * XREFs of ExpUseSpecialPool
 * Callers:
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     ExCheckSingleFilter
 */

_BOOL8 __fastcall ExpUseSpecialPool(unsigned __int64 a1, int a2)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10

  if ( a1 > 0xFE0 || !MmSpecialPoolTag || !a1 )
  {
    return 0LL;
  }
  if ( !(unsigned int)ExCheckSingleFilter(a2, MmSpecialPoolTag) )
  {
    if ( v4 >= v3 + 16 )
    {
      return v4 < v3 + 32;
    }
    return 0LL;
  }
  return 1LL;
}
