/*
 * XREFs of AleAcquireEndpointLock @ 0x1C01350E4
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00051BC (WfpAlepSetPeerTarget.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall AleAcquireEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  return RtlAcquireWriteLock(a1, a2);
}
