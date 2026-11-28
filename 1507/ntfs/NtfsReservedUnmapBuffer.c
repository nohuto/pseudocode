/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C003711C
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

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 0x6266744Eu, (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
