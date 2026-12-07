/*
 * XREFs of RtlMergeRangeLists
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyRangeList
 *     RtlFreeRangeList
 *     RtlpAddRange
 *     RtlpCopyRangeListEntry
 */

__int64 __fastcall RtlMergeRangeLists(__int64 a1, __int64 *a2, __int64 a3, char a4)
{
  int v7; // ebx
  __int64 i; // rdi
  __int64 v9; // rbp
  __int64 v10; // rbp
  _QWORD *v11; // rax
  char v12; // r8
  int v13; // eax
  _QWORD *v14; // rax
  char v15; // r8

  v7 = RtlCopyRangeList(a1, a2);
  if ( v7 < 0 )
  {
LABEL_17:
    RtlFreeRangeList((_QWORD *)a1);
  }
  else
  {
    for ( i = *(_QWORD *)a3 - 40LL; a3 != i + 40; i = *(_QWORD *)(i + 40) - 40LL )
    {
      if ( (*(_BYTE *)(i + 34) & 1) != 0 )
      {
        v9 = *(_QWORD *)(i + 16);
        while ( 1 )
        {
          v10 = v9 - 40;
          if ( i == v10 + 24 )
          {
            break;
          }
          v11 = RtlpCopyRangeListEntry(v10);
          if ( !v11 )
          {
            goto LABEL_16;
          }
          v12 = a4;
          if ( (*(_BYTE *)(v10 + 33) & 2) != 0 )
          {
            v12 = a4 | 1;
          }
          v13 = RtlpAddRange((__int64 *)a1, (__int64)v11, v12);
          v9 = *(_QWORD *)(v10 + 40);
          v7 = v13;
        }
      }
      else
      {
        v14 = RtlpCopyRangeListEntry(i);
        if ( !v14 )
        {
LABEL_16:
          v7 = -1073741670;
          goto LABEL_17;
        }
        v15 = a4;
        if ( (*(_BYTE *)(i + 33) & 2) != 0 )
        {
          v15 = a4 | 1;
        }
        v7 = RtlpAddRange((__int64 *)a1, (__int64)v14, v15);
        if ( v7 < 0 )
        {
          goto LABEL_17;
        }
      }
    }
    *(_DWORD *)(a1 + 20) += *(_DWORD *)(a3 + 20);
    *(_DWORD *)(a1 + 24) += *(_DWORD *)(a3 + 20);
  }
  return (unsigned int)v7;
}
