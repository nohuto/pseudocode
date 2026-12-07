/*
 * XREFs of RtlBarrier
 * Callers:
 *     <none>
 * Callees:
 *     RtlPosixBarrier
 */

// attributes: thunk
BOOLEAN RtlBarrier(PRTL_BARRIER Barrier, ULONG Flags)
{
  return RtlPosixBarrier((__int64)Barrier, Flags);
}
