/*
 * XREFs of PopSetSleepMarker
 * Callers:
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopGetTransitionsToOnCount
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopSetSleepMarker(char a1)
{
  __int16 TransitionsToOnCount; // bx

  TransitionsToOnCount = -1;
  if ( (unsigned int)PopGetTransitionsToOnCount() < 0xFFFF )
  {
    TransitionsToOnCount = PopGetTransitionsToOnCount();
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67784 = TransitionsToOnCount;
  unk_140E67780 = (16 * a1) | unk_140E67780 & 0xF;
  unk_140E67786 = unk_140E67786 & 0xF0 | PopSleepCheckpointStatus & 0xF;
  PopBsdHandleRequest(9);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
