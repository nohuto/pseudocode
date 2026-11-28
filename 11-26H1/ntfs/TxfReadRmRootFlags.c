/*
 * XREFs of TxfReadRmRootFlags @ 0x14026C70C
 * Callers:
 *     TxfFsctlTransactionActive @ 0x140247F1C (TxfFsctlTransactionActive.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadRmRootFlags(__int64 a1, __int64 a2, _DWORD *a3)
{
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  if ( !TxfReadTxfDataAttribute(a1, a2, (__int64)v5) )
    return 0;
  *a3 = v6 & 0xFFF00000;
  return 1;
}
