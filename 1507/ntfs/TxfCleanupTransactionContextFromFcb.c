/*
 * XREFs of TxfCleanupTransactionContextFromFcb @ 0x1C01C8E1C
 * Callers:
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfCleanupTransactionContextFromFcb(__int64 a1, __int64 *a2)
{
  if ( *a2 )
    TxfDereferenceTransaction(a2, 1);
}
