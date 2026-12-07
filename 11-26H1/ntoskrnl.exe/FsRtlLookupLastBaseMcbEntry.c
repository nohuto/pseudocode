/*
 * XREFs of FsRtlLookupLastBaseMcbEntry
 * Callers:
 *     FsRtlLookupLastLargeMcbEntry
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlLookupLastBaseMcbEntry(PBASE_MCB Mcb, PLONGLONG Vbn, PLONGLONG Lbn)
{
  ULONG PairCount; // eax
  _DWORD *Mapping; // r11
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rbx
  int v10; // edi

  PairCount = Mcb->PairCount;
  if ( !PairCount )
  {
    return 0;
  }
  Mapping = Mcb->Mapping;
  v7 = PairCount - 1;
  v8 = -1;
  v9 = (unsigned int)v7;
  v10 = Mapping[2 * v7 + 1];
  if ( v10 != -1 )
  {
    if ( PairCount != 1 )
    {
      LODWORD(v7) = Mapping[2 * PairCount - 4];
    }
    v8 = ~(_DWORD)v7 + v10 + Mapping[2 * v9];
  }
  *Lbn = v8;
  *Vbn = (unsigned int)(*((_DWORD *)Mcb->Mapping + 2 * (Mcb->PairCount - 1)) - 1);
  return 1;
}
