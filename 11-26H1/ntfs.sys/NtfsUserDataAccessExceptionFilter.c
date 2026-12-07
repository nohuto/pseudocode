/*
 * XREFs of NtfsUserDataAccessExceptionFilter
 * Callers:
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsCreateUsnJournal
 *     NtfsEncryptionFsctl
 *     NtfsEnumerateUsnData
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetMftRecord
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsLockUserBuffer
 *     NtfsPerformHotFix
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryFileLayout
 *     NtfsQueryViewIndex
 *     NtfsReadFileUsnData
 *     NtfsReadRawEncrypted
 *     NtfsSetEncryption
 *     NtfsSetShortNameBehavior
 *     NtfsWriteBytes
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, unsigned int **a2, char a3, unsigned int *a4)
{
  unsigned int v7; // ebx

  v7 = **a2;
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x190488u);
  }
  if ( a4 )
  {
    *a4 = v7;
  }
  if ( FsRtlIsNtstatusExpected(v7) || !a3 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  }
  return 1LL;
}
