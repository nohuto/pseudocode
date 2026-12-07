/*
 * XREFs of RtlpCreateRangeListEntry
 * Callers:
 *     RtlAddRange
 *     RtlInvertRangeListEx
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 */

_QWORD *__fastcall RtlpCreateRangeListEntry(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  _QWORD *result; // rax

  result = ExAllocateFromNPagedLookasideList(&RtlpRangeListEntryLookasideList);
  if ( result )
  {
    result[3] = a5;
    *((_BYTE *)result + 33) = 0;
    *((_WORD *)result + 17) = 0;
    *result = a1;
    result[1] = a2;
    *((_BYTE *)result + 32) = a3;
    result[2] = a4;
  }
  return result;
}
