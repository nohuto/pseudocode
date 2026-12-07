/*
 * XREFs of PopNotifyWin32kRequestStatus
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 */

__int64 __fastcall PopNotifyWin32kRequestStatus(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  int v4; // ecx
  int v5; // eax
  bool v6; // zf

  v2 = a1;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWin32kPowerRequestStatus);
  v4 = *((_DWORD *)&PopWin32kPowerRequestStatus + v2 + 6);
  if ( a2 )
  {
    v5 = v4 + 1;
    v6 = v4 == 0;
  }
  else
  {
    v5 = v4 - 1;
    v6 = v4 == 1;
  }
  *((_DWORD *)&PopWin32kPowerRequestStatus + v2 + 6) = v5;
  if ( v6 && qword_140F13C70 )
  {
    PopQueueWorkItem((__int64)&unk_140F13E18, DelayedWorkQueue);
  }
  PopReleaseRwLock((signed __int64 *)&PopWin32kPowerRequestStatus);
  return 0LL;
}
