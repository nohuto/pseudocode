/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x14016FD78
 * Callers:
 *     TxfRemoveLink @ 0x140170598 (TxfRemoveLink.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfSavepointProcessing @ 0x14018DA10 (TxfSavepointProcessing.c)
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall TxfMakeTxfFcbLarge(__int64 a1)
{
  PVOID v2; // rax
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a1 + 48) )
  {
    v2 = ExAllocateFromLookasideListEx(&TxfFcbExtensionLookasideList);
    *(_QWORD *)(a1 + 48) = v2;
    memset(v2, 0, 0x50uLL);
    **(_DWORD **)(a1 + 48) = 0;
    *(CLFS_LSN *)(*(_QWORD *)(a1 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
    v3[1] = v3;
    *v3 = v3;
  }
}
