/*
 * XREFs of ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?Execute@ShellHangDetection@@YAXXZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?WindowPosAndStateApplied@NotifyShell@@YAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::NotifyPartExit
 *     NtUserGetWindowTrackInfoAsync
 *     xxxInterSendMsgEx
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall IsThreadHung(const struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  unsigned int v6; // esi
  __int64 v7; // rdx

  v5 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 70480);
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 272);
  }
  v7 = *((_QWORD *)a1 + 60);
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(v7 + 20) > v6
    && (*(_DWORD *)(v7 + 16) & 0x1C07) == 0
    && !(unsigned int)PsGetThreadFreezeCount(*(_QWORD *)a1)
    && (*(_DWORD *)(*((_QWORD *)a1 + 57) + 12LL) & 0x40) == 0 )
  {
    return 1;
  }
  return v5;
}
