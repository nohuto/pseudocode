/*
 * XREFs of ?BeginApplyWindowActionOld@CRecalcProp@@QEAA_NPEAUtagWND@@I@Z
 * Callers:
 *     ?BeginApplyWindowActionOld@DesktopRecalc@@YA_NPEAUtagWND@@I@Z
 * Callees:
 *     ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcProp::BeginApplyWindowActionOld(CRecalcProp *this, struct tagWND *a2, int a3)
{
  struct tagWND *v4; // r15
  char v6; // di
  char v7; // r14
  char v8; // bp
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  char v11; // bl
  __int64 v12; // rax
  char v13; // bl
  __int64 v14; // rax
  char v16; // bp
  char v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rax
  char v20; // bp
  char v21; // si
  __int64 v22; // rbx
  __int64 v23; // rax

  v4 = a2;
  v6 = 1;
  LOBYTE(a2) = 64;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    v9 = *(_QWORD *)v4;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x6Au,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v9);
    LOBYTE(a2) = 64;
  }
  if ( *((_DWORD *)this + 6) != 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v11,
        *(void **)(v12 + 70528),
        3u,
        7u,
        0x6Bu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  if ( *((_BYTE *)this + 56) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v13,
        *(void **)(v14 + 70528),
        3u,
        7u,
        0x6Cu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  if ( (*((_DWORD *)v4 + 96) & 0x10) == 0 || a3 )
  {
    *((_DWORD *)this + 6) = 3;
    *((_BYTE *)this + 56) = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = *(_QWORD *)v4;
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 70528),
        5u,
        7u,
        0x6Eu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v22);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_QWORD *)v4;
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 70528),
        4u,
        7u,
        0x6Du,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v18);
    }
    CRecalcProp::ClearLastInterceptedTopology(this);
    *((_DWORD *)this + 6) = 2;
    CRecalcProp::SignalRecalcWork((__int64)this, 0);
  }
  return 1;
}
