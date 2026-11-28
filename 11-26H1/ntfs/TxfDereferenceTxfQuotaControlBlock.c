/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1400FBF08
 * Callers:
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1400FCCF4 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x140245D54 (TxfApplyChangesToTxfFcb.c)
 *     TxfFreeVersionInTopsStream @ 0x140292470 (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  struct _FAST_MUTEX *v3; // rdi
  __int64 v8; // rax

  v3 = (struct _FAST_MUTEX *)(a1 + 6312);
  if ( !a3 )
    ExAcquireFastMutexUnsafe(v3);
  if ( (*(_DWORD *)(a2 + 4))-- == 1 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 48) = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, a2 + 8, 0LL);
    }
    ExFreeToLookasideListEx(&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe(v3);
}
