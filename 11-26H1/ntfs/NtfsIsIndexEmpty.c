/*
 * XREFs of NtfsIsIndexEmpty @ 0x140246328
 * Callers:
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsIndexEmpty(__int64 a1)
{
  __int16 v1; // dx
  char result; // al

  v1 = *(_WORD *)(*(unsigned int *)(*(unsigned __int16 *)(a1 + 20) + a1 + 16) + *(unsigned __int16 *)(a1 + 20) + a1 + 28);
  result = 1;
  if ( (v1 & 1) != 0 || (v1 & 2) == 0 )
    return 0;
  return result;
}
