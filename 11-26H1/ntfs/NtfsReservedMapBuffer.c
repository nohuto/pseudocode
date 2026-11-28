/*
 * XREFs of NtfsReservedMapBuffer @ 0x1400394C8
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
