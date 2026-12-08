/*
 * XREFs of ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 *     ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxEndApplyWindowActionOld@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void __fastcall WindowActions::xxxApplyActionAsync(
        WindowActions *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3,
        struct _WINDOW_ACTION *a4)
{
  char v7; // bp
  char v8; // r12
  int v9; // ebx
  int v10; // edi
  __int64 v11; // rsi
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // ebp
  int v17; // esi
  char v18; // al
  struct tagWND *v19; // rdx
  struct CMonitorTopology *v20; // r8
  char v21; // bl
  int v22; // edi
  _BYTE v23[104]; // [rsp+60h] [rbp-68h] BYREF

  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *((_DWORD *)a3 + 1);
    v10 = *(_DWORD *)a3;
    v11 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x88u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v11,
      v10,
      v9);
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v23, this);
  v15 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20312) + 48LL) & 0x400;
  v16 = *(_DWORD *)a3 & 0x400;
  v17 = *((_DWORD *)this + 96) & 0x10;
  if ( !v17 )
  {
    *(_DWORD *)a3 &= ~0x400u;
  }
  v18 = xxxApplyActionAsyncImpl(this, a2, (struct _WINDOW_ACTION *)a3);
  v21 = v18;
  v22 = *(_DWORD *)a3 & 0x200;
  if ( !v15 || v17 && v18 )
  {
    if ( !v22 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    if ( v16 )
    {
      CDwmWindowNotifyBatch::OnExternalSystemOperation((CDwmWindowNotifyBatch *)v23);
    }
    if ( !v22 )
    {
LABEL_22:
      if ( v21 )
      {
        goto LABEL_26;
      }
      goto LABEL_23;
    }
    CDwmWindowNotifyBatch::OnRecalcActionApplied((CDwmWindowNotifyBatch *)v23, *((_DWORD *)a2 + 3), v21);
  }
  if ( v17 )
  {
    goto LABEL_22;
  }
  if ( v21 )
  {
    DesktopRecalc::xxxEndApplyWindowActionOld(this, a2, v20);
    goto LABEL_26;
  }
LABEL_23:
  if ( !v16 && (*(_DWORD *)a3 & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(this, v19);
  }
LABEL_26:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v23, (__int64)v19);
}
