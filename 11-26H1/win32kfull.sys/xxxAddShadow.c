/*
 * XREFs of xxxAddShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     IsSysShadow
 *     PopAndFreeW32ThreadLock
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxAddShadow(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r15
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rcx
  int v11; // r12d
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v13; // rcx
  char v14; // r13
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  const struct tagWND **v33; // r15
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v37; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // [rsp+98h] [rbp-19h] BYREF
  struct tagWND *v42; // [rsp+A0h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v45; // [rsp+C8h] [rbp+17h]
  __int64 v46[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 44400) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 64536) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5) + 68148) & 0x80040000) != 0x80040000 )
  {
    return 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    return 0LL;
  }
  if ( IsSysShadow((__int64)a1, v7) )
  {
    return 0LL;
  }
  v8 = Win32AllocPoolZInit(24LL, 1685287765LL);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v9 + 47);
  *((_QWORD *)v9 + 47) = BugCheckParameter2;
  v45 = (__int64)Win32FreePool;
  v10 = *((_QWORD *)a1 + 5);
  BugCheckParameter2[1] = v8;
  v11 = *(_BYTE *)(v10 + 24) & 8 | 0x800A0;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v10);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_9;
  }
  v39 = PsGetCurrentProcessWin32Process(v13);
  v40 = v39;
  if ( v39 )
  {
    v40 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v39 >> 64) & v39;
  }
  v14 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v40) )
  {
LABEL_9:
    v14 = 0;
  }
  v15 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v46, 0LL);
  v18 = *(unsigned __int16 *)(W32GetUserSessionState(v17, v16) + 42510);
  UserSessionState = W32GetUserSessionState(v20, v19);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              v11,
                              (wchar_t *)*(unsigned __int16 *)(UserSessionState + 42510),
                              v18,
                              0LL,
                              0x80000000,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              (__int64 **)v46,
                              0,
                              hModuleWin,
                              0LL,
                              v15,
                              0xA00u,
                              v14,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v46, v23);
  if ( !Window || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
LABEL_22:
    if ( v45 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v24);
    }
    return 0LL;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)Window);
  xxxInheritWindowMonitor(Window, a1, 1);
  v27 = W32GetUserSessionState(v26, v25);
  ++*(_DWORD *)(v27 + 71872);
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 || FindShadow(a1, v28) || !zzzApplyShadow(a1, Window) )
  {
    zzzEndDeferWinEventNotify();
    xxxDestroyWindow(Window);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v37);
    goto LABEL_22;
  }
  v31 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 64504);
  *(_QWORD *)(v8 + 16) = v31;
  v41 = v8;
  v42 = a1;
  *(_QWORD *)(W32GetUserSessionState(v31, v32) + 64504) = v8;
  HMAssignmentLock((__int64)&v41, 0LL);
  v33 = (const struct tagWND **)(v8 + 8);
  v42 = Window;
  v41 = (__int64)v33;
  HMAssignmentLock((__int64)&v41, 0LL);
  if ( IsWindowCloaked(a1) )
  {
    zzzSetWindowCompositionCloak(*v33, 1LL);
  }
  v45 = (__int64)RemoveShadow;
  zzzEndDeferWinEventNotify();
  xxxSetWindowPos(Window, (__int64)a1, 0, 0, 0, 0, 83);
  if ( v45 == -1 )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
  v45 = -1LL;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v34);
  if ( v45 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v35);
  }
  return 1LL;
}
