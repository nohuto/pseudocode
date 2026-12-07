/*
 * XREFs of ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall IVContainerForegroundSync::xxxIVSyncForeground(IVContainerForegroundSync *this, int a2, __int64 a3)
{
  int v3; // ecx
  char v4; // di
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // rax
  int v14; // edx
  ULONG v15; // ecx
  __int64 *ShellSpecialWindow; // rsi
  __int64 v17; // r8
  char v18; // bp
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // r8
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = (int)WPP_GLOBAL_Control;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x75u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  v8 = W32GetUserSessionState(v3, a2, a3);
  v12 = *(_QWORD *)(v8 + 20664);
  if ( v12 )
  {
    ShellSpecialWindow = (__int64 *)ValidateHwnd(*(_QWORD *)(v8 + 20664));
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v23,
        *(void **)(v24 + 70528),
        4u,
        2u,
        0x77u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v12);
    }
  }
  else
  {
    v13 = W32GetUserSessionState(v10, v9, v11);
    ShellSpecialWindow = (__int64 *)ShellWindowManagement::GetShellSpecialWindow(*(_QWORD *)(v13 + 20312), 0);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v15 = WPP_GLOBAL_Control->Flags[0], (v15 & 2) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *ShellSpecialWindow;
      v20 = W32GetUserSessionState(v15, v14, v17);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v18,
        *(void **)(v20 + 70528),
        4u,
        2u,
        0x76u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v19);
    }
  }
  if ( ShellSpecialWindow )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
      BugCheckParameter3,
      (__int64)ShellSpecialWindow);
    xxxSetForegroundWindowWithOptions((__int64)ShellSpecialWindow, 31LL, 128LL, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  }
}
