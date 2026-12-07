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
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // si
  char v16; // bl
  __int64 UserSessionState; // rax
  int v18; // eax
  __int64 v19; // rdx
  char v20; // si
  char v21; // r12
  int v22; // edx
  __int64 v23; // r8
  WindowActions *v24; // r14
  char v25; // bl
  void *v26; // r9
  int v27; // edx
  __int64 v28; // r8
  char v29; // r15
  __int64 v30; // rbx
  void *v31; // r9
  const struct tagTHREADINFO *v32; // r13
  char v33; // bl
  __int64 v34; // rax
  int v35; // r15d
  struct tagWND *v36; // rdx
  struct _WINDOW_ACTION *v37; // r9
  struct tagWND *v38; // rdx
  int v39; // ebx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v44; // [rsp+60h] [rbp-118h] BYREF
  char v45; // [rsp+68h] [rbp-110h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-108h] BYREF
  struct _WINDOW_ACTION Destination; // [rsp+80h] [rbp-F8h] BYREF
  struct _WINDOW_ACTION v48; // [rsp+E0h] [rbp-98h] BYREF

  v4 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  memset_0(&v48, 0, sizeof(v48));
  memset_0(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x60uLL);
  v48 = Destination;
  v7 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = WindowActions::xxxApplyAction(this, &v48, v6);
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
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x5Fu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v11 = 5023;
    goto LABEL_4;
  }
  LOBYTE(v18) = IAMThreadAccessGranted(v4, v12, v13, v14);
  if ( v18 )
  {
    v20 = 1;
    v21 = 1;
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v44, v19);
    v24 = (WindowActions *)ValidateHwnd((__int64)this);
    if ( v45 )
    {
      *(_BYTE *)(v44 + 1764) = 1;
    }
  }
  else
  {
    v21 = 0;
    v24 = (WindowActions *)ValidateHwnd((__int64)this);
    v20 = 1;
  }
  if ( !v24 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v20 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v22, v23) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v25,
        v26,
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
  if ( !IsTopLevelWindow((__int64)v24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v20 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = *(_QWORD *)v24;
      v31 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v27, v28) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        v29,
        v31,
        3u,
        4u,
        0x61u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v30);
    }
    goto LABEL_28;
  }
  v32 = (const struct tagTHREADINFO *)*((_QWORD *)v24 + 2);
  if ( v32 != v4 && !v21 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v20 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v27, v28);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v33,
        *(void **)(v34 + 70528),
        3u,
        4u,
        0x62u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v11 = 5;
    goto LABEL_4;
  }
  v35 = v48.kinds & 0x400;
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v4, (__int64)v24);
  LOBYTE(v36) = v32 == v4;
  v39 = WindowActions::xxxApplyActionOld(v24, v36, (int *)&v48, v37);
  if ( !v39 )
  {
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64)v38);
    goto LABEL_53;
  }
  if ( !v35 && (v48.kinds & 0x400) != 0 )
  {
    WindowActions::RemoveLastSystemOperationData(v24, v38, v40, v41);
  }
  UserSetLastError(v39);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v42);
LABEL_54:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v7;
}
