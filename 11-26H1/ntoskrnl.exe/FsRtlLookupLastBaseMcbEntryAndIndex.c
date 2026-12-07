/*
 * XREFs of FsRtlLookupLastBaseMcbEntryAndIndex
 * Callers:
 *     FsRtlLookupLastLargeMcbEntryAndIndex
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlLookupLastBaseMcbEntryAndIndex(
        PBASE_MCB OpaqueMcb,
        PLONGLONG LargeVbn,
        PLONGLONG LargeLbn,
        PULONG Index)
{
  BOOLEAN result; // al
  ULONG PairCount; // ecx
  _DWORD *Mapping; // rdx
  __int64 v9; // rax
  int v10; // ebx
  int v11; // ecx
  int v12; // eax

  result = 0;
  PairCount = OpaqueMcb->PairCount;
  if ( PairCount )
  {
    Mapping = OpaqueMcb->Mapping;
    v9 = PairCount - 1;
    v10 = Mapping[2 * v9 + 1];
    if ( v10 == -1 )
    {
      v12 = -1;
    }
    else
    {
      if ( (_DWORD)v9 )
      {
        v11 = Mapping[2 * PairCount - 4];
      }
      else
      {
        v11 = 0;
      }
      v12 = ~v11 + v10 + Mapping[2 * v9];
    }
    *(_DWORD *)LargeLbn = v12;
    *(_DWORD *)LargeVbn = *((_DWORD *)OpaqueMcb->Mapping + 2 * (OpaqueMcb->PairCount - 1)) - 1;
    *Index = OpaqueMcb->PairCount - 1;
    result = 1;
  }
  *((_DWORD *)LargeVbn + 1) = (*(_DWORD *)LargeVbn != -1) - 1;
  *((_DWORD *)LargeLbn + 1) = (*(_DWORD *)LargeLbn != -1) - 1;
  return result;
}
