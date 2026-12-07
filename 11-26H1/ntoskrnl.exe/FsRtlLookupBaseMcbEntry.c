/*
 * XREFs of FsRtlLookupBaseMcbEntry
 * Callers:
 *     FsRtlLookupLargeMcbEntry
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlLookupBaseMcbEntry(
        PBASE_MCB Mcb,
        LONGLONG Vbn,
        PLONGLONG Lbn,
        PLONGLONG SectorCountFromLbn,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        PULONG Index)
{
  signed int v7; // r10d
  signed int v8; // r11d
  unsigned int v10; // edi
  unsigned int v11; // eax
  __int64 v12; // rdx
  _DWORD *Mapping; // r8
  int v14; // r10d
  int v15; // eax
  __int64 v16; // r10
  int v18; // r9d
  LONGLONG v19; // r8

  v7 = 0;
  v8 = Mcb->PairCount - 1;
  v10 = Vbn;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v7 > v8 )
      {
        return 0;
      }
      v11 = (v8 + v7) / 2;
      v12 = v11;
      if ( !v11 || v10 >= *((_DWORD *)Mcb->Mapping + 2 * (int)(v11 - 1)) )
      {
        break;
      }
      v8 = v11 - 1;
    }
    Mapping = Mcb->Mapping;
    if ( v10 <= Mapping[2 * v11] - 1 )
    {
      break;
    }
    v7 = v11 + 1;
  }
  if ( Lbn )
  {
    v14 = Mapping[2 * v11 + 1];
    if ( v14 == -1 )
    {
      *Lbn = -1LL;
    }
    else
    {
      if ( v11 )
      {
        v15 = Mapping[2 * v11 - 2];
      }
      else
      {
        v15 = 0;
      }
      *Lbn = v10 + v14 - v15;
    }
  }
  v16 = 8 * v12;
  if ( SectorCountFromLbn )
  {
    *SectorCountFromLbn = *(_DWORD *)((char *)Mcb->Mapping + v16) - v10;
  }
  if ( StartingLbn )
  {
    v19 = *(unsigned int *)((char *)Mcb->Mapping + v16 + 4);
    if ( (_DWORD)v19 == -1 )
    {
      *StartingLbn = -1LL;
    }
    else
    {
      *StartingLbn = v19;
    }
  }
  if ( SectorCountFromStartingLbn )
  {
    if ( (_DWORD)v12 )
    {
      v18 = *((_DWORD *)Mcb->Mapping + 2 * (unsigned int)(v12 - 1));
    }
    else
    {
      v18 = 0;
    }
    *SectorCountFromStartingLbn = (unsigned int)(*(_DWORD *)((char *)Mcb->Mapping + v16) - v18);
  }
  if ( Index )
  {
    *Index = v12;
  }
  return 1;
}
