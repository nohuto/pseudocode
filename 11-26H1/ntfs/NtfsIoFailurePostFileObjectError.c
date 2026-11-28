/*
 * XREFs of NtfsIoFailurePostFileObjectError @ 0x14003AEF8
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x140023830 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x14002B570 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x14002B690 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsSyncPagingFileCompletionRoutine @ 0x140032AC0 (NtfsSyncPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140037208 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsIoPerfPostFileObjectInfo @ 0x140016010 (NtfsIoPerfPostFileObjectInfo.c)
 */

void __fastcall NtfsIoFailurePostFileObjectError(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  if ( a6 == -1073741608 || a6 == -1073741432 || !a1 )
    __int2c();
  else
    NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 0, 0xFFFF);
}
