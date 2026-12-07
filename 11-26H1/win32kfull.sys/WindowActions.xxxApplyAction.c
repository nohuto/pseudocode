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
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  char v13; // r15
  char v14; // bl
  struct tagWND *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  const struct tagTHREADINFO *v19; // r13
  char v20; // bl
  __int64 v21; // rbx
  __int64 UserSessionState; // rax
  CRecalcProp *RecalcProperty; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  int v29; // eax
  __int128 v30; // xmm1
  int v31; // r8d
  unsigned int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  char v39; // [rsp+50h] [rbp-B0h]
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  __int128 v43; // [rsp+68h] [rbp-98h] BYREF
  __int128 v44; // [rsp+78h] [rbp-88h]
  int v45; // [rsp+88h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-70h] BYREF
  int v47; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+A4h] [rbp-5Ch]
  __int128 v49; // [rsp+10Ch] [rbp+Ch]
  __int128 v50; // [rsp+11Ch] [rbp+1Ch]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  __int64 v52; // [rsp+130h] [rbp+30h]
  _BYTE v53[40]; // [rsp+158h] [rbp+58h] BYREF

  if ( (W32GetCurrentThreadDpiAwarenessContext(this) & 0xF) != 2 )
  {
    v5 = 1;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  v7 = PtiCurrent();
  LOBYTE(v11) = IAMThreadAccessGranted(v7, v8, v9, v10);
  v13 = 1;
  if ( v11 )
  {
    v14 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v41, v12);
    v15 = (struct tagWND *)ValidateHwnd((__int64)this);
    if ( (_BYTE)v42 )
    {
      *(_BYTE *)(v41 + 1764) = 1;
    }
  }
  else
  {
    v14 = 0;
    v15 = (struct tagWND *)ValidateHwnd((__int64)this);
  }
  if ( !v15 )
  {
    v5 = 2;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  if ( !IsTopLevelWindow((__int64)v15) )
  {
    v5 = 3;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  v19 = (const struct tagTHREADINFO *)*((_QWORD *)v15 + 2);
  if ( !v14 && v19 != v7 )
  {
    v5 = 5;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  if ( (a2->kinds & 0x200) == 0 )
  {
    v20 = 0;
LABEL_31:
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v47, 0);
    v40 = 0;
    if ( v19 == v7 )
    {
      v48 |= 0x2000u;
    }
    else
    {
      v28 = *((_QWORD *)v15 + 2);
      v48 |= 0x800u;
      v52 = v28;
    }
    if ( (a2->kinds & 0x400) != 0 )
    {
      v29 = 0;
      v30 = 0LL;
      v45 = 0;
      v43 = 0LL;
      v44 = 0LL;
      if ( v19 == v7 )
      {
        if ( !PopFrontSystemOperationData(v15, (struct AdvancedWindowPos::SystemOperationData *)&v43, v26, v27) )
        {
          v31 = 8;
          goto LABEL_44;
        }
        v29 = v45;
        v30 = v44;
      }
      else
      {
        LODWORD(v43) = 1;
      }
      v47 |= 0x400u;
      v50 = v30;
      v51 = v29;
      v49 = v43;
    }
    if ( !v20
      || (LOBYTE(v25) = v19 == v7,
          CInterceptWindowProp::RestorePendingDisplayChangeInfo(
            v15,
            v25,
            a2->monitorTopologyId,
            (struct AdvancedWindowPos::CWindowAction *)&v47,
            (enum AdvancedWindowPos::ApplyWindowActionError *)&v40)) )
    {
      if ( ResolvePublicWindowAction(
             a2,
             (struct AdvancedWindowPos::CWindowAction *)&v47,
             (enum AdvancedWindowPos::ApplyWindowActionError *)&v40) )
      {
        if ( v19 != v7 && (a2->kinds & 0x10) != 0 && (a2->modifiers & 2) != 0 )
        {
          v47 |= 0x10u;
          v48 |= 2u;
        }
        Win32HM_LockIntoThread<0>((__int64)v7, (__int64)v15, BugCheckParameter3);
        LOBYTE(v41) = 0;
        v42 = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v41, v33, v34, v35);
        if ( v19 == v7 )
        {
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v41);
        }
        AdvancedWindowPos::xxxApplyWindowAction((__int64)v15, (__int64)&v47, 0);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v41);
        if ( v20 )
        {
          CInterceptWindowProp::ClearPendingDisplayChangeInfo(v15, v36, v37, v38);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
        v32 = 0;
        goto LABEL_55;
      }
    }
    v31 = v40;
LABEL_44:
    v32 = ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v31);
LABEL_55:
    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v53);
    return v32;
  }
  v20 = 1;
  if ( a2->monitorTopologyId )
  {
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *(_QWORD *)v15;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v13,
      v39,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0xEu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v21);
  }
  if ( v19 != v7 )
  {
    v5 = 6;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(v15, v16, v17, v18);
  if ( !RecalcProperty || !CRecalcProp::OnApplyWindowActionReRunRequest(RecalcProperty, v15, v24) )
  {
    v5 = 7;
    return ApplyWindowActionErrorCode((HWND)this, (__int64)a2, v5);
  }
  return 0LL;
}
