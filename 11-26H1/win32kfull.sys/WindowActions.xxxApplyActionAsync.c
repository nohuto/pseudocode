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
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r9
  int v18; // r12d
  int v19; // ebp
  int v20; // esi
  char v21; // al
  struct tagWND *v22; // rdx
  struct CMonitorTopology *v23; // r8
  __int64 v24; // r9
  char v25; // bl
  int v26; // edi
  _BYTE v27[104]; // [rsp+60h] [rbp-68h] BYREF

  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *((_DWORD *)a3 + 1);
    v10 = *(_DWORD *)a3;
    v11 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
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
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v27, this, (__int64)a3, (__int64)a4);
  v18 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 20312) + 48LL) & 0x400;
  v19 = *(_DWORD *)a3 & 0x400;
  v20 = *((_DWORD *)this + 96) & 0x10;
  if ( !v20 )
  {
    *(_DWORD *)a3 &= ~0x400u;
  }
  v21 = xxxApplyActionAsyncImpl(this, a2, (struct _WINDOW_ACTION *)a3, v17);
  v25 = v21;
  v26 = *(_DWORD *)a3 & 0x200;
  if ( !v18 || v20 && v21 )
  {
    if ( !v26 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    if ( v19 )
    {
      CDwmWindowNotifyBatch::OnExternalSystemOperation((CDwmWindowNotifyBatch *)v27, (__int64)v22, (__int64)v23, v24);
    }
    if ( !v26 )
    {
LABEL_22:
      if ( v25 )
      {
        goto LABEL_26;
      }
      goto LABEL_23;
    }
    LOBYTE(v23) = v25;
    CDwmWindowNotifyBatch::OnRecalcActionApplied((CDwmWindowNotifyBatch *)v27, *((_DWORD *)a2 + 3), (__int64)v23, v24);
  }
  if ( v20 )
  {
    goto LABEL_22;
  }
  if ( v25 )
  {
    DesktopRecalc::xxxEndApplyWindowActionOld(this, a2, v23, v24);
    goto LABEL_26;
  }
LABEL_23:
  if ( !v19 && (*(_DWORD *)a3 & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(this, v22, (__int64)v23, v24);
  }
LABEL_26:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v27, (__int64)v22);
}
