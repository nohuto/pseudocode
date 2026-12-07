/*
 * XREFs of PopClearConnectedStandbyMarker
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopClearConnectedStandbyMarker(int a1)
{
  _QWORD *result; // rax

  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67780 &= ~2u;
    PopBsdPowerTransition = 0LL;
    unk_140E67783 = a1 & 0x3F | unk_140E67783 & 0xC0;
    unk_140E67827 = unk_140E67827 & 0xF | (16 * HIBYTE(a1));
    PopBsdHandleRequest(3);
    return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  return result;
}
