/*
 * XREFs of NtUserSuppressWindowDisplayChange
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserSuppressWindowDisplayChange(__int64 a1, int a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rbx
  char v16; // si
  __int64 v17; // rax
  int v18; // ecx
  DesktopRecalc *v19; // rax
  struct tagWND *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // si
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  _BYTE v28[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28, v5, v6, v7);
  v8 = PtiCurrent();
  LOBYTE(v12) = IAMThreadAccessGranted(v8, v9, v10, v11);
  v15 = 0LL;
  if ( v12 )
  {
    v19 = (DesktopRecalc *)ValidateHwnd(a1);
    if ( v19 )
    {
      LOBYTE(v20) = a2 != 0;
      DesktopRecalc::SuppressWindowDisplayChangeWorker(v19, v20, v21, v22);
      v15 = 1LL;
      goto LABEL_21;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v20, v21);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v23,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x64u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a1);
    }
    v18 = 87;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v16,
        *(void **)(v17 + 70528),
        3u,
        4u,
        0x63u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v18 = 5;
  }
  UserSetLastError(v18);
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
  UserSessionSwitchLeaveCrit(v26, v25);
  return v15;
}
