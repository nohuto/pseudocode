/*
 * XREFs of NtfsAcquireScbPagingResourceExclusive @ 0x14023C304
 * Callers:
 *     TxfExtendTopsStream @ 0x140053D44 (TxfExtendTopsStream.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfAllocateTopsRange @ 0x1401050B0 (TxfAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x140105C48 (TxfFreeTopsRange.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfFreeVersionInTopsStream @ 0x140292470 (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     NtfsIsDaxTranslationBlocked @ 0x14001E3B0 (NtfsIsDaxTranslationBlocked.c)
 */

BOOLEAN __fastcall NtfsAcquireScbPagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v6; // bl

  v6 = 0;
  do
  {
    if ( !NtfsIsDaxTranslationBlocked(a1, *(_QWORD *)(a2 + 184)) )
    {
      if ( v6 )
        return v6;
      goto LABEL_8;
    }
    if ( v6 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 16));
      v6 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 1432LL), Executive, 0, 0, 0LL);
LABEL_8:
    v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 16), a3);
  }
  while ( v6 );
  return v6;
}
