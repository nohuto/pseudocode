/*
 * XREFs of PopSendSuspendResumeNotifications
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopSendSuspendResumeApplicationNotification
 *     PopSendSuspendResumeServiceNotification
 */

__int64 __fastcall PopSendSuspendResumeNotifications(char a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax

  if ( KeGetCurrentThread()->PreviousMode )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSuspendResumeNotification);
    if ( HIDWORD(qword_140F124D0) == 1 )
    {
      v2 = -1072103422;
    }
    else if ( a1 == (_BYTE)qword_140F124D0 )
    {
      v2 = -1073741101;
    }
    else
    {
      qword_140F124D8 = (__int64)KeGetCurrentThread();
      HIDWORD(qword_140F124D0) = 1;
      PopReleaseRwLock((signed __int64 *)&PopSuspendResumeNotification);
      if ( a1 )
      {
        PopSendSuspendResumeApplicationNotification(a1);
        v3 = PopSendSuspendResumeServiceNotification(a1);
      }
      else
      {
        PopSendSuspendResumeServiceNotification(0);
        v3 = PopSendSuspendResumeApplicationNotification(0);
      }
      v2 = v3;
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSuspendResumeNotification);
      LOBYTE(qword_140F124D0) = a1;
      HIDWORD(qword_140F124D0) = 0;
    }
    PopReleaseRwLock((signed __int64 *)&PopSuspendResumeNotification);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v2;
}
