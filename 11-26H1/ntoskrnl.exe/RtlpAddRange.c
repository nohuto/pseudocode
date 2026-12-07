/*
 * XREFs of RtlpAddRange
 * Callers:
 *     RtlAddRange
 *     RtlInvertRangeListEx
 *     RtlMergeRangeLists
 *     RtlpDeleteFromMergedRange
 * Callees:
 *     RtlpAddIntersectingRanges
 */

__int64 __fastcall RtlpAddRange(__int64 *a1, __int64 a2, char a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 ***v6; // rdx
  __int64 *v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 *i; // rax
  __int64 **v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // rax

  *(_BYTE *)(a2 + 33) &= ~2u;
  v3 = 0;
  v4 = *a1;
  v6 = (__int64 ***)(a1 + 1);
  if ( (__int64 *)*a1 != a1 )
  {
    v9 = a1 + 1;
    v10 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 <= (unsigned __int64)*(*v6 - 4) )
    {
      for ( i = (unsigned __int64 *)(v4 - 40); ; i = (unsigned __int64 *)(i[5] - 40) )
      {
        v6 = (__int64 ***)v9;
        if ( a1 == (__int64 *)(i + 5) )
        {
          break;
        }
        if ( *(_QWORD *)(a2 + 8) < *i )
        {
          v13 = (__int64 *)i[6];
          v14 = *v13;
          *(_QWORD *)(a2 + 40) = *v13;
          *(_QWORD *)(a2 + 48) = v13;
          *(_QWORD *)(v14 + 8) = a2 + 40;
          *v13 = a2 + 40;
          return v3;
        }
        if ( *i >= v10 || i[1] >= v10 )
        {
          return (unsigned int)RtlpAddIntersectingRanges(a1, (__int64)i, a2, a3);
        }
      }
    }
  }
  v12 = *v6;
  if ( **v6 != a1 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 48) = v12;
  *(_QWORD *)(a2 + 40) = a1;
  *v12 = (__int64 *)(a2 + 40);
  *v6 = (__int64 **)(a2 + 40);
  return v3;
}
