/*
 * XREFs of FsRtlFreeFileLock
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToPagedLookasideList
 *     FsRtlUninitializeFileLock
 */

void __stdcall FsRtlFreeFileLock(PFILE_LOCK FileLock)
{
  FsRtlUninitializeFileLock(FileLock);
  ExFreeToPagedLookasideList(&FsRtlFileLockLookasideList, FileLock);
}
