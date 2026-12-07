/*
 * XREFs of PopBsdFlush
 * Callers:
 *     PopBsdFlushWorker
 *     PopBsdHandleRequest
 *     PopBsdUpdateWorker
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopWriteBsdPoInfo
 */

LONG __fastcall PopBsdFlush(char a1)
{
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  Timeout.QuadPart = 0LL;
  if ( !PopBsdFlushInactiveEvent.Header.SignalState
    || (Timeout.QuadPart = 0LL, KeWaitForSingleObject(&PopBsdFlushInactiveEvent, Executive, 0, 0, &Timeout) < 0) )
  {
    PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
    KeWaitForSingleObject(&PopBsdFlushInactiveEvent, Executive, 0, 0, 0LL);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  }
  if ( (a1 & 1) != 0 )
  {
    PopWriteBsdPoInfo(7);
  }
  if ( (a1 & 2) != 0 )
  {
    PopWriteBsdPoInfo(16);
  }
  if ( (a1 & 4) != 0 )
  {
    PopWriteBsdPoInfo(14);
  }
  return KeSetEvent(&PopBsdFlushInactiveEvent, 0, 0);
}
