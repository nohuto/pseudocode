/*
 * XREFs of NtUserRegisterForCustomDockTargets
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

_BOOL8 __fastcall NtUserRegisterForCustomDockTargets(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // r8
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  const struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int v15; // edx
  __int64 v16; // r8
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  const struct tagWND *v23; // rbx
  __int64 v24; // r8
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // edx
  MOVESIZEDATA *v33; // rcx
  __int64 v34; // r8
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  bool v38; // al
  __int64 v39; // rdx
  __int64 v40; // rcx
  _BOOL8 v41; // rbx
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  char v46[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v47; // [rsp+58h] [rbp-20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v46, v2, v3, v4);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v5, (_DWORD)WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0x55u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      a1);
  }
  v10 = PtiCurrent();
  LOBYTE(v14) = IAMThreadAccessGranted(v10, v11, v12, v13);
  if ( !v14 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 70528),
        3u,
        1u,
        0x56u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v20 = 5;
    goto LABEL_51;
  }
  v23 = (const struct tagWND *)ValidateHwnd(a1);
  if ( !v23 )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, v24);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 70528),
        3u,
        1u,
        0x57u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v20 = 87;
    goto LABEL_51;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v22, v21, v24) + 20056)
    || (v31 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 20056), !*(_QWORD *)(v31 + 144)) )
  {
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v28, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70528),
        3u,
        1u,
        0x58u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_50;
  }
  v33 = *(MOVESIZEDATA **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v28, v30) + 20056) + 144LL)
                                     + 16LL)
                         + 704LL);
  if ( !v33 )
  {
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v32, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 70528),
        3u,
        1u,
        0x59u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_50;
  }
  v38 = MOVESIZEDATA::SHData_SetCustomDockTargetWindow(v33, v23);
  v41 = v38;
  if ( !v38 )
  {
LABEL_50:
    v20 = 5023;
LABEL_51:
    v41 = 0LL;
    UserSetLastError(v20);
  }
  if ( v46[0] )
  {
    v40 = v47;
    --*(_DWORD *)(v47 + 28);
  }
  UserSessionSwitchLeaveCrit(v40, v39);
  return v41;
}
