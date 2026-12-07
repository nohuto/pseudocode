/*
 * XREFs of ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     EditionUpdateRawMouseMode
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall SetNewForegroundQueue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r15
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // bp
  char v13; // r14
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 *v21; // rdx

  v4 = a2;
  v6 = 0LL;
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  if ( a1 == v8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2577);
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x58u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  if ( (v4 & 1) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v11, v7, v9, v10) + 20064) = v8;
  }
  *(_QWORD *)(W32GetUserSessionState(v11, v7, v9, v10) + 20056) = a1;
  result = EditionUpdateRawMouseMode(a1, v15, v16, v17);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(v8 + 556) |= 1u;
  }
  if ( v8 )
  {
    v6 = *(__int64 **)(v8 + 144);
  }
  v21 = *(__int64 **)(a1 + 144);
  if ( v6 != v21 )
  {
    return anonymous_namespace_::OnForegroundWindowChanged(v6, v21, v19, v20);
  }
  return result;
}
