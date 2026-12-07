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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  struct CRecalcState *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // di
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // di
  char v25; // bp
  __int64 v26; // rbx
  __int64 v27; // rax
  struct CRecalcState *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // di
  char v33; // bp
  __int64 v34; // rbx
  __int64 v35; // rax
  char v36; // di
  char v37; // bp
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // [rsp+60h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a2 + 95) & 0x10) != 0 )
  {
    CRecalcProp::PostMessagesForRecalcDisabledWindows(this, a2, a3);
  }
  *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  CRecalcProp::SetLastMoveRect(this);
  UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
  v12 = *((_QWORD *)this + 6);
  v13 = *(unsigned int *)(*(_QWORD *)(UserSessionState + 21040) + 7500LL);
  if ( !v12 || *(_DWORD *)(v12 + 12) == (_DWORD)v13 )
  {
    if ( (*((_DWORD *)a2 + 95) & 0x10) == 0 || *((_DWORD *)a3 + 3) == (_DWORD)v13 )
    {
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v38 = *(_QWORD *)a2;
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v39 + 70528),
          4u,
          7u,
          0x74u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v38);
      }
      *((_DWORD *)this + 6) = 0;
    }
    else
    {
      v42 = 0;
      v28 = CRecalcState::CreateRecalcState((__int64)a2, (__int64)a3, 4, &v42);
      if ( v28 )
      {
        CRecalcProp::AddPendingRecalcWork(this, v28, v30, v31);
      }
      v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = *(_QWORD *)a2;
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30, v31);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v35 + 70528),
          4u,
          7u,
          0x73u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v34);
      }
    }
    goto LABEL_44;
  }
  v42 = 0;
  v14 = CRecalcState::CreateRecalcState((__int64)a2, v12, 4, &v42);
  if ( v14 )
  {
    CRecalcProp::AddPendingRecalcWork(this, v14, v16, v17);
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_QWORD *)a2;
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22, v23);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v27 + 70528),
        4u,
        7u,
        0x72u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v26);
    }
    CRecalcProp::SignalRecalcWork((__int64)this, 0);
LABEL_44:
    CRecalcProp::ClearLastInterceptedTopology(this);
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL, v40, v41);
    *((_BYTE *)this + 56) = 0;
    return;
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 70528),
      2u,
      7u,
      0x71u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
}
