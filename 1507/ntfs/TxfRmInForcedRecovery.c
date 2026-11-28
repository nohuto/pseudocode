/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0041EC0
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C0044D40 (TxfHandleRecoveryError.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01C1DC0 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01C72F4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfRmInForcedRecovery(__int64 a1)
{
  char v1; // dl

  if ( (*(_DWORD *)(a1 + 128) & 2) == 0 )
    return 0;
  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
    || (*(_DWORD *)(a1 + 128) & 0x2000) == 0 )
  {
    return 0;
  }
  return v1;
}
