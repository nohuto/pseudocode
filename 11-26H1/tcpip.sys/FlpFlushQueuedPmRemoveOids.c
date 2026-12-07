/*
 * XREFs of FlpFlushQueuedPmRemoveOids
 * Callers:
 *     FlpSetDirectTcpPattern
 *     FlpSetIpAddress
 *     FlUnbindAdapter
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  FlpInterfaceAcquireWriteLock(a1, &v2);
  FlpFlushQueuedPmRemoveOidsUnderLock(a1, &v2);
  FlpInterfaceReleaseReadLock(a1, &v2);
}
