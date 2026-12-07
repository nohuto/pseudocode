/*
 * XREFs of NtUserGetScrollBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     SetLastNtError
 *     W32AttachToProcessAndExecute__lambda_679956ec8699b4d63e5c901704edddc1___
 *     WPP_RECORDER_AND_TRACE_SF_l
 *     WPP_RECORDER_AND_TRACE_SF_lq
 *     xxxGetScrollBarInfo
 */

__int64 __fastcall NtUserGetScrollBarInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // bl
  char v17; // di
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 *v22; // rcx
  __int64 v23; // r15
  __int64 v24; // r8
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  _KPROCESS **v35; // rcx
  _KPROCESS *v36; // rbx
  __int64 v37; // r8
  __int64 v38; // r9
  int ScrollBarInfo; // eax
  __int64 v40; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v43; // [rsp+20h] [rbp-F8h]
  __int64 v44; // [rsp+28h] [rbp-F0h]
  __int64 v45; // [rsp+30h] [rbp-E8h]
  __int64 v46; // [rsp+38h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 *v49; // [rsp+88h] [rbp-90h] BYREF
  int v50; // [rsp+90h] [rbp-88h]
  __int128 *v51; // [rsp+98h] [rbp-80h]
  __int128 v52; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-68h]
  __int128 v54; // [rsp+C0h] [rbp-58h]
  __int64 v55; // [rsp+D0h] [rbp-48h]
  int v56; // [rsp+D8h] [rbp-40h]

  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = (__int64 *)v7;
  if ( v7 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v6, v7);
    if ( a2 == -4 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v12, v14);
        WPP_RECORDER_AND_TRACE_SF_l(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 70528),
          2u,
          9u,
          v45,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    else
    {
      if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(v13, v12, v14, v15)
        || (v22 = *(__int64 **)(v10[2] + 456), v23 = *v22, PsGetCurrentProcess(v22, v19, v20, v21) != v23) )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
        ProbeForWrite(a3, 0x3CuLL, CurrentProcessWow64Process != 0 ? 1 : 4);
        LODWORD(v52) = *a3;
        if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(
                              (unsigned int)v52,
                              v29,
                              v30,
                              v31)
          || (v35 = *(_KPROCESS ***)(v10[2] + 456),
              v36 = *v35,
              (_KPROCESS *)PsGetCurrentProcess(v35, v32, v33, v34) == v36) )
        {
          ScrollBarInfo = xxxGetScrollBarInfo(v10, a2, (int *)&v52);
        }
        else
        {
          v49 = v10;
          v50 = a2;
          v51 = &v52;
          ScrollBarInfo = W32AttachToProcessAndExecute__lambda_679956ec8699b4d63e5c901704edddc1_(
                            v36,
                            (__int64)&v49,
                            v37,
                            v38);
        }
        v11 = ScrollBarInfo;
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v40);
        if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v10, CurrentThreadDpiAwarenessContext) )
        {
          TransformRectBetweenCoordinateSpaces((__int64)&v52 + 4, (__int64)&v52 + 4, 0LL, (__int64)v10);
        }
        if ( v11 )
        {
          *(_OWORD *)a3 = v52;
          *((_OWORD *)a3 + 1) = v53;
          *((_OWORD *)a3 + 2) = v54;
          *((_QWORD *)a3 + 6) = v55;
          a3[14] = v56;
        }
        goto LABEL_13;
      }
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v12, v24);
        WPP_RECORDER_AND_TRACE_SF_lq(WPP_GLOBAL_Control->Logger, v25, v26, *(void **)(v27 + 70528), v43, v44, v45, v46);
      }
    }
    v11 = 0;
LABEL_13:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    goto LABEL_32;
  }
  v11 = 0;
LABEL_32:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v11;
}
