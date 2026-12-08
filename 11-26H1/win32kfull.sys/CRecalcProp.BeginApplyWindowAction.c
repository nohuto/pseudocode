/*
 * XREFs of ?BeginApplyWindowAction@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 * Callers:
 *     ?BeginApplyWindowAction@DesktopRecalc@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall CRecalcProp::BeginApplyWindowAction(CRecalcProp *this, struct tagWND *a2)
{
  char v3; // si
  char v4; // r14
  char v5; // bp
  __int64 v6; // rbx
  __int64 UserSessionState; // rax
  char v8; // bl
  __int64 v9; // rax
  bool result; // al

  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    v6 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x68u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v6);
  }
  if ( *((_DWORD *)this + 6) == 2 )
  {
    *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    result = 1;
    *((_QWORD *)this + 4) = 0LL;
    *((_DWORD *)this + 6) = 3;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v8,
        *(void **)(v9 + 70528),
        3u,
        7u,
        0x69u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  return result;
}
