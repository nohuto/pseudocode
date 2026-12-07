/*
 * XREFs of NtfsMapStream
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsCleanDirectory
 *     NtfsDeallocateRecord
 *     NtfsFindFreeBitmapRun
 *     NtfsGetMftRecord
 *     NtfsLockFileRange
 *     NtfsMountVolume
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsReadMftRecord
 *     NtfsReserveMftRecord
 *     NtfsWalkAndUpdateSecurityStream
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *Bcb, PVOID *Buffer)
{
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + (unsigned int)a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x620005051CLL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 328988LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, a4, 1u, Bcb, Buffer);
  if ( !result )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
  }
  return result;
}
