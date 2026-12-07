/*
 * XREFs of PopPushPowerStateTransitionRecordWithCallback
 * Callers:
 *     PopAcquireTransitionLockAfterSleep
 *     PopFlushVolumes
 *     PopManageTransitionRecordRequest
 *     PopPushPowerStateTransitionRecord
 *     PopSleepDeviceList
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 *     PopWakeDeviceList
 * Callees:
 *     ObReferenceObjectByPointerWithTag
 *     PopAcquireRwLockExclusive
 *     PopBSDiagSetTriageThread
 *     PopReleaseRwLock
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PopPushPowerStateTransitionRecordWithCallback(PVOID Object, PVOID a2, void *a3, int a4, void *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rdi
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp-48h] BYREF

  if ( (unsigned int)(dword_140F112D4 - 1) <= 1 )
  {
    if ( Object && a2 )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&xmmword_140F13188);
      v10 = (unsigned int)(dword_140F13180 + 1);
      if ( (unsigned int)v10 >= 0x40 )
      {
        v9 = -1073741801;
      }
      else
      {
        ++dword_140F13180;
        v9 = 0;
        ObReferenceObjectByPointerWithTag(Object, 0x10000000u, 0LL, 0, 'tlfD');
        ObReferenceObjectByPointerWithTag(a2, 0x10000000u, 0LL, 0, 'tlfD');
        v11 = 6 * v10;
        PopStateTransitonBlameStack[v11 + 1] = Object;
        PopStateTransitonBlameStack[v11] = a2;
        PopStateTransitonBlameStack[v11 + 3] = a3;
        PopStateTransitonBlameStack[v11 + 5] = 0LL;
        LODWORD(PopStateTransitonBlameStack[v11 + 4]) = 0;
        if ( (unsigned int)(a4 - 1) <= 1 && a5 )
        {
          PopStateTransitonBlameStack[v11 + 5] = a5;
          LODWORD(PopStateTransitonBlameStack[v11 + 4]) = a4;
        }
        PopStateTransitonBlameStack[v11 + 2] = (PVOID)RtlGetInterruptTimePrecise(&PerformanceCounter);
        PopBSDiagSetTriageThread(1, (__int64)a2);
      }
      PopReleaseRwLock((signed __int64 *)&xmmword_140F13188);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741101;
  }
  return v9;
}
