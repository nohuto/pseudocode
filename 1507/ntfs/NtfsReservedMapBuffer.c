/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C00370A8
 * Callers:
 *     NtfsFinishBuffers @ 0x1C00122B4 (NtfsFinishBuffers.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014794 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsTransformUsaBlock @ 0x1C001CD34 (NtfsTransformUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F854 (NtfsNonCachedResidentRead.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     NtfsFillMdl @ 0x1C00215A8 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x1C0034C80 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0034EB0 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C00350E0 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
