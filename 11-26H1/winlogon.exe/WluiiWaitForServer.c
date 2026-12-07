/*
 * XREFs of WluiiWaitForServer
 * Callers:
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z
 *     WluiAcquireUI
 *     WluiClearUIState
 *     WluiDelayLocked
 *     WluiDisplayLocked
 *     WluiDisplayMessage
 *     WluiDisplayRequestCredentialsError
 *     WluiDisplaySecurityOptions
 *     WluiDisplaySequentialLogonPrompt
 *     WluiDisplayStatus
 *     WluiDisplayWelcome
 *     WluiFinishOperation
 *     WluiGetShutdownResolverInfo
 *     WluiInformLogonUI
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiNotifyUserIsLoggedOn
 *     WluiPrepareWebDialog
 *     WluiPromptForCredentials
 *     WluiReportResult
 *     WluiRequestCredentials
 *     WluiSecureDelayLocked
 *     WluiSecureDisplayLocked
 *     WluiWaitForWebDialogComplete
 * Callees:
 *     WluiiShutdownImpl
 *     WluiiStartupImpl
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v1; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( !dword_1400E17C0 || SessionId == RtlGetCurrentServiceSessionId() )
  {
LABEL_7:
    v1 = ServerReadyEvent;
    if ( ServerReadyEvent )
    {
      if ( SessionId )
      {
LABEL_9:
        if ( !v1 || WaitForSingleObject(v1, 0xEA60u) )
        {
          goto LABEL_11;
        }
      }
    }
    else
    {
      v3 = 0;
      if ( SessionId )
      {
        if ( (unsigned int)WluiiStartupImpl(1, phNewToken, &v3) )
        {
LABEL_11:
          WluiiShutdownImpl(1);
          return 0LL;
        }
        v1 = ServerReadyEvent;
        goto LABEL_9;
      }
      if ( !Binding && (unsigned int)WluiiStartupImpl(0, phNewToken, &v3) )
      {
        goto LABEL_11;
      }
    }
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
    {
      Sleep(0x12Cu);
    }
    dword_1400E17C0 = 1;
    return 1LL;
  }
  if ( !Binding || !hTargetProcessHandle || WaitForSingleObject(hTargetProcessHandle, 0) != 258 )
  {
    WluiiShutdownImpl(1);
    goto LABEL_7;
  }
  return 1LL;
}
