/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x140039F34
 * Callers:
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x14001C3FC (NtfsNonCachedResidentRead.c)
 *     NtfsDecryptBuffers @ 0x14002F9D0 (NtfsDecryptBuffers.c)
 *     NtfsCopyIntoMdl @ 0x140030928 (NtfsCopyIntoMdl.c)
 *     NtfsFillMdl @ 0x1400326BC (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x140032984 (NtfsCopyFromMdl.c)
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsTransformUsaBlock @ 0x1401FADE0 (NtfsTransformUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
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
