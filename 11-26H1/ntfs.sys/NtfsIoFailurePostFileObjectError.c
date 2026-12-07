/*
 * XREFs of NtfsIoFailurePostFileObjectError
 * Callers:
 *     NtfsAssociatedIrpCompletionRoutine
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMasterIrpSyncCompletionRoutine
 *     NtfsPagingFileCompletionRoutine
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsSyncPagingFileCompletionRoutine
 * Callees:
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoFailurePostFileObjectError(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        LARGE_INTEGER a4,
        __int64 a5,
        unsigned int a6)
{
  if ( a6 == -1073741608 || a6 == -1073741432 || !a1 )
  {
    __int2c();
  }
  else
  {
    NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 0, 0xFFFFu, a4, a5, 0LL, a6);
  }
}
