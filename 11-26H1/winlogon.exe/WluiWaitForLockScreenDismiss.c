/*
 * XREFs of WluiWaitForLockScreenDismiss
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiShutdownImpl
 *     WluiiStartupImpl
 */

__int64 __fastcall WluiWaitForLockScreenDismiss(_DWORD *a1)
{
  unsigned int Pointer; // ebx
  ULONG SessionId; // esi
  HANDLE v4; // rcx
  int v5; // esi
  CLIENT_CALL_RETURN v6; // rax
  DWORD v8; // [rsp+60h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v9; // [rsp+68h] [rbp+10h]

  if ( a1 )
  {
    *a1 = 0;
  }
  Pointer = 21;
  EnterCriticalSection(&stru_1400E1140);
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400E17C0 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
    {
      goto LABEL_16;
    }
    WluiiShutdownImpl(1);
  }
  v4 = ServerReadyEvent;
  if ( ServerReadyEvent )
  {
LABEL_10:
    if ( SessionId && (!v4 || WaitForSingleObject(v4, 0xEA60u)) )
    {
      goto LABEL_13;
    }
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
    {
      Sleep(0x12Cu);
    }
    dword_1400E17C0 = 1;
LABEL_16:
    v5 = 1;
    goto LABEL_17;
  }
  v8 = 0;
  if ( SessionId )
  {
    if ( !(unsigned int)WluiiStartupImpl(1, phNewToken, &v8) )
    {
      goto LABEL_24;
    }
  }
  else
  {
    if ( Binding )
    {
      goto LABEL_10;
    }
    if ( !(unsigned int)WluiiStartupImpl(0, phNewToken, &v8) )
    {
LABEL_24:
      v4 = ServerReadyEvent;
      goto LABEL_10;
    }
  }
LABEL_13:
  v5 = 0;
  WluiiShutdownImpl(1);
LABEL_17:
  LeaveCriticalSection(&stru_1400E1140);
  if ( v5 )
  {
    v8 = 0;
    v9.Simple = 0LL;
    v6.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, Binding, &v8).Pointer;
    Pointer = (unsigned int)v6.Pointer;
    v9.Pointer = v6.Pointer;
    if ( !LODWORD(v6.Pointer) )
    {
      if ( a1 )
      {
        *a1 = v8;
      }
    }
  }
  return Pointer;
}
