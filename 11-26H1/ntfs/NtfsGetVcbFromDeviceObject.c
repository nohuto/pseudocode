/*
 * XREFs of NtfsGetVcbFromDeviceObject @ 0x1400395B0
 * Callers:
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x140023830 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x14002B570 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x14002B690 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsSyncPagingFileCompletionRoutine @ 0x140032AC0 (NtfsSyncPagingFileCompletionRoutine.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall NtfsGetVcbFromDeviceObject(__int64 a1)
{
  _WORD *result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *(_WORD *)(a1 + 2) >= 0x33C0u )
    {
      result = (_WORD *)(a1 + 384);
      if ( a1 == -384 || *result != 1793 )
        return 0LL;
    }
  }
  return result;
}
