/*
 * XREFs of RtlFreeRangeList
 * Callers:
 *     ArbBootAllocation
 *     ArbCommitAllocation
 *     ArbInitializeRangeList
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbRollbackAllocation
 *     ArbStartArbiter
 *     ArbTestAllocation
 *     RtlCopyRangeList
 *     RtlMergeRangeLists
 * Callees:
 *     RtlpDeleteRangeListEntry
 */

_QWORD *__fastcall RtlFreeRangeList(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // r8

  result = (_QWORD *)*a1;
  a1[2] = 0LL;
  v3 = result - 5;
  v4 = *result - 40LL;
  if ( a1 != result )
  {
    while ( 1 )
    {
      v5 = v3[5];
      if ( *(_QWORD **)(v5 + 8) != v3 + 5 || (v6 = (_QWORD *)v3[6], (_QWORD *)*v6 != v3 + 5) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      RtlpDeleteRangeListEntry(v3);
      result = (_QWORD *)(v4 + 40);
      if ( a1 == (_QWORD *)(v4 + 40) )
      {
        break;
      }
      v3 = (_QWORD *)v4;
      v4 = *result - 40LL;
    }
  }
  return result;
}
