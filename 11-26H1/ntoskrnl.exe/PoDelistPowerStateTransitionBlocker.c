/*
 * XREFs of PoDelistPowerStateTransitionBlocker
 * Callers:
 *     ExSwapinWorkerThreads
 *     PopFlushVolumes
 *     PopInitSystemSleeperThread
 *     PopIssueActionRequest
 *     PopManageTransitionRecordRequest
 *     PopSleepDeviceList
 *     PopTransitionSystemPowerStateEx
 *     PopUmpoSendPowerMessage
 *     PopUnlockAfterSleepWorker
 *     PopWakeDeviceList
 * Callees:
 *     ObfDereferenceObject
 *     PopAcquireRwLockExclusive
 *     PopBSDiagSetTriageThread
 *     PopReleaseRwLock
 */

__int64 PoDelistPowerStateTransitionBlocker()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rbx

  if ( (unsigned int)(dword_140F112D4 - 1) <= 1 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&xmmword_140F13188);
    v1 = (unsigned int)dword_140F13180;
    if ( (unsigned int)dword_140F13180 >= 0x40 )
    {
      v0 = -1073741801;
    }
    else
    {
      v0 = 0;
      if ( dword_140F13180 )
      {
        v2 = (__int64)PopStateTransitonBlameStack[6 * (unsigned int)(dword_140F13180 - 1)];
      }
      else
      {
        v2 = 0LL;
      }
      PopBSDiagSetTriageThread(1, v2);
      v3 = 6 * v1;
      ObfDereferenceObject(PopStateTransitonBlameStack[v3 + 1]);
      ObfDereferenceObject(PopStateTransitonBlameStack[v3]);
      *(_OWORD *)&PopStateTransitonBlameStack[v3] = 0LL;
      *(_OWORD *)&PopStateTransitonBlameStack[v3 + 2] = 0LL;
      *(_OWORD *)&PopStateTransitonBlameStack[v3 + 4] = 0LL;
      --dword_140F13180;
    }
    PopReleaseRwLock((signed __int64 *)&xmmword_140F13188);
  }
  else
  {
    return (unsigned int)-1073741101;
  }
  return v0;
}
