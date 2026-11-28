/*
 * XREFs of TxfGenerateTxfFileId @ 0x140196898
 * Callers:
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     TxfAddTxfFileId @ 0x140196698 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
