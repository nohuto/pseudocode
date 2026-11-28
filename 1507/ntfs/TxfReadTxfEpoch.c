/*
 * XREFs of TxfReadTxfEpoch @ 0x1C0114B4C
 * Callers:
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C01C4CD4 (TxfIoCreateFile.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C0115070 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  _BYTE v5[12]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+2Ch] [rbp-3Ch]

  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, a2, v5) )
    return 0;
  *a3 = v6;
  return 1;
}
