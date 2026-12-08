/*
 * XREFs of ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     NtUserApplyWindowAction
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ApplyWindowActionErrorCode@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@W4ApplyWindowActionError@AdvancedWindowPos@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?OnApplyWindowActionReRunRequest@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResolvePublicWindowAction@@YA_NPEAU_WINDOW_ACTION@@PEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@3@@Z
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall WindowActions::xxxApplyAction(
        WindowActions *this,
        struct _WINDOW_ACTION *a2,
        struct _WINDOW_ACTION *a3)
{
  int v5; // r8d
  const struct tagTHREADINFO *v7; // r12
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  char v11; // r15
  char v12; // bl
  struct tagWND *v13; // r14
  __int64 v14; // rdx
  const struct tagTHREADINFO *v15; // r13
  char v16; // bl
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  CRecalcProp *RecalcProperty; // rax
  __int64 v20; // rax
  int v21; // eax
  __int128 v22; // xmm1
  int v23; // r8d
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rdx
  char v27; // [rsp+50h] [rbp-B0h]
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+68h] [rbp-98h] BYREF
  __int128 v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+88h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+A4h] [rbp-5Ch]
  __int128 v37; // [rsp+10Ch] [rbp+Ch]
  __int128 v38; // [rsp+11Ch] [rbp+1Ch]
  int v39; // [rsp+12Ch] [rbp+2Ch]
  __int64 v40; // [rsp+130h] [rbp+30h]
  _BYTE v41[40]; // [rsp+158h] [rbp+58h] BYREF

  if ( (W32GetCurrentThreadDpiAwarenessContext(this) & 0xF) != 2 )
  {
    v5 = 1;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  v7 = PtiCurrent();
  LOBYTE(v9) = IAMThreadAccessGranted(v7, v8);
  v11 = 1;
  if ( v9 )
  {
    v12 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v29, v10);
    v13 = (struct tagWND *)ValidateHwnd((__int64)this);
    if ( (_BYTE)v30 )
    {
      *(_BYTE *)(v29 + 1764) = 1;
    }
  }
  else
  {
    v12 = 0;
    v13 = (struct tagWND *)ValidateHwnd((__int64)this);
  }
  if ( !v13 )
  {
    v5 = 2;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  if ( !IsTopLevelWindow((__int64)v13) )
  {
    v5 = 3;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  v15 = (const struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
  if ( !v12 && v15 != v7 )
  {
    v5 = 5;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  if ( (a2->kinds & 0x200) == 0 )
  {
    v16 = 0;
LABEL_31:
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v35, 0);
    v28 = 0;
    if ( v15 == v7 )
    {
      v36 |= 0x2000u;
    }
    else
    {
      v20 = *((_QWORD *)v13 + 2);
      v36 |= 0x800u;
      v40 = v20;
    }
    if ( (a2->kinds & 0x400) != 0 )
    {
      v21 = 0;
      v22 = 0LL;
      v33 = 0;
      v31 = 0LL;
      v32 = 0LL;
      if ( v15 == v7 )
      {
        if ( !PopFrontSystemOperationData(v13, (struct AdvancedWindowPos::SystemOperationData *)&v31) )
        {
          v23 = 8;
          goto LABEL_44;
        }
        v21 = v33;
        v22 = v32;
      }
      else
      {
        LODWORD(v31) = 1;
      }
      v35 |= 0x400u;
      v38 = v22;
      v39 = v21;
      v37 = v31;
    }
    if ( (!v16
       || CInterceptWindowProp::RestorePendingDisplayChangeInfo(
            v13,
            v15 == v7,
            a2->monitorTopologyId,
            (struct AdvancedWindowPos::CWindowAction *)&v35,
            (enum AdvancedWindowPos::ApplyWindowActionError *)&v28))
      && ResolvePublicWindowAction(
           a2,
           (struct AdvancedWindowPos::CWindowAction *)&v35,
           (enum AdvancedWindowPos::ApplyWindowActionError *)&v28) )
    {
      if ( v15 != v7 && (a2->kinds & 0x10) != 0 && (a2->modifiers & 2) != 0 )
      {
        v35 |= 0x10u;
        v36 |= 2u;
      }
      Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v13, BugCheckParameter3);
      LOBYTE(v29) = 0;
      v30 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v29, v25);
      if ( v15 == v7 )
      {
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v29);
      }
      AdvancedWindowPos::xxxApplyWindowAction((__int64)v13, (__int64)&v35, 0);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v29);
      if ( v16 )
      {
        CInterceptWindowProp::ClearPendingDisplayChangeInfo(v13);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
      v24 = 0;
      goto LABEL_55;
    }
    v23 = v28;
LABEL_44:
    v24 = ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v23);
LABEL_55:
    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v41);
    return v24;
  }
  v16 = 1;
  if ( a2->monitorTopologyId )
  {
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = *(_QWORD *)v13;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v11,
      v27,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0xEu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v17);
  }
  if ( v15 != v7 )
  {
    v5 = 6;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v13, v14);
  if ( !RecalcProperty || !CRecalcProp::OnApplyWindowActionReRunRequest(RecalcProperty, v13) )
  {
    v5 = 7;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  return 0LL;
}
