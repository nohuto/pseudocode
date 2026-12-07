/*
 * XREFs of RtlpCopyRangeListEntry
 * Callers:
 *     RtlCopyRangeList
 *     RtlMergeRangeLists
 *     RtlpAddIntersectingRanges
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     RtlpDeleteRangeListEntry
 */

_QWORD *__fastcall RtlpCopyRangeListEntry(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  char *v5; // r14
  __int64 i; // rdi
  __int64 v7; // rdi
  _OWORD *v8; // rax
  char **v9; // rcx

  v2 = ExAllocateFromNPagedLookasideList(&RtlpRangeListEntryLookasideList);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = *(_OWORD *)a1;
    *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 16);
    *((_OWORD *)v2 + 2) = *(_OWORD *)(a1 + 32);
    v2[6] = *(_QWORD *)(a1 + 48);
    if ( (*((_BYTE *)v2 + 33) & 0x10) != 0 )
    {
      ++*(_DWORD *)v2[2];
    }
    if ( (*(_BYTE *)(a1 + 34) & 1) != 0 )
    {
      v5 = (char *)(v2 + 2);
      v2[3] = v2 + 2;
      v2[2] = v2 + 2;
      for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(v7 + 40) )
      {
        v7 = i - 40;
        if ( a1 == v7 + 24 )
        {
          break;
        }
        v8 = ExAllocateFromNPagedLookasideList(&RtlpRangeListEntryLookasideList);
        if ( !v8 )
        {
          RtlpDeleteRangeListEntry(v3);
          return 0LL;
        }
        *v8 = *(_OWORD *)v7;
        v8[1] = *(_OWORD *)(v7 + 16);
        v8[2] = *(_OWORD *)(v7 + 32);
        *((_QWORD *)v8 + 6) = *(_QWORD *)(v7 + 48);
        if ( (*((_BYTE *)v8 + 33) & 0x10) != 0 )
        {
          ++**((_DWORD **)v8 + 2);
        }
        v9 = (char **)v3[3];
        if ( *v9 != v5 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v8 + 6) = v9;
        *((_QWORD *)v8 + 5) = v5;
        *v9 = (char *)v8 + 40;
        v3[3] = (char *)v8 + 40;
      }
    }
  }
  return v3;
}
