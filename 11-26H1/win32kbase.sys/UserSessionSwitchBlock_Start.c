/*
 * XREFs of ?UserSessionSwitchBlock_Start@@YAJXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

__int64 UserSessionSwitchBlock_Start(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edi
  ULONG ActiveConsoleId; // edi
  char v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+38h] [rbp+10h]

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v12);
  if ( v12 && *(_DWORD *)(W32GetUserGdiSessionState(v1) + 36) )
  {
    v13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 227);
  }
  UserSessionState = W32GetUserSessionState(v1, v0, v2);
  v6 = UserSessionState;
  v7 = *(unsigned int *)(UserSessionState + 70224);
  if ( (int)v7 > 0 )
  {
    v8 = (unsigned int)(v7 + 1);
    *(_DWORD *)(UserSessionState + 70224) = v8;
LABEL_4:
    v9 = 0;
    goto LABEL_5;
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v7) + 36) )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    if ( ActiveConsoleId == (unsigned int)W32GetCurrentWin32kSessionId() && !*(_DWORD *)(v6 + 70220) )
    {
      ++*(_DWORD *)(v6 + 70224);
      *(_DWORD *)(v6 + 70220) = 1;
      goto LABEL_4;
    }
  }
  v9 = -1073086428;
LABEL_5:
  if ( !v12 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v8, v4, v5);
  }
  return v9;
}
