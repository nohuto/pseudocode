/*
 * XREFs of FsRtlFindLargeIndex
 * Callers:
 *     FsRtlSplitBaseMcb
 *     FsRtlTruncateBaseMcb
 * Callees:
 *     <none>
 */

char __fastcall FsRtlFindLargeIndex(PBASE_MCB a1, unsigned int a2, int *a3)
{
  ULONG PairCount; // esi
  int v4; // r9d
  int v5; // r10d
  int v6; // eax

  PairCount = a1->PairCount;
  v4 = 0;
  v5 = PairCount - 1;
  while ( v4 <= v5 )
  {
    v6 = (v5 + v4) / 2;
    if ( v6 && a2 < *((_DWORD *)a1->Mapping + 2 * v6 - 2) )
    {
      v5 = v6 - 1;
    }
    else
    {
      if ( a2 <= *((_DWORD *)a1->Mapping + 2 * v6) - 1 )
      {
        *a3 = v6;
        return 1;
      }
      v4 = v6 + 1;
    }
  }
  *a3 = PairCount;
  return 0;
}
