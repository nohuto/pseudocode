/*
 * XREFs of TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4
 * Callers:
 *     TxfSetShortNameInfo @ 0x1400FD084 (TxfSetShortNameInfo.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRemoveLink @ 0x140170598 (TxfRemoveLink.c)
 *     TxfAddLink @ 0x140197E50 (TxfAddLink.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     TxfUpdateDupInfo @ 0x140255864 (TxfUpdateDupInfo.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSetUpNtfsPtrs @ 0x140160530 (TxfSetUpNtfsPtrs.c)
 *     TxfTransAddTxfScbToPendingList @ 0x140170198 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x140170300 (TxfInsertIsoNames.c)
 *     TxfRestoreIsoSnapshots @ 0x14028F2CC (TxfRestoreIsoSnapshots.c)
 */

_QWORD *__fastcall TxfInsertNamesIntoParentIsoTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        int a9,
        _QWORD *a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14)
{
  _DWORD *v18; // rbx
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int16 v22; // ax
  __int64 v23; // rdx
  __int16 v24; // ax
  _QWORD *result; // rax

  if ( !*(_QWORD *)(a4 + 528) )
    TxfSetUpNtfsPtrs(a4, 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 64LL) + 136LL), 1u);
  v18 = ExAllocateFromLookasideListEx(&TxfIsoSnapshotLookasideList);
  memset(v18, 0, 0x40uLL);
  if ( a8 )
  {
    v19 = *a8;
    if ( *a8 <= *a7 )
      v19 = *a7;
  }
  else
  {
    v19 = *a7;
  }
  *((_QWORD *)v18 + 2) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v19, 0x69667854u);
  TxfInsertIsoNames(a1, a4, *((_QWORD *)a7 + 1));
  v20 = *(_QWORD *)(a4 + 528);
  *((_QWORD *)v18 + 5) = v20;
  ++*(_DWORD *)(v20 + 28);
  *a10 = 0LL;
  *a11 = 0LL;
  *a13 = 0;
  *a12 = 0;
  if ( (MEMORY[0] & 2) != 0 )
  {
    if ( (MEMORY[0] & 3) == 2 )
    {
      v21 = 0LL;
    }
    else if ( (MEMORY[0] & 3) == 1 )
    {
      v21 = MEMORY[8];
    }
    else
    {
      v21 = 0LL;
    }
    *a10 = 0LL;
    if ( MEMORY[0] >= 0 )
    {
      *v18 |= 2u;
      MEMORY[0] |= 0x8000u;
      *(_QWORD *)(v21 + 24) = a2;
      *(_BYTE *)(v21 + 101) = a6;
      *(_OWORD *)(v21 + 44) = *(_OWORD *)a5;
      *(_OWORD *)(v21 + 60) = *(_OWORD *)(a5 + 16);
      *(_OWORD *)(v21 + 76) = *(_OWORD *)(a5 + 32);
      *(_QWORD *)(v21 + 92) = *(_QWORD *)(a5 + 48);
      *(_QWORD *)(v21 + 16) = *(_QWORD *)(a3 + 8);
      *a12 = 1;
    }
    else
    {
      *((_WORD *)v18 + 13) = MEMORY[0];
      *v18 |= 8u;
    }
  }
  else
  {
    *((_WORD *)v18 + 12) = MEMORY[0];
    *v18 |= 4u;
  }
  v22 = MEMORY[0] & 3;
  if ( (MEMORY[0] & 3) != 0 )
  {
    if ( v22 == 1 )
    {
      v23 = 16LL;
    }
    else
    {
      v23 = 102LL;
      if ( v22 != 2 )
        v23 = 0LL;
    }
  }
  else
  {
    v23 = MEMORY[8];
  }
  memmove(*((void **)v18 + 2), (const void *)v23, 2LL * MEMORY[2]);
  v24 = 2 * MEMORY[2];
  *((_WORD *)v18 + 4) = v24;
  *((_WORD *)v18 + 5) = v24;
  if ( !(unsigned __int8)TxfTransAddTxfScbToPendingList(a2, *(_QWORD *)(a4 + 528), 0LL) )
    ++*(_DWORD *)(*(_QWORD *)(a4 + 528) + 28LL);
  *((_QWORD *)v18 + 4) = *(_QWORD *)(a1 + 424);
  *(_QWORD *)(a1 + 424) = v18;
  result = a14;
  if ( a14 )
    *a14 = v18;
  return result;
}
