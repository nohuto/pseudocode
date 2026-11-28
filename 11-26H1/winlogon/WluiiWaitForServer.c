/*
 * XREFs of WluiiWaitForServer @ 0x140010110
 * Callers:
 *     WluiReportResult @ 0x14000FB10 (WluiReportResult.c)
 *     WluiDisplayStatus @ 0x14000FC34 (WluiDisplayStatus.c)
 *     WluiRequestCredentials @ 0x14000FF04 (WluiRequestCredentials.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     WluiDisplayWelcome @ 0x14003CA5C (WluiDisplayWelcome.c)
 *     WluiDisplayLocked @ 0x14003E48C (WluiDisplayLocked.c)
 *     WluiDisplayRequestCredentialsError @ 0x14003EB50 (WluiDisplayRequestCredentialsError.c)
 *     WluiFinishOperation @ 0x140043568 (WluiFinishOperation.c)
 *     WluiSecureDisplayLocked @ 0x1400437AC (WluiSecureDisplayLocked.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140043E94 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiAcquireUI @ 0x140045078 (WluiAcquireUI.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140045A8C (WluiNotifyUserIsLoggedOn.c)
 *     WluiDelayLocked @ 0x140046408 (WluiDelayLocked.c)
 *     WluiGetShutdownResolverInfo @ 0x1400508D4 (WluiGetShutdownResolverInfo.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400A78C4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400A79A8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400A7A90 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x1400A7E90 (WluiClearUIState.c)
 *     WluiDisplayMessage @ 0x1400A7F10 (WluiDisplayMessage.c)
 *     WluiDisplaySecurityOptions @ 0x1400A7FE0 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400A8094 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x1400A8274 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x1400A831C (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x1400A8534 (WluiSecureDelayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x1400A8660 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiStartupImpl @ 0x140010270 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v1; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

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
          goto LABEL_11;
      }
    }
    else
    {
      v3 = 0;
      if ( SessionId )
      {
        if ( (unsigned int)WluiiStartupImpl(1LL, phNewToken, &v3) )
        {
LABEL_11:
          WluiiShutdownImpl(1LL);
          return 0LL;
        }
        v1 = ServerReadyEvent;
        goto LABEL_9;
      }
      if ( !Binding && (unsigned int)WluiiStartupImpl(0LL, phNewToken, &v3) )
        goto LABEL_11;
    }
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400E17C0 = 1;
    return 1LL;
  }
  if ( !Binding || !hTargetProcessHandle || WaitForSingleObject(hTargetProcessHandle, 0) != 258 )
  {
    WluiiShutdownImpl(1LL);
    goto LABEL_7;
  }
  return 1LL;
}
