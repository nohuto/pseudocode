/*
 * XREFs of PopFanUpdateRunningState
 * Callers:
 *     PopFanWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopFanEndCsFanPeriod
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopFanUpdateRunningState(char a1)
{
  int v2; // eax

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopFanLock);
  if ( a1 )
  {
    v2 = PopFanTracking + 1;
  }
  else
  {
    v2 = PopFanTracking - 1;
  }
  PopFanTracking = v2;
  if ( v2 )
  {
    if ( !byte_140F11004 )
    {
      byte_140F11004 = 1;
      qword_140F11018 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else if ( byte_140F11004 )
  {
    if ( byte_140F11005 )
    {
      PopFanEndCsFanPeriod();
    }
    byte_140F11004 = 0;
    qword_140F11018 = 0LL;
  }
  return PopReleaseRwLock((signed __int64 *)&PopFanLock);
}
