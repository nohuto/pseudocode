/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C0040848
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C00408F4 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0045AAC (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL) )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFBFF);
  return *(unsigned int *)(*(_QWORD *)(a1 + 512) + 36LL);
}
