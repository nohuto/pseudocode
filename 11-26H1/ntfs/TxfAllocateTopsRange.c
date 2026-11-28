/*
 * XREFs of TxfAllocateTopsRange @ 0x1401050B0
 * Callers:
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1401052FC (TxfDirectlyAllocateTopsRange.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140106C48 (TxfSatisfyFlushForTopsRange.c)
 *     TxfTryToGrowTops @ 0x1401070B0 (TxfTryToGrowTops.c)
 *     NtfsProcessUsnRecordsForCommit @ 0x1401E1A20 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x14023C304 (NtfsAcquireScbPagingResourceExclusive.c)
 */

__int64 __fastcall TxfAllocateTopsRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6,
        _WORD *a7)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  ULONG v11; // r14d
  __int64 v12; // r8
  __int64 v13; // rcx
  ULONG ClearBits; // eax
  __int64 v15; // rsi
  _DWORD *v16; // r8
  unsigned __int64 v17; // rdx
  int TopsRange; // edi
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx

  v9 = *(_QWORD *)(a2 + 320);
  v10 = v9 + 280;
  v11 = a4 >> 12;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 368), 1u);
  LOBYTE(v12) = 1;
  NtfsAcquireScbPagingResourceExclusive(a1, *(_QWORD *)(v9 + 280), v12);
  NtfsAcquireResourceExclusive(v13, *(_QWORD *)(*(_QWORD *)(v9 + 280) + 184LL), 1u);
  if ( a1 )
    NtfsProcessUsnRecordsForCommit(a1);
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v9 + 304), v11, *(_DWORD *)(v9 + 296));
    v15 = ClearBits;
    if ( ClearBits != -1 && ClearBits >= *(_DWORD *)(v9 + 296) )
      break;
    if ( ClearBits != -1 )
    {
      if ( ++*(_WORD *)(v9 + 352) != 128 )
        break;
      v16 = *(_DWORD **)(v9 + 328);
      v17 = (unsigned __int64)*(unsigned int *)(v9 + 320) >> 5;
      if ( v17 )
      {
        if ( ((unsigned __int8)v16 & 4) != 0 )
        {
          *v16 = -1;
          if ( --v17 )
          {
            ++v16;
            goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          memset(v16, 0xFFu, 8 * (v17 >> 1));
          if ( (v17 & 1) != 0 )
            v16[v17 - 1] = -1;
        }
      }
      *(_WORD *)(v9 + 352) = 1;
      break;
    }
    TopsRange = TxfTryToGrowTops(a1, v9, v11);
    if ( TopsRange < 0 )
      goto LABEL_17;
  }
  TopsRange = TxfSatisfyFlushForTopsRange(a1);
  if ( TopsRange >= 0 )
  {
    *a5 = v15 << 12;
    *a6 = v11 << 12;
    *a7 = *(_WORD *)(v9 + 352);
    *(_DWORD *)(v9 + 296) = v15 + v11;
    TopsRange = TxfDirectlyAllocateTopsRange(v9, a3, v15, v11, 1);
  }
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v10 + 16LL));
  v19 = *(_QWORD *)(*(_QWORD *)v10 + 184LL);
  if ( *(_WORD *)v19 == 1794 )
    v20 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
  else
    v20 = *(struct _ERESOURCE **)(v19 + 8);
  ExReleaseResourceLite(v20);
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 368));
  return (unsigned int)TopsRange;
}
