/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C01AF594
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C003FC44 (TxfApplyChangesToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01B40F8 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01B840C (TxfUndoChangesToTxfFcb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C01C46CC (TxfFreeVersionInTopsStream.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  __int64 v7; // rax

  if ( !a3 )
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6376));
  if ( (*(_DWORD *)(a2 + 4))-- == 1 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    if ( v7 )
    {
      *(_QWORD *)(v7 + 48) = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID *)(a2 + 8), 0);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6376));
}
