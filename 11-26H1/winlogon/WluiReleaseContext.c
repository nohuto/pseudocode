/*
 * XREFs of WluiReleaseContext @ 0x140032A7C
 * Callers:
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004F0CC (-ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14004FE1C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400606B0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400627E0 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A580 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B610 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiStartupImpl @ 0x140010270 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 */

void WluiReleaseContext()
{
  ULONG SessionId; // esi
  BOOL v1; // edi
  int v2; // edi
  unsigned int v3; // ecx
  RPC_STATUS i; // eax
  CLIENT_CALL_RETURN v5; // [rsp+40h] [rbp+8h] BYREF

  EnterCriticalSection(&stru_1400E1140);
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400E17C0 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    v1 = 0;
    if ( Binding && hTargetProcessHandle )
      v1 = WaitForSingleObject(hTargetProcessHandle, 0) == 258;
    if ( v1 )
    {
      v2 = 1;
      goto LABEL_8;
    }
    WluiiShutdownImpl(1LL);
  }
  v2 = 0;
  if ( ServerReadyEvent )
    goto LABEL_11;
  LODWORD(v5.Pointer) = 0;
  if ( SessionId )
  {
    v3 = 1;
  }
  else
  {
    if ( Binding )
      goto LABEL_11;
    v3 = 0;
  }
  if ( !(unsigned int)WluiiStartupImpl(v3, phNewToken, (DWORD *)&v5) )
  {
LABEL_11:
    if ( !SessionId || ServerReadyEvent && !WaitForSingleObject(ServerReadyEvent, 0xEA60u) )
    {
      for ( i = RpcMgmtIsServerListening(Binding); i == 1715; i = RpcMgmtIsServerListening(Binding) )
        Sleep(0x12Cu);
      dword_1400E17C0 = 1;
      v2 = 1;
    }
  }
  if ( !v2 )
    WluiiShutdownImpl(1LL);
LABEL_8:
  LeaveCriticalSection(&stru_1400E1140);
  if ( v2 )
  {
    v5.Simple = 0LL;
    v5.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xEu, 0LL, Binding).Pointer;
  }
}
