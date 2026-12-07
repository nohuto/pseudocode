/*
 * XREFs of NtUserSetWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ConstrainWindowPos
 *     ConstrainWindowSize
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSetWindowPos
 */

BOOL NtUserSetWindowPos(HWND WindowHandle, HWND WindowHandleInsertAfter, LONG X, LONG Y, LONG cx, LONG cy, ULONG Flags)
{
  BOOL v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagWND *v14; // rdi
  int v15; // eax
  ULONG v16; // r14d
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // r12
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v23; // edx
  __int64 v24; // r8
  char v25; // bl
  char v26; // r14
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR v31[2]; // [rsp+60h] [rbp-10h] BYREF
  int v32; // [rsp+B0h] [rbp+40h] BYREF
  int v33; // [rsp+B8h] [rbp+48h] BYREF

  v33 = Y;
  v32 = X;
  v9 = 0;
  BugCheckParameter3[0] = 0LL;
  v10 = EnterCrit(0LL, 0LL);
  v11 = ValidateHwnd((__int64)WindowHandle);
  v14 = (struct tagWND *)v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 40);
    v15 = *(_WORD *)(v13 + 42) & 0x2FFF;
    if ( v15 != 669 && v15 != 671 )
    {
      Win32HM_LockIntoThread<0>(v10, (__int64)v14, v31);
      v16 = Flags;
      if ( (Flags & 0xFFFD9800) != 0 )
      {
        v17 = 1004;
      }
      else
      {
        if ( !(unsigned int)ValidateHWNDIA(
                              (struct tagWND *)WindowHandleInsertAfter,
                              (struct tagWND **)BugCheckParameter3) )
        {
          goto LABEL_31;
        }
        if ( *(char *)(*((_QWORD *)v14 + 5) + 20LL) >= 0 )
        {
          if ( (v16 & 2) == 0 )
          {
            ConstrainWindowPos(&v32, &v33);
          }
          if ( (v16 & 1) == 0 )
          {
            ConstrainWindowSize(&cx, &cy);
          }
          v20 = BugCheckParameter3[0];
          v21 = 0LL;
          if ( BugCheckParameter3[0] - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
          {
            v21 = BugCheckParameter3[0];
          }
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v19);
          if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v14, CurrentThreadDpiAwarenessContext) )
          {
            TransformSWPCoords(v14, &v32, &v33, &cx, &cy, v16);
          }
          if ( (v16 & 0x43) == 0x43
            && (*(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 0x10) == 0
            && ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x40000000)
            && ShellWindowManagement::WindowSubjectToBehavior((__int64)v14, 1LL, 0, 1) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v23, v24);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v25,
                v26,
                *(void **)(UserSessionState + 70528),
                4u,
                0xCu,
                0xBu,
                (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
                v14);
            }
            xxxShowWindowEx(v14, 5u, 0);
            v9 = 1;
          }
          else
          {
            Win32HM_LockIntoThread<1>(v10, v21, (__int64 *)BugCheckParameter3);
            v9 = xxxSetWindowPos(v14, v20, (unsigned int)v32, (unsigned int)v33, cx, cy, v16);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v28);
          }
          goto LABEL_31;
        }
        v17 = 87;
      }
      UserSetLastError(v17);
LABEL_31:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v31, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v9;
}
