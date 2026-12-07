/*
 * XREFs of PopUserPresentSetWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiSetTimerEx
 *     PopAcquirePolicyLock
 *     PopInvokeWin32Callout
 *     PopNotifyConsoleUserPresent
 *     PopReleasePolicyLock
 *     PopSetNotificationWork
 *     PopUpdateSystemIdleContext
 */

void PopUserPresentSetWorker()
{
  KIRQL i; // al
  KIRQL v1; // bl
  unsigned int v2; // edi
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]
  __int64 v5; // [rsp+48h] [rbp-10h]

  for ( i = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock); ; i = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock) )
  {
    v1 = i;
    if ( PopUserPresentSetStatus != 1 )
    {
      break;
    }
    v2 = PopUserPresentMonitorOnReason;
    PopUserPresentSetStatus = 2;
    KeReleaseSpinLock(&PopUserPresentLock, i);
    if ( byte_140F11E31 && !_InterlockedExchange(&dword_140F11E38, 1) )
    {
      PopAwayModeUserPresenceDpcObject.TargetInfoAsUlong = 275;
      PopAwayModeUserPresenceDpcObject.DeferredRoutine = PopAwayModeUserPresenceDpc;
      PopAwayModeUserPresenceDpcObject.DpcData = 0LL;
      PopAwayModeUserPresenceDpcObject.DeferredContext = &dword_140F11E38;
      PopAwayModeUserPresenceDpcObject.ProcessorHistory = 0LL;
      KiSetTimerEx(
        (unsigned __int64)&PopAwayModeUserPresenceTimer,
        -30000000LL,
        0,
        0,
        (__int64)&PopAwayModeUserPresenceDpcObject);
      PopAwaymodeExitReason = v2;
      PopSetNotificationWork(0x40u);
    }
    PopNotifyConsoleUserPresent(0, v2);
    if ( (PopFullWake & 3) == 0 )
    {
      _InterlockedOr(&PopFullWake, 3u);
      v3 = 0uLL;
      v4 = 0LL;
      v5 = 0LL;
      if ( PsWin32CalloutsEstablished )
      {
        PopInvokeWin32Callout(3, &v3, 2, 0LL);
        if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
        {
          __fastfail(0x20u);
        }
      }
      PopAcquirePolicyLock();
      PopUpdateSystemIdleContext(4);
      PopReleasePolicyLock();
    }
  }
  if ( dword_140F11E34 )
  {
    KeSetEvent(&PopUserPresentCompletedEvent, 0, 0);
  }
  PopUserPresentSetStatus = 0;
  PopUserPresentMonitorOnReason = 0;
  KeReleaseSpinLock(&PopUserPresentLock, v1);
}
