/*
 * XREFs of ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?AddPendingRecalcWork@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::xxxEndApplyWindowActionOld(
        CRecalcProp *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  int v10; // r8d
  struct CRecalcState *v11; // rax
  __int64 v12; // rdx
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  __int64 v16; // rdx
  char v17; // di
  char v18; // bp
  __int64 v19; // rbx
  __int64 v20; // rax
  struct CRecalcState *v21; // rax
  __int64 v22; // rdx
  char v23; // di
  char v24; // bp
  __int64 v25; // rbx
  __int64 v26; // rax
  char v27; // di
  char v28; // bp
  __int64 v29; // rbx
  __int64 v30; // rax
  int v31; // [rsp+60h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a2 + 95) & 0x10) != 0 )
  {
    CRecalcProp::PostMessagesForRecalcDisabledWindows(this, a2, a3);
  }
  *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  CRecalcProp::SetLastMoveRect(this);
  UserSessionState = W32GetUserSessionState(v7, v6);
  v9 = *((_QWORD *)this + 6);
  v10 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 7500LL);
  if ( !v9 || *(_DWORD *)(v9 + 12) == v10 )
  {
    if ( (*((_DWORD *)a2 + 95) & 0x10) == 0 || *((_DWORD *)a3 + 3) == v10 )
    {
      v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = *(_QWORD *)a2;
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v30 + 70528),
          4u,
          7u,
          0x74u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v29);
      }
      *((_DWORD *)this + 6) = 0;
    }
    else
    {
      v31 = 0;
      v21 = CRecalcState::CreateRecalcState((__int64)a2, (__int64)a3, 4, &v31);
      if ( v21 )
      {
        CRecalcProp::AddPendingRecalcWork(this, v21);
      }
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(_QWORD *)a2;
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v26 + 70528),
          4u,
          7u,
          0x73u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v25);
      }
    }
    goto LABEL_44;
  }
  v31 = 0;
  v11 = CRecalcState::CreateRecalcState((__int64)a2, v9, 4, &v31);
  if ( v11 )
  {
    CRecalcProp::AddPendingRecalcWork(this, v11);
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *(_QWORD *)a2;
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v20 + 70528),
        4u,
        7u,
        0x72u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v19);
    }
    CRecalcProp::SignalRecalcWork((__int64)this, 0);
LABEL_44:
    CRecalcProp::ClearLastInterceptedTopology(this);
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL);
    *((_BYTE *)this + 56) = 0;
    return;
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 70528),
      2u,
      7u,
      0x71u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
}
