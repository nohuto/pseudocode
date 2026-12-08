/*
 * XREFs of NtUserApplyWindowAction
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserApplyWindowAction(WindowActions *this, volatile void *Source)
{
  const struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rcx
  struct _WINDOW_ACTION *v6; // r8
  int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // rdx
  char v13; // si
  char v14; // bl
  __int64 UserSessionState; // rax
  int v16; // eax
  __int64 v17; // rdx
  char v18; // si
  char v19; // r12
  __int64 v20; // rdx
  WindowActions *v21; // r14
  char v22; // bl
  void *v23; // r9
  __int64 v24; // rdx
  char v25; // r15
  __int64 v26; // rbx
  void *v27; // r9
  const struct tagTHREADINFO *v28; // r13
  char v29; // bl
  __int64 v30; // rax
  int v31; // r15d
  struct tagWND *v32; // rdx
  struct _WINDOW_ACTION *v33; // r9
  struct tagWND *v34; // rdx
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v38; // [rsp+60h] [rbp-118h] BYREF
  char v39; // [rsp+68h] [rbp-110h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-108h] BYREF
  struct _WINDOW_ACTION Destination; // [rsp+80h] [rbp-F8h] BYREF
  struct _WINDOW_ACTION v42; // [rsp+E0h] [rbp-98h] BYREF

  v4 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  memset_0(&v42, 0, sizeof(v42));
  memset_0(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x60uLL);
  v42 = Destination;
  v7 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = WindowActions::xxxApplyAction(this, &v42, v6);
    if ( v8 )
    {
      v11 = v8;
LABEL_4:
      UserSetLastError(v11);
      goto LABEL_54;
    }
LABEL_53:
    v7 = 1;
    goto LABEL_54;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v5) & 0xF) != 2 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x5Fu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v11 = 5023;
    goto LABEL_4;
  }
  LOBYTE(v16) = IAMThreadAccessGranted(v4, v12);
  if ( v16 )
  {
    v18 = 1;
    v19 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v38, v17);
    v21 = (WindowActions *)ValidateHwnd((__int64)this);
    if ( v39 )
    {
      *(_BYTE *)(v38 + 1764) = 1;
    }
  }
  else
  {
    v19 = 0;
    v21 = (WindowActions *)ValidateHwnd((__int64)this);
    v18 = 1;
  }
  if ( !v21 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v20) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v22,
        v23,
        3u,
        4u,
        0x60u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        this);
    }
LABEL_28:
    v11 = 87;
    goto LABEL_4;
  }
  if ( !IsTopLevelWindow((__int64)v21) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(_QWORD *)v21;
      v27 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v25,
        v27,
        3u,
        4u,
        0x61u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v26);
    }
    goto LABEL_28;
  }
  v28 = (const struct tagTHREADINFO *)*((_QWORD *)v21 + 2);
  if ( v28 != v4 && !v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v29,
        *(void **)(v30 + 70528),
        3u,
        4u,
        0x62u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v11 = 5;
    goto LABEL_4;
  }
  v31 = v42.kinds & 0x400;
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v4, (__int64)v21);
  LOBYTE(v32) = v28 == v4;
  v35 = WindowActions::xxxApplyActionOld(v21, v32, (int *)&v42, v33);
  if ( !v35 )
  {
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64)v34);
    goto LABEL_53;
  }
  if ( !v31 && (v42.kinds & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(v21, v34);
  }
  UserSetLastError(v35);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
LABEL_54:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v7;
}
