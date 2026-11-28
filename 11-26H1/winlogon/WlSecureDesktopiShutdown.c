/*
 * XREFs of WlSecureDesktopiShutdown @ 0x14004C590
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x140023094 (WlSecureDesktoppRpcServerUninit.c)
 *     WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140045B04 (WlSecureDesktoppWaitAndDeleteTimeoutTimer.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400A01C0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400A0764 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 result; // rax
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  unsigned int v3; // ebx

  if ( !SecureDesktopServerIsStarted )
    return 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    if ( *(_BYTE *)(SecureDesktopPendingRequest + 348) )
    {
      WlSecureDesktoppUnsubscribeEvents();
      v1 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(SecureDesktopPendingRequest + 264), 0x45Bu);
      I_RpcMapWin32Status(v1);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(SecureDesktopPendingRequest, 1115LL);
    }
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  WlSecureDesktoppWaitAndDeleteTimeoutTimer();
  v2 = WlSecureDesktoppRpcServerUninit();
  v3 = I_RpcMapWin32Status(v2);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopRequestLock.SpinCount = 0LL;
  result = v3;
  *(_OWORD *)&SecureDesktopRequestLock.DebugInfo = 0LL;
  *(_OWORD *)&SecureDesktopRequestLock.OwningThread = 0LL;
  return result;
}
