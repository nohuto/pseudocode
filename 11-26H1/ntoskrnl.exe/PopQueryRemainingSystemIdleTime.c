/*
 * XREFs of PopQueryRemainingSystemIdleTime
 * Callers:
 *     NtPowerInformation
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopQueryRemainingSystemIdleTime(int *a1, _DWORD *a2)
{
  __int64 i; // r8
  unsigned __int64 v6; // rcx
  int v7; // eax

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
  *a1 = 0;
  if ( a2 )
  {
    *a2 = dword_140E0B814;
  }
  if ( dword_140E0B818 )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      if ( !PopSystemIdleContext[56 * i + 40] )
      {
        v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL
           - *(_QWORD *)&PopSystemIdleContext[56 * i + 32];
        if ( v6 <= (unsigned int)dword_140E0B818 )
        {
          v7 = *a1;
          if ( *a1 <= (unsigned int)(dword_140E0B818 - v6) )
          {
            v7 = dword_140E0B818 - v6;
          }
          *a1 = v7;
        }
      }
    }
  }
  else
  {
    *a1 = -1;
  }
  return PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
}
