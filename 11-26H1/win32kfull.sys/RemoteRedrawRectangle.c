/*
 * XREFs of RemoteRedrawRectangle
 * Callers:
 *     CtxDisplayIOCtl
 *     NtUserRemoteRedrawRectangle
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GetThreadDesktopWindow
 *     vDrvInvalidateRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRedrawWindow
 */

__int64 __fastcall RemoteRedrawRectangle(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v9; // rdx
  struct tagWND *v10; // rbx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = (int)WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xCu,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  result = W32GetUserSessionState(a1, v4, a3);
  if ( !*(_QWORD *)(result + 20320) )
  {
    result = GetThreadDesktopWindow(0LL, v9);
    v10 = (struct tagWND *)result;
    if ( result )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, result);
      v14 = W32GetUserSessionState(v12, v11, v13);
      vDrvInvalidateRect(*(Gre::Base **)(*(_QWORD *)(v14 + 58104) + 40LL), a1);
      xxxRedrawWindow(v10, a1, 0LL, 645LL);
      return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
    }
  }
  return result;
}
