/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C0003DEC
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFreeReservedClusters @ 0x1C001A1D8 (NtfsFreeReservedClusters.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C009CE70 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsReadUsnJournal @ 0x1C00BE1F0 (NtfsReadUsnJournal.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     TxfCheckForFloaterDelete @ 0x1C00DBC08 (TxfCheckForFloaterDelete.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C012E304 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C018EF00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C018F170 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 64LL), a3);
}
