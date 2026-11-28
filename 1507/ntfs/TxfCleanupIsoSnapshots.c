/*
 * XREFs of TxfCleanupIsoSnapshots @ 0x1C01045EC
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCompleteRequest @ 0x1C0040134 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01044C0 (NtfsCompleteLargeAllocation.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01CDAE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfCleanupIsoSnapshots(__int64 a1)
{
  if ( a1 )
    JUMPOUT(0x1C01548A0LL);
}
