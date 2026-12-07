/*
 * XREFs of NtfsReservedUnmapBuffer
 * Callers:
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsDecryptBuffers
 *     NtfsFillMdl
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsNonCachedResidentRead
 *     NtfsResidentWrite
 *     NtfsTransformUsaBlock
 *     NtfsVerifyAndRevertUsaBlock
 *     TxfLogPriorToWrite
 * Callees:
 *     <none>
 */

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 'bftN', (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
  {
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
