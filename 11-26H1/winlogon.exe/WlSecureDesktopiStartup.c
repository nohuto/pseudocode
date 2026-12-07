/*
 * XREFs of WlSecureDesktopiStartup
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WlSecureDesktoppAllocateTimeoutTimer
 *     WlSecureDesktoppRpcServerInit
 */

__int64 __fastcall WlSecureDesktopiStartup(void *a1)
{
  NTSTATUS TimeoutTimer; // ebx
  char v3; // di
  RPC_STATUS v4; // eax

  TimeoutTimer = RtlInitializeCriticalSection(&SecureDesktopRequestLock);
  if ( TimeoutTimer >= 0 )
  {
    SecureDesktopPendingRequest = 0LL;
    TimeoutTimer = WlSecureDesktoppAllocateTimeoutTimer();
    if ( TimeoutTimer < 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      SecureDesktopLoggedOnUserSid = a1;
      v4 = WlSecureDesktoppRpcServerInit();
      TimeoutTimer = I_RpcMapWin32Status(v4);
      if ( TimeoutTimer >= 0 )
      {
        SecureDesktopServerIsStarted = 1;
        return 0;
      }
    }
    RtlDeleteCriticalSection(&SecureDesktopRequestLock);
    SecureDesktopRequestLock.SpinCount = 0LL;
    *(_OWORD *)&SecureDesktopRequestLock.DebugInfo = 0LL;
    *(_OWORD *)&SecureDesktopRequestLock.OwningThread = 0LL;
    if ( v3 )
    {
      TpReleaseTimer(Timer);
    }
  }
  return (unsigned int)TimeoutTimer;
}
