/*
 * XREFs of RtlCopyRangeList
 * Callers:
 *     ArbBootAllocation
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbTestAllocation
 *     RtlMergeRangeLists
 * Callees:
 *     RtlFreeRangeList
 *     RtlpCopyRangeListEntry
 */

__int64 __fastcall RtlCopyRangeList(__int64 a1, __int64 *a2)
{
  __int64 i; // rax
  __int64 v5; // rax
  __int64 *v6; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rdx

  if ( *(_DWORD *)(a1 + 20) )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 16) = *((_DWORD *)a2 + 4);
  *(_DWORD *)(a1 + 20) = *((_DWORD *)a2 + 5);
  *(_DWORD *)(a1 + 24) = *((_DWORD *)a2 + 6);
  for ( i = *a2; ; i = *v6 )
  {
    v5 = i - 40;
    v6 = (__int64 *)(v5 + 40);
    if ( a2 == (__int64 *)(v5 + 40) )
    {
      return 0LL;
    }
    v7 = RtlpCopyRangeListEntry(v5);
    if ( !v7 )
    {
      break;
    }
    v8 = *(_QWORD **)(a1 + 8);
    if ( *v8 != a1 )
    {
      __fastfail(3u);
    }
    v7[6] = v8;
    v7[5] = a1;
    *v8 = v7 + 5;
    *(_QWORD *)(a1 + 8) = v7 + 5;
  }
  RtlFreeRangeList((_QWORD *)a1);
  return 3221225626LL;
}
