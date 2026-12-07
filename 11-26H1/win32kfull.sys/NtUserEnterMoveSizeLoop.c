/*
 * XREFs of NtUserEnterMoveSizeLoop
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     _IsTopLevelWindow
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall NtUserEnterMoveSizeLoop(__int64 a1, struct tagWND *a2, unsigned int a3)
{
  MoveSizeApi *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  struct tagTHREADINFO *v11; // rbp
  int v12; // edx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // r8
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // di
  char v21; // r14
  int v22; // ebx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r15
  int v28; // r12d
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  char v40; // bl
  char v41; // di
  __int64 UserSessionState; // rax
  __int64 v43; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = (MoveSizeApi *)EnterCrit(0LL, 0LL);
  v7 = ValidateHwndStrict(a1);
  v10 = 0LL;
  v11 = (struct tagTHREADINFO *)v7;
  if ( v7 )
  {
    Win32HM_LockIntoThread<0>((__int64)v6, v7, BugCheckParameter3);
    if ( a3 - 1 > 8 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v40 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(UserSessionState + 70528),
          3u,
          1u,
          0x65u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a3);
      }
      goto LABEL_56;
    }
    if ( !IsTopLevelWindow((__int64)v11) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v14, v15);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 70528),
          3u,
          1u,
          0x66u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
LABEL_56:
      v24 = 87;
      goto LABEL_57;
    }
    v19 = *((_QWORD *)v11 + 2);
    if ( *(_QWORD *)(v19 + 456) != *((_QWORD *)v6 + 57) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v20 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 332LL);
        v23 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v14, v15);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v23 + 70528),
          3u,
          1u,
          0x67u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1,
          v22);
      }
LABEL_19:
      v24 = 5;
LABEL_57:
      UserSetLastError(v24);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v43);
      goto LABEL_58;
    }
    v27 = W32GetCurrentThreadDpiAwarenessContext(v19) & 0xF;
    v28 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 288LL) & 0xF;
    if ( (_DWORD)v27 != v28 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 70528),
          3u,
          1u,
          0x68u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v27,
          v28);
      }
      goto LABEL_19;
    }
    if ( *((_QWORD *)v6 + 88) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v32 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 70528),
          3u,
          1u,
          0x69u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      v24 = 5023;
      goto LABEL_57;
    }
    if ( *((MoveSizeApi **)v11 + 2) == v6 )
    {
      MoveSizeApi::xxxEnterMoveSizeLoopOnThread(v6, v11, a2, (struct tagPOINT)a3);
    }
    else if ( !MoveSizeApi::PostAsyncMoveSize(v6, v11, a2, (struct tagPOINT)a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v37 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v35, v36);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 70528),
          2u,
          1u,
          0x6Au,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      v24 = 14;
      goto LABEL_57;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v35);
    v10 = 1LL;
  }
LABEL_58:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
