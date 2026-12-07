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

char __fastcall DelegateMoveSizeToShell(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 v6; // r8
  int MessagePos; // eax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // di
  char v14; // bp
  __int64 UserSessionState; // rax
  const char *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  void *v19; // rax
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a2;
  if ( (unsigned int)(a2 - 1) > 8 )
  {
    return 0;
  }
  v6 = 2LL;
  if ( (_DWORD)a2 != 9 )
  {
    v6 = 4LL;
  }
  if ( ((unsigned int)v6 & *((_DWORD *)a1 + 97)) != (_DWORD)v6 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, v6, a4) + 20312) + 48LL) & 0x400) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 386);
  }
  MessagePos = GetMessagePos();
  HIDWORD(v25) = SHIWORD(MessagePos);
  LODWORD(v25) = (__int16)MessagePos;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext((unsigned int)(__int16)MessagePos);
  LogicalToPhysicalDPIPoint((__int64)&v25, (__int64)&v25, CurrentThreadDpiAwarenessContext, 0LL);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
    v16 = "Move";
    if ( v4 != 9 )
    {
      v16 = "Size";
    }
    WPP_RECORDER_AND_TRACE_SF_sqddd(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 70528),
      v21,
      v22,
      v23,
      v24,
      v16);
  }
  v17 = v25;
  v18 = *(_QWORD *)a1;
  v19 = (void *)ReferenceDwmApiPort(v12, v9);
  DwmAsyncNotifyWindowMoveSizeIntercepted(v19, v18, v4, v17);
  PostButtonUpToWindowForIntercept(a1);
  ForceCapture(3LL, 0LL);
  return 1;
}
