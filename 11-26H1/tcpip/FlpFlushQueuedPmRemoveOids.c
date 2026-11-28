/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x140104910
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpSetIpAddress @ 0x14014E6E4 (FlpSetIpAddress.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  __int16 v3; // [rsp+38h] [rbp+10h] BYREF
  char v4; // [rsp+3Ah] [rbp+12h]

  v3 = 0;
  v4 = 0;
  FlpInterfaceAcquireWriteLock(a1, &v3);
  FlpFlushQueuedPmRemoveOidsUnderLock(a1, &v3);
  return FlpInterfaceReleaseReadLock(a1, &v3);
}
