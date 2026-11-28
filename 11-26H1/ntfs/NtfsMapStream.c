/*
 * XREFs of NtfsMapStream @ 0x1401C7390
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400117CC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLockFileRange @ 0x14002AED0 (NtfsLockFileRange.c)
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1401948D0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsGetMftRecord @ 0x1401C5FA0 (NtfsGetMftRecord.c)
 *     NtfsFindFreeBitmapRun @ 0x1401C683C (NtfsFindFreeBitmapRun.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *Bcb, PVOID *Buffer)
{
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      328988,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 328988LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, a4, 1u, Bcb, Buffer);
  if ( !result )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329015LL);
  return result;
}
