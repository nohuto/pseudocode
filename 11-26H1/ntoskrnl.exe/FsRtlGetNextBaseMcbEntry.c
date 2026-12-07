/*
 * XREFs of FsRtlGetNextBaseMcbEntry
 * Callers:
 *     FsRtlGetNextLargeMcbEntry
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlGetNextBaseMcbEntry(
        PBASE_MCB Mcb,
        ULONG RunIndex,
        PLONGLONG Vbn,
        PLONGLONG Lbn,
        PLONGLONG SectorCount)
{
  __int64 v5; // r10
  __int64 v6; // r11
  int v7; // edx
  int v8; // edx
  int v9; // edx

  v5 = RunIndex;
  if ( RunIndex >= Mcb->PairCount )
  {
    return 0;
  }
  v6 = RunIndex - 1;
  if ( RunIndex )
  {
    v7 = *((_DWORD *)Mcb->Mapping + 2 * v6);
  }
  else
  {
    v7 = 0;
  }
  *(_DWORD *)Vbn = v7;
  *((_DWORD *)Vbn + 1) = (v7 != -1) - 1;
  v8 = *((_DWORD *)Mcb->Mapping + 2 * v5 + 1);
  *(_DWORD *)Lbn = v8;
  *((_DWORD *)Lbn + 1) = (v8 != -1) - 1;
  if ( (_DWORD)v5 )
  {
    v9 = *((_DWORD *)Mcb->Mapping + 2 * v6);
  }
  else
  {
    v9 = 0;
  }
  *SectorCount = (unsigned int)(*((_DWORD *)Mcb->Mapping + 2 * v5) - v9);
  return 1;
}
