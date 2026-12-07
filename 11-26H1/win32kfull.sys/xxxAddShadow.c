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

__int64 __fastcall xxxAddShadow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r15
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rcx
  int v19; // r12d
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v21; // rcx
  char v22; // r13
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  const struct tagWND **v55; // r15
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v61; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // [rsp+98h] [rbp-19h] BYREF
  struct tagWND *v66; // [rsp+A0h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v69; // [rsp+C8h] [rbp+17h]
  __int64 v70[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 44400) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 64536) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 68148) & 0x80040000) != 0x80040000 )
  {
    return 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
    return 0LL;
  }
  if ( IsSysShadow((__int64)a1, v13, v14, v15) )
  {
    return 0LL;
  }
  v16 = Win32AllocPoolZInit(24LL, 1685287765LL);
  if ( !v16 )
  {
    return 0LL;
  }
  v17 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v17 + 47);
  *((_QWORD *)v17 + 47) = BugCheckParameter2;
  v69 = (__int64)Win32FreePool;
  v18 = *((_QWORD *)a1 + 5);
  BugCheckParameter2[1] = v16;
  v19 = *(_BYTE *)(v18 + 24) & 8 | 0x800A0;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v18);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_9;
  }
  v63 = PsGetCurrentProcessWin32Process(v21);
  v64 = v63;
  if ( v63 )
  {
    v64 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v63 >> 64) & v63;
  }
  v22 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v64) )
  {
LABEL_9:
    v22 = 0;
  }
  v23 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v70, 0LL);
  v28 = *(unsigned __int16 *)(W32GetUserSessionState(v25, v24, v26, v27) + 42510);
  UserSessionState = W32GetUserSessionState(v30, v29, v31, v32);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              v19,
                              (wchar_t *)*(unsigned __int16 *)(UserSessionState + 42510),
                              v28,
                              0LL,
                              0x80000000,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              (__int64 **)v70,
                              0,
                              hModuleWin,
                              0LL,
                              v23,
                              0xA00u,
                              v22,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v70, v35);
  if ( !Window || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0 )
  {
LABEL_22:
    if ( v69 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v36);
    }
    return 0LL;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)Window);
  xxxInheritWindowMonitor(Window, a1, 1);
  v41 = W32GetUserSessionState(v38, v37, v39, v40);
  ++*(_DWORD *)(v41 + 71872);
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0
    || FindShadow(a1, v42, v43, v44)
    || !zzzApplyShadow(a1, Window, v45, v46) )
  {
    zzzEndDeferWinEventNotify();
    xxxDestroyWindow(Window);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v61);
    goto LABEL_22;
  }
  v51 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49, v50) + 64504);
  *(_QWORD *)(v16 + 16) = v51;
  v65 = v16;
  v66 = a1;
  *(_QWORD *)(W32GetUserSessionState(v51, v52, v53, v54) + 64504) = v16;
  HMAssignmentLock((__int64)&v65, 0LL);
  v55 = (const struct tagWND **)(v16 + 8);
  v66 = Window;
  v65 = (__int64)v55;
  HMAssignmentLock((__int64)&v65, 0LL);
  if ( IsWindowCloaked(a1) )
  {
    zzzSetWindowCompositionCloak(*v55, 1LL, v56, v57);
  }
  v69 = (__int64)RemoveShadow;
  zzzEndDeferWinEventNotify();
  xxxSetWindowPos(Window, 0, 0, 83);
  if ( v69 == -1 )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
  v69 = -1LL;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v58);
  if ( v69 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v59);
  }
  return 1LL;
}
