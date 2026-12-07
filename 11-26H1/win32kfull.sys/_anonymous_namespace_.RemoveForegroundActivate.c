/*
 * XREFs of _anonymous_namespace_::RemoveForegroundActivate
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 * Callees:
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char anonymous_namespace_::RemoveForegroundActivate()
{
  __int64 v0; // r8
  __int64 v1; // r9
  struct tagTHREADINFO *v2; // r12
  unsigned int *v3; // rdx
  char v4; // bp
  __int64 v5; // rsi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // di
  char v8; // r14
  int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  char v12; // r14
  char v13; // r15
  unsigned int ThreadId; // eax
  int v15; // edi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v23; // [rsp+40h] [rbp-38h]

  v2 = PtiCurrent();
  v3 = &WPP_RECORDER_INITIALIZED;
  v4 = 1;
  v5 = *((_QWORD *)v2 + 57);
  if ( (*(_DWORD *)(v5 + 12) & 0x40) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_DWORD *)(v5 + 56);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v0, v1);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v9);
    }
    v11 = W32GetUserSessionState(v6, v3, v0, v1);
    CForegroundLaunch::OnFirstActivationAttempted(*(CForegroundLaunch **)(v11 + 20040));
    if ( (*(_DWORD *)(v5 + 12) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 114);
    }
  }
  if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v2)
    && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2);
    v15 = *(_DWORD *)(v5 + 56);
    v16 = ThreadId;
    v21 = W32GetUserSessionState(v18, v17, v19, v20);
    LODWORD(v23) = v15;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v21 + 70528),
      4u,
      2u,
      0xBu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v23,
      v16);
  }
  tagTHREADINFO::ClearForegroundActivate((__int64)v2, 127LL);
  *(_DWORD *)(v5 + 12) &= ~0x100u;
  return v4;
}
