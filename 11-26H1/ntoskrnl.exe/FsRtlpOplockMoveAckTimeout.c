/*
 * XREFs of FsRtlpOplockMoveAckTimeout
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpGrantAnyOplockFromExclusive
 * Callees:
 *     <none>
 */

__int64 __fastcall FsRtlpOplockMoveAckTimeout(__int64 *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a2 = result;
    *a1 = 0LL;
  }
  return result;
}
