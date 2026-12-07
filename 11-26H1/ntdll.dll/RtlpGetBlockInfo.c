/*
 * XREFs of RtlpGetBlockInfo
 * Callers:
 *     RtlpGetHeapBlock
 *     RtlpPushPageDescriptor
 *     RtlpScanHeapAllocBlocks
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetBlockInfo(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax

  while ( 1 )
  {
    v2 = a1[1];
    if ( a2 < v2 || a2 > a1[2] )
    {
      return 0LL;
    }
    v3 = a2 > v2 ? (a2 - v2) / *a1 : 0LL;
    if ( *a1 == 4096LL )
    {
      break;
    }
    a1 = (_QWORD *)a1[v3 + 7];
    if ( !a1 )
    {
      return 0LL;
    }
  }
  return a1[v3 + 7];
}
