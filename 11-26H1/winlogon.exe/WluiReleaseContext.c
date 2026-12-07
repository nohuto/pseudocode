/*
 * XREFs of WluiReleaseContext
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiShutdownImpl
 *     WluiiStartupImpl
 */

void WluiReleaseContext()
{
  ULONG SessionId; // esi
  BOOL v1; // edi
  int v2; // edi
  int v3; // ecx
  RPC_STATUS i; // eax
  CLIENT_CALL_RETURN v5; // [rsp+40h] [rbp+8h] BYREF

  EnterCriticalSection(&stru_1400E1140);
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400E17C0 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    v1 = 0;
    if ( Binding && hTargetProcessHandle )
    {
      v1 = WaitForSingleObject(hTargetProcessHandle, 0) == 258;
    }
    if ( v1 )
    {
      v2 = 1;
      goto LABEL_8;
    }
    WluiiShutdownImpl(1);
  }
  v2 = 0;
  if ( ServerReadyEvent )
  {
    goto LABEL_11;
  }
  LODWORD(v5.Pointer) = 0;
  if ( SessionId )
  {
    v3 = 1;
  }
  else
  {
    if ( Binding )
    {
      goto LABEL_11;
    }
    v3 = 0;
  }
  if ( !(unsigned int)WluiiStartupImpl(v3, phNewToken, (DWORD *)&v5) )
  {
LABEL_11:
    if ( !SessionId || ServerReadyEvent && !WaitForSingleObject(ServerReadyEvent, 0xEA60u) )
    {
      for ( i = RpcMgmtIsServerListening(Binding); i == 1715; i = RpcMgmtIsServerListening(Binding) )
      {
        Sleep(0x12Cu);
      }
      dword_1400E17C0 = 1;
      v2 = 1;
    }
  }
  if ( !v2 )
  {
    WluiiShutdownImpl(1);
  }
LABEL_8:
  LeaveCriticalSection(&stru_1400E1140);
  if ( v2 )
  {
    v5.Simple = 0LL;
    v5.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xEu, 0LL, Binding).Pointer;
  }
}
