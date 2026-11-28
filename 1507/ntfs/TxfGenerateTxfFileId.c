/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C01BEA54
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C01BE4D4 (TxfAddTxfFileId.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
