/*
 * XREFs of ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxUpdateTray
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxCancelTracking
 *     xxxSetWindowPos
 *     zzzActiveCursorTracking
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall xxxProcessActivationEvent(const struct tagQMSG *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbx
  struct tagWND *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbx
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 24) != 6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3713);
  }
  v2 = PtiCurrent();
  v3 = *((_QWORD *)a1 + 5);
  v4 = v2;
  v5 = *((_QWORD *)v2 + 58);
  if ( v3 )
  {
    v23 = HMValidateHandleNoSecure(v3, 1);
    v16 = (struct tagWND *)v23;
    if ( !v23 )
    {
      return;
    }
    if ( v4 != *(struct tagTHREADINFO **)(v23 + 16) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3777);
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v16);
    if ( *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 20056) )
    {
      if ( v16 != *(struct tagWND **)(v5 + 144) )
      {
        if ( (unsigned __int8)anonymous_namespace_::xxxLocalActivateWindow(v16)
          && (*(_DWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 68148) & 1) != 0 )
        {
          zzzActiveCursorTracking((__int64)v16, v32, v36, v37);
        }
        goto LABEL_24;
      }
      v38 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 20056);
      anonymous_namespace_::xxxSendNCActivateMessage(v16, v5 == v38, 0LL, v39);
      if ( v5 == v38 )
      {
        anonymous_namespace_::xxxUpdateTray(v16, v32, v40, v41);
        if ( (*((_DWORD *)a1 + 6) & 1) == 0 )
        {
          goto LABEL_23;
        }
      }
    }
    else
    {
      xxxSetForegroundWindow2(v16, v4, 0LL);
    }
LABEL_24:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
    return;
  }
  xxxCancelTracking();
  UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
  CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37408));
  v15 = *((_QWORD *)v4 + 58);
  if ( *((_QWORD *)a1 + 4)
    && *(_QWORD *)(v15 + 144)
    && v15 == *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056) )
  {
    v16 = *(struct tagWND **)(v15 + 144);
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v16);
    if ( *(_QWORD *)(v15 + 136) )
    {
      zzzInputFocusReceivedWindowEvent(7LL, v17, v18, v19);
    }
    anonymous_namespace_::xxxSendNCActivateMessage(v16, 1uLL, 0LL, v19);
    anonymous_namespace_::xxxUpdateTray(v16, v20, v21, v22);
LABEL_23:
    xxxSetWindowPos(v16, 0, 0, 3);
    goto LABEL_24;
  }
  if ( v15 != *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056) )
  {
    anonymous_namespace_::RemoveForegroundActivate();
  }
}
