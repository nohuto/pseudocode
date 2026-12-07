/*
 * XREFs of RtlpHpAffinityMgrUpdateComplete
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpVsContextHandleContention
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpAffinityMgrUpdateComplete(__int64 a1, int a2, int a3)
{
  int v3; // edx
  __int64 result; // rax

  if ( a2 && (v3 = a2 - 1) != 0 )
  {
    if ( v3 == 2 )
    {
      if ( a3 )
      {
        result = *(unsigned __int8 *)(a1 + 1);
        *(_BYTE *)(a1 + 1) = 0;
      }
      else
      {
        _InterlockedDecrement8((volatile signed __int8 *)(a1 + 1));
      }
    }
  }
  else
  {
    *(_BYTE *)a1 = 0;
  }
  return result;
}
