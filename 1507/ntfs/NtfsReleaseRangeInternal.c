/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C001D1E0
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001758 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0013078 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0024E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 * Callees:
 *     FsLibUnlockRangeExclusive @ 0x1C000117C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C001D250 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRange @ 0x1C004C2E8 (FsLibUnlockRange.c)
 */

char __fastcall NtfsReleaseRangeInternal(int *a1)
{
  char v2; // di
  int v3; // ecx
  int v4; // eax

  v2 = 1;
  v3 = *a1;
  if ( (v3 & 3) == 3 )
  {
    v4 = FsLibUnlockRange(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v3 & 1) != 0 )
  {
    v4 = FsLibUnlockRangeShared(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v3 & 2) != 0 )
  {
    v4 = FsLibUnlockRangeExclusive(
           *((KSPIN_LOCK ***)a1 + 1),
           *((_RTL_SPLAY_LINKS **)a1 + 2),
           *((_RTL_SPLAY_LINKS **)a1 + 3));
  }
  else
  {
    v4 = -1073741698;
  }
  if ( v4 < 0 )
    return 0;
  *a1 &= 0xFFFFFFFC;
  return v2;
}
