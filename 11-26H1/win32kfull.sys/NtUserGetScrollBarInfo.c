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
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rcx
  __int64 v20; // r15
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  _KPROCESS **v28; // rcx
  _KPROCESS *v29; // rbx
  __int64 v30; // r8
  __int64 v31; // r9
  int ScrollBarInfo; // eax
  __int64 v33; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v36; // [rsp+20h] [rbp-F8h]
  __int64 v37; // [rsp+28h] [rbp-F0h]
  __int64 v38; // [rsp+30h] [rbp-E8h]
  __int64 v39; // [rsp+38h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 *v42; // [rsp+88h] [rbp-90h] BYREF
  int v43; // [rsp+90h] [rbp-88h]
  __int128 *v44; // [rsp+98h] [rbp-80h]
  __int128 v45; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-68h]
  __int128 v47; // [rsp+C0h] [rbp-58h]
  __int64 v48; // [rsp+D0h] [rbp-48h]
  int v49; // [rsp+D8h] [rbp-40h]

  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0;
  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = (__int64 *)v7;
  if ( v7 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v6, v7);
    if ( a2 == -4 )
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v12);
        WPP_RECORDER_AND_TRACE_SF_l(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 70528),
          2u,
          9u,
          v38,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    else
    {
      if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
        || (v19 = *(__int64 **)(v10[2] + 456), v20 = *v19, PsGetCurrentProcess(v19, v16, v17, v18) != v20) )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
        ProbeForWrite(a3, 0x3CuLL, CurrentProcessWow64Process != 0 ? 1 : 4);
        LODWORD(v45) = *a3;
        if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
          || (v28 = *(_KPROCESS ***)(v10[2] + 456),
              v29 = *v28,
              (_KPROCESS *)PsGetCurrentProcess(v28, v25, v26, v27) == v29) )
        {
          ScrollBarInfo = xxxGetScrollBarInfo(v10, a2, (int *)&v45);
        }
        else
        {
          v42 = v10;
          v43 = a2;
          v44 = &v45;
          ScrollBarInfo = W32AttachToProcessAndExecute__lambda_679956ec8699b4d63e5c901704edddc1_(
                            v29,
                            (__int64)&v42,
                            v30,
                            v31);
        }
        v11 = ScrollBarInfo;
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v33);
        if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v10, CurrentThreadDpiAwarenessContext) )
        {
          TransformRectBetweenCoordinateSpaces((__int64)&v45 + 4, (__int64)&v45 + 4, 0LL, (__int64)v10);
        }
        if ( v11 )
        {
          *(_OWORD *)a3 = v45;
          *((_OWORD *)a3 + 1) = v46;
          *((_OWORD *)a3 + 2) = v47;
          *((_QWORD *)a3 + 6) = v48;
          a3[14] = v49;
        }
        goto LABEL_13;
      }
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v12);
        WPP_RECORDER_AND_TRACE_SF_lq(WPP_GLOBAL_Control->Logger, v21, v22, *(void **)(v23 + 70528), v36, v37, v38, v39);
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
