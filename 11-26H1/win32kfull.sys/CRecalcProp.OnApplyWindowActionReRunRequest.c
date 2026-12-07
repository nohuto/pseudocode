/*
 * XREFs of ?OnApplyWindowActionReRunRequest@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcProp::OnApplyWindowActionReRunRequest(CRecalcProp *this, struct tagWND *a2, __int64 a3)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  void *v7; // r9
  char v8; // di
  char v9; // si
  __int64 v10; // rbx
  void *v11; // r9
  char v13; // bp
  char v14; // r14
  __int64 v15; // rbx
  __int64 UserSessionState; // rax

  if ( *((_DWORD *)this + 6) != 2 )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = *(_QWORD *)a2;
      v7 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        v7,
        3u,
        7u,
        0x65u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v6);
    }
    return 0;
  }
  if ( (*((_DWORD *)a2 + 96) & 0x10) == 0 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_QWORD *)a2;
      v11 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v11,
        3u,
        7u,
        0x66u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v10);
    }
    return 0;
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0x67u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v15);
  }
  *((_DWORD *)this + 6) = 2;
  CRecalcProp::SignalRecalcWork((__int64)this, 0);
  return 1;
}
