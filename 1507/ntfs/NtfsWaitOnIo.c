/*
 * XREFs of NtfsWaitOnIo @ 0x1C001EE44
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001758 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C0129884 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C017308C (NtfsWriteBootSector.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitOnIo(__int64 a1)
{
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
}
