/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1400532BC
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053304 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x140053CAC (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // r9

  v1 = a1;
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 528) + 36LL) )
    ClearFlagInterlocked((unsigned int *)(a1 + 200), 1024);
  return *(unsigned int *)(*(_QWORD *)(v1 + 528) + 36LL);
}
