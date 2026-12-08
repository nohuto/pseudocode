/*
 * XREFs of ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     _GetMessagePos
 *     DwmAsyncNotifyWindowMoveSizeIntercepted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sqddd
 */

char __fastcall DelegateMoveSizeToShell(struct tagWND *a1, __int64 a2)
{
  int v2; // esi
  int v4; // r8d
  int MessagePos; // eax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // di
  char v10; // bp
  __int64 UserSessionState; // rax
  const char *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdi
  void *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF

  v2 = a2;
  if ( (unsigned int)(a2 - 1) > 8 )
  {
    return 0;
  }
  v4 = 2;
  if ( (_DWORD)a2 != 9 )
  {
    v4 = 4;
  }
  if ( (v4 & *((_DWORD *)a1 + 97)) != v4 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20312) + 48LL) & 0x400) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 386);
  }
  MessagePos = GetMessagePos();
  HIDWORD(v21) = SHIWORD(MessagePos);
  LODWORD(v21) = (__int16)MessagePos;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext((unsigned int)(__int16)MessagePos);
  LogicalToPhysicalDPIPoint((__int64)&v21, (__int64)&v21, CurrentThreadDpiAwarenessContext, 0LL);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    v12 = "Move";
    if ( v2 != 9 )
    {
      v12 = "Size";
    }
    WPP_RECORDER_AND_TRACE_SF_sqddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      v17,
      v18,
      v19,
      v20,
      v12);
  }
  v13 = v21;
  v14 = *(_QWORD *)a1;
  v15 = (void *)ReferenceDwmApiPort(v8, v7);
  DwmAsyncNotifyWindowMoveSizeIntercepted(v15, v14, v2, v13);
  PostButtonUpToWindowForIntercept(a1);
  ForceCapture(3LL, 0LL);
  return 1;
}
