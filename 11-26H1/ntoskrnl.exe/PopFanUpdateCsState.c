/*
 * XREFs of PopFanUpdateCsState
 * Callers:
 *     PopConnectedStandbySettingCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopFanEndCsFanPeriod
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopFanUpdateCsState(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopFanLock);
  if ( a1 )
  {
    if ( byte_140F11005 )
    {
      if ( byte_140F11004 )
      {
        PopFanEndCsFanPeriod();
      }
      byte_140F11005 = 0;
      qword_140F11020 = 0LL;
    }
  }
  else if ( !byte_140F11005 )
  {
    byte_140F11005 = 1;
    qword_140F11020 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return PopReleaseRwLock((signed __int64 *)&PopFanLock);
}
