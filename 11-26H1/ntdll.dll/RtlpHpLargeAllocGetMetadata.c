/*
 * XREFs of RtlpHpLargeAllocGetMetadata
 * Callers:
 *     RtlpHpExtrasSetPresent
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeFree
 *     RtlpHpLargeReAlloc
 *     RtlpHpLargeWalkHeap
 *     RtlpHpTagAllocateHeap
 *     RtlpQueryExtendedInformationHeap
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpLargeAllocGetMetadata(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  int v4; // edx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx

  result = *(_QWORD *)(a1 + 72);
  if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && result )
  {
    result ^= a1 + 72;
  }
  v4 = *(_BYTE *)(a1 + 80) & 1;
  while ( result )
  {
    v6 = *(_QWORD *)(result + 24) & 0xFFFFFFFFFFFF0000uLL;
    if ( a2 < v6 )
    {
      v5 = *(_QWORD *)result;
    }
    else
    {
      if ( a2 <= v6 )
      {
        return result;
      }
      v5 = *(_QWORD *)(result + 8);
    }
    if ( v4 && v5 )
    {
      result ^= v5;
    }
    else
    {
      result = v5;
    }
  }
  return result;
}
