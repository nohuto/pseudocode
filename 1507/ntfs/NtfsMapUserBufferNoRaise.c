/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C0014AC4
 * Callers:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014794 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsMapCompressionContext @ 0x1C0014A54 (NtfsMapCompressionContext.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00151FC (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F854 (NtfsNonCachedResidentRead.c)
 *     NtfsFillIrpBuffer @ 0x1C0020304 (NtfsFillIrpBuffer.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C00350E0 (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0035548 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( (*(_BYTE *)(a1 + 16) & 2) != 0 )
    a2 = 32;
  v3 = *(_QWORD *)(a1 + 8);
  if ( !v3 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v3 + 10) & 5) != 0 )
    return *(PVOID *)(v3 + 24);
  return MmMapLockedPagesSpecifyCache((PMDL)v3, 0, MmCached, 0LL, 0, a2 | 0x40000000u);
}
