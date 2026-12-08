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
  const struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  char v11; // si
  __int64 v12; // rax
  int v13; // ecx
  DesktopRecalc *v14; // rax
  struct tagWND *v15; // rdx
  char v16; // si
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _BYTE v21[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v5);
  v6 = PtiCurrent();
  LOBYTE(v8) = IAMThreadAccessGranted(v6, v7);
  v10 = 0LL;
  if ( v8 )
  {
    v14 = (DesktopRecalc *)ValidateHwnd(a1);
    if ( v14 )
    {
      LOBYTE(v15) = a2 != 0;
      DesktopRecalc::SuppressWindowDisplayChangeWorker(v14, v15);
      v10 = 1LL;
      goto LABEL_21;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v16,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x64u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a1);
    }
    v13 = 87;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v11,
        *(void **)(v12 + 70528),
        3u,
        4u,
        0x63u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v13 = 5;
  }
  UserSetLastError(v13);
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
  UserSessionSwitchLeaveCrit(v19, v18);
  return v10;
}
