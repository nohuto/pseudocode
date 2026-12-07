/*
 * XREFs of RtlDeleteOwnersRanges
 * Callers:
 *     ArbDeleteOwnerRanges
 *     ArbQueryConflict
 *     ArbRetestAllocation
 * Callees:
 *     RtlpDeleteFromMergedRange
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlDeleteOwnersRanges(__int64 **a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // rax
  _QWORD *v11; // r8
  __int64 *v12; // rax
  __int64 v13; // rcx
  char *v14; // r9
  char *v15; // rcx

  v4 = 0;
LABEL_2:
  v5 = **a1;
  v6 = (__int64)(*a1 - 5);
  while ( 1 )
  {
    v7 = v5 - 40;
    v8 = v6 + 40;
    if ( a1 == (__int64 **)(v6 + 40) )
    {
      return (unsigned int)v4;
    }
    if ( (*(_BYTE *)(v6 + 34) & 1) != 0 )
    {
      v12 = *(__int64 **)(v6 + 16);
      v13 = *v12;
      v14 = (char *)(v12 - 5);
      while ( 1 )
      {
        v15 = (char *)(v13 - 40);
        if ( (char *)v6 == v14 + 24 )
        {
          break;
        }
        if ( *((_QWORD *)v14 + 3) == a2 )
        {
          v4 = RtlpDeleteFromMergedRange(v14, (char *)v6);
          if ( v4 < 0 )
          {
            return (unsigned int)v4;
          }
          --*((_DWORD *)a1 + 5);
          ++*((_DWORD *)a1 + 6);
          goto LABEL_2;
        }
        v14 = v15;
        v13 = *((_QWORD *)v15 + 5);
      }
    }
    else if ( *(_QWORD *)(v6 + 24) == a2 )
    {
      v10 = *(_QWORD *)v8;
      if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v11 = *(_QWORD **)(v6 + 48), *v11 != v8) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      RtlpFreeRangeListEntry((PVOID)v6);
      --*((_DWORD *)a1 + 5);
      ++*((_DWORD *)a1 + 6);
      v4 = 0;
    }
    v6 = v7;
    v5 = *(_QWORD *)(v7 + 40);
  }
}
