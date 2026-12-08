/*
 * XREFs of ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callers:
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     NtUserSetParent
 *     xxxSetBridgeWindowChild
 *     xxxSetModernAppWindow
 *     xxxSetWindowData
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _ScreenToClient
 *     _SetDeferredDpiStateForWindowAndChildren
 *     CalcForegroundInsertAfter
 *     CalcWindowFullScreen
 *     ChangeRedirectionParentInDCEs
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 *     GetMessageWindow
 *     GetStyleWindow
 *     HasMessageRootWindow
 *     IsImmersiveAppIORestricted
 *     LinkWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RedirectDCEs
 *     RemoveWindowFullScreen
 *     ResetWindowTransform
 *     SetOrClrWF
 *     SetWindowSubtreeCoreWindowStatus
 *     UnlinkWindow
 *     UnredirectDCEs
 *     UserSetLastError
 *     ValidateNewParent
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 *     xxxTurnOffCompositing
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

struct tagWND *__fastcall xxxSetParentWorker(struct tagWND **a1, struct tagWND *a2, struct tagWND **a3, int a4)
{
  struct tagWND *v7; // rdi
  struct tagWND *DesktopWindow; // r15
  __int64 v9; // rcx
  struct tagWND *MessageWindow; // rax
  __int64 v11; // rdx
  struct tagWND *v12; // rsi
  struct tagTHREADINFO *v13; // rax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  struct tagWND *v18; // rcx
  int v19; // esi
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 StyleWindow; // rax
  __int64 v24; // r14
  struct tagWND *v25; // r10
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r10
  __int64 CurrentProcessWin32Process; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  CHECKPOINT *v32; // rax
  __int64 v33; // rdx
  int v34; // edx
  struct tagWND *v35; // rax
  struct tagWND *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  struct tagTHREADINFO *v39; // rdx
  struct tagTHREADINFO *v40; // rcx
  unsigned int v41; // r8d
  struct tagWND *v42; // r12
  int v43; // r13d
  struct tagWND *v44; // rdx
  int v45; // ecx
  unsigned int v46; // r9d
  unsigned __int16 v47; // r10
  struct tagWLDBI *v48; // rdi
  struct tagWND *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v57; // rdx
  _DWORD v58[2]; // [rsp+50h] [rbp-71h] BYREF
  ULONG_PTR v59[2]; // [rsp+58h] [rbp-69h] BYREF
  int v60; // [rsp+68h] [rbp-59h]
  struct tagWND *v61; // [rsp+70h] [rbp-51h]
  __int64 v62; // [rsp+78h] [rbp-49h]
  char v63[8]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v64; // [rsp+88h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v66[40]; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v67; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v68[8]; // [rsp+D8h] [rbp+17h] BYREF
  int v69; // [rsp+128h] [rbp+67h] BYREF
  struct tagWND *v70; // [rsp+130h] [rbp+6Fh]
  int v71; // [rsp+140h] [rbp+7Fh]

  v71 = a4;
  v70 = a2;
  v59[0] = -1LL;
  v59[1] = 0LL;
  v69 = 0;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v66, (struct tagWND *)a1);
  v7 = 0LL;
  if ( a2 != (struct tagWND *)-3LL )
  {
    v7 = a2;
  }
  DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)a1);
  MessageWindow = (struct tagWND *)GetMessageWindow(v9);
  v61 = MessageWindow;
  v12 = MessageWindow;
  if ( a1 == (struct tagWND **)DesktopWindow || a1 == (struct tagWND **)MessageWindow )
  {
    goto LABEL_124;
  }
  if ( !v7 )
  {
    v7 = DesktopWindow;
  }
  if ( a3 && (a3[13] != v7 || a3 == a1) )
  {
    goto LABEL_126;
  }
  v13 = PtiCurrent();
  if ( IsImmersiveAppIORestricted(*((_QWORD *)v13 + 57))
    && (unsigned int)HasMessageRootWindow(a1)
    && !(unsigned int)HasMessageRootWindow(v7) )
  {
LABEL_124:
    v14 = 5;
    goto LABEL_125;
  }
  if ( v7 != DesktopWindow
    && v7 != v12
    && *((_QWORD *)a1[2] + 57) == *(_QWORD *)(*((_QWORD *)v7 + 2) + 456LL)
    && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) ^ *((_BYTE *)a1[5] + 288)) & 0xF) != 0
    && !IsChildWindowDpiIsolationEnabled((struct tagWND *)a1, v7) )
  {
    TraceChildWindowDpiTelemetry((__int64)a1, (__int64)v7, 1);
LABEL_19:
    v14 = 5023;
LABEL_125:
    UserSetLastError(v14);
    goto LABEL_126;
  }
  if ( ((_DWORD)a1[48] & 0x10) != 0 )
  {
    goto LABEL_19;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v7);
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0)
    || (W32GetUserSessionState(v16, v15),
        v17 = xxxShowWindowEx((const struct tagWND *)a1, 0, 0),
        v18 = a1[5],
        v19 = v17,
        v60 = v17,
        (*((_BYTE *)v18 + 31) & 0x10) != 0) )
  {
LABEL_29:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
LABEL_126:
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v66, v11);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v59, v57);
    return 0LL;
  }
  if ( (*((_DWORD *)v18 + 58) & 2) != 0 )
  {
    DecomposeWindowIfNeeded((struct tagWND *)a1);
  }
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0) )
  {
    if ( v19 )
    {
      if ( *((char *)a1[5] + 19) >= 0 )
      {
        W32GetUserSessionState(v20, v15);
        xxxShowWindowEx((const struct tagWND *)a1, 1u, 0);
      }
    }
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v20, v15);
  v63[0] = 0;
  v64 = 0LL;
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v63, v22);
  StyleWindow = GetStyleWindow((__int64)a1, 2848);
  v24 = (__int64)a1[13];
  v62 = StyleWindow;
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v59, v24);
  v25 = a1[5];
  if ( (*(_BYTE *)(*(_QWORD *)(v24 + 40) + 26LL) & 0x40) != 0 )
  {
    v26 = *((_DWORD *)v25 + 24);
  }
  else
  {
    v26 = *((_DWORD *)v25 + 22);
  }
  v58[0] = v26;
  v58[1] = *((_DWORD *)v25 + 23);
  ScreenToClient(v24, v58);
  if ( *(_DWORD *)(v28 + 236) != 1 )
  {
    if ( v7 != DesktopWindow && v7 != v61 )
    {
      goto LABEL_50;
    }
    SetOrClrWF(1, (struct tagWND *)a1, 0x808u, 1);
  }
  if ( v7 == DesktopWindow )
  {
    if ( (struct tagWND *)v24 != DesktopWindow )
    {
      if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)v24, 0LL) )
      {
        zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2);
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      v30 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v30 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( (*(_BYTE *)(v30 + 808) & 0x30) == 0x10 && (*((_BYTE *)a1[5] + 233) & 0x40) != 0 )
      {
        zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 1, 1);
      }
      if ( (*((_DWORD *)a1 + 95) & 0x400) != 0 )
      {
        RemoveWindowFullScreen((__int64)a1);
      }
      WindowMargins::CheckForChanges((struct tagWND *)a1, 3LL);
      v32 = CHECKPOINT::Get((const struct tagWND *)a1, v31);
      if ( v32 )
      {
        CHECKPOINT::SendNormalToDwm(v32, (const struct tagWND *)a1);
      }
    }
    goto LABEL_54;
  }
LABEL_50:
  if ( (struct tagWND *)v24 == DesktopWindow )
  {
    LOBYTE(v27) = 1;
    if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)a1, v27) )
    {
      zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 1, 2);
    }
    ResetWindowTransform((__int64)a1);
    CRecalcProp::s_OnWindowBecomingChild((struct tagWND *)a1, v33);
    WindowMargins::CheckForChanges((struct tagWND *)a1, 4LL);
  }
LABEL_54:
  UnlinkWindow((struct tagWND *)a1, (__int64 *)v24);
  v67 = *(_OWORD *)LockPointer(v68, (__int64)(a1 + 13), (__int64)v7);
  HMAssignmentLock((__int64)&v67, 0LL);
  if ( !v7 || (v34 = 1, (*((_DWORD *)v7 + 95) & 0x1000) == 0) )
  {
    v34 = 0;
  }
  SetWindowSubtreeCoreWindowStatus((__int64)a1, v34);
  if ( (*((_BYTE *)a1[5] + 31) & 0x40) != 0 )
  {
    v35 = a1[15];
    if ( v35 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v35 + 5) + 24LL) & 8) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0x808u, 1);
      }
    }
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*((_BYTE *)a1[5] + 24) & 8) == 0 )
  {
    CalcWindowFullScreen(v36);
    a3 = (struct tagWND **)CalcForegroundInsertAfter((__int64 *)a1);
  }
  LinkWindow((struct tagWND *)a1, (__int64)a3, (__int64)v7);
  if ( v70 == (struct tagWND *)-3LL )
  {
    LOBYTE(v37) = 1;
    if ( !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a1, v37) )
    {
      zzzUpdateWindowCompositionCloak((const struct tagWND *)a1, 0, 2);
    }
  }
  v38 = GetStyleWindow((__int64)a1, 2848);
  if ( v62 )
  {
    if ( v38 )
    {
      if ( v62 != v38 )
      {
        ChangeRedirectionParentInDCEs((__int64)a1, 1);
      }
    }
    else
    {
      UnredirectDCEs((__int64)a1);
    }
  }
  else if ( v38 )
  {
    RedirectDCEs((__int64)a1);
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*((_BYTE *)a1[5] + 31) & 4) == 0 )
  {
    SetOrClrWF(1, (struct tagWND *)a1, 0xF04u, 1);
    zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)a1, 1LL, 0LL);
  }
  if ( (*((_BYTE *)a1[5] + 31) & 0xC0) == 0x40 )
  {
    if ( a1[13] != (struct tagWND *)GetDesktopWindow((__int64)a1) )
    {
      v39 = *(struct tagTHREADINFO **)(v24 + 16);
      v40 = a1[2];
      if ( v40 != v39 )
      {
        zzzAttachThreadInput(v40, v39, 0);
      }
    }
    if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)a1) && a1[2] != *((struct tagWND **)v7 + 2) )
    {
      v41 = 1;
      if ( v71 )
      {
        if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
        {
          LODWORD(v70) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1286);
        }
        v41 = 32769;
      }
      zzzAttachThreadInput(a1[2], *((struct tagTHREADINFO **)v7 + 2), v41);
    }
  }
  v42 = v61;
  if ( v7 == v61 || (struct tagWND *)v24 == v61 )
  {
    v43 = 21;
  }
  else
  {
    v43 = 5;
  }
  if ( _bittest((const signed __int32 *)(v24 + 380), 0x13u) || _bittest((const signed __int32 *)a1 + 95, 0x13u) )
  {
    v44 = a1[5];
    v45 = *((_DWORD *)v44 + 72);
    if ( (v45 & 0xF) == 2 && (v45 & 0xF0) == 0x10 )
    {
      *((_DWORD *)a1 + 95) &= ~0x80000u;
    }
    *((_DWORD *)v44 + 58) &= ~0x400u;
    v43 |= 0x20u;
  }
  if ( !IsTopLevelWindow((__int64)a1) && v7 )
  {
    LOBYTE(v46) = *(_WORD *)(*((_QWORD *)v7 + 5) + 286LL) != v47;
  }
  SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, v46, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v63);
  zzzEndDeferWinEventNotify();
  if ( GetStyleWindow((__int64)a1[13], 2818) )
  {
    xxxTurnOffCompositing(a1, 0LL);
  }
  xxxWindowEvent(0x800Fu, (__int64 *)a1, 0, 0, 1);
  if ( !v24 || !v7 || (struct tagWND *)v24 == DesktopWindow || v7 == DesktopWindow )
  {
    v48 = 0LL;
  }
  else if ( *(_QWORD *)(*(_QWORD *)(v24 + 40) + 256LL) == *(_QWORD *)(*((_QWORD *)v7 + 5) + 256LL) )
  {
    v48 = 0LL;
  }
  else
  {
    v48 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)a1, (struct tagWND *)v24, 0LL, &v69);
    if ( v69 )
    {
      goto LABEL_109;
    }
  }
  xxxSetWindowPos((struct tagWND *)a1, 0, 0, v43);
LABEL_109:
  v49 = a1[13];
  if ( !v49
    || (((unsigned __int8)*((_DWORD *)a1[5] + 72) ^ *(_BYTE *)(*((_QWORD *)v49 + 5) + 288LL)) & 0xF) == 0
    || v49 == DesktopWindow
    || v49 == v42
    || IsChildWindowDpiIsolationEnabled((struct tagWND *)a1, v49) )
  {
    xxxInheritWindowMonitor((struct tagWND *)a1, 0LL, 0);
  }
  else
  {
    xxxForceUpdateProcessDpiAwarenessContext((struct tagWND *)a1, *(_DWORD *)(*((_QWORD *)a1[13] + 5) + 288LL));
  }
  if ( v48 )
  {
    xxxUpdateWindowPositionsForDpiBoundaryChange(v48);
    FreeListFree(v48);
  }
  if ( v60 )
  {
    W32GetUserSessionState(v51, v50);
    xxxShowWindowEx((const struct tagWND *)a1, 1u, 0);
  }
  v52 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v59, v50);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v53);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v66, v54);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v59, v55);
  return (struct tagWND *)v52;
}
