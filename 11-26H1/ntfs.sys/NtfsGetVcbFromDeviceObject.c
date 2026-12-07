/*
 * XREFs of NtfsGetVcbFromDeviceObject
 * Callers:
 *     NtfsAssociatedIrpCompletionRoutine
 *     NtfsMasterIrpSyncCompletionRoutine
 *     NtfsPagingFileCompletionRoutine
 *     NtfsSyncPagingFileCompletionRoutine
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
      {
        return 0LL;
      }
    }
  }
  return result;
}
