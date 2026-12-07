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

struct tagWND *__fastcall xxxSetParentWorker(struct tagWND *a1, struct tagWND *a2, struct tagWND *a3, __int64 a4)
{
  struct tagWND *v6; // r12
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
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 StyleWindow; // rax
  __int64 v30; // r14
  _DWORD *v31; // r10
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // r9
  __int64 CurrentProcessWin32Process; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  CHECKPOINT *v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // edx
  __int64 v55; // rax
  struct tagWND *v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r9
  __int64 v64; // rax
  struct tagTHREADINFO *v65; // rdx
  struct tagTHREADINFO *v66; // rcx
  unsigned int v67; // r8d
  struct tagWND *v68; // r12
  int v69; // r13d
  __int64 v70; // rdx
  int v71; // ecx
  __int64 v72; // r9
  unsigned __int16 v73; // r10
  struct tagWLDBI *v74; // rdi
  struct tagWND *v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v85; // rdx
  _DWORD v86[2]; // [rsp+50h] [rbp-71h] BYREF
  ULONG_PTR v87[2]; // [rsp+58h] [rbp-69h] BYREF
  int v88; // [rsp+68h] [rbp-59h]
  struct tagWND *v89; // [rsp+70h] [rbp-51h]
  __int64 v90; // [rsp+78h] [rbp-49h]
  char v91[8]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v92; // [rsp+88h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v94[40]; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v95; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v96[8]; // [rsp+D8h] [rbp+17h] BYREF
  int v97; // [rsp+128h] [rbp+67h] BYREF
  struct tagWND *v98; // [rsp+130h] [rbp+6Fh]
  int v99; // [rsp+140h] [rbp+7Fh]

  v99 = a4;
  v98 = a2;
  v87[0] = -1LL;
  v87[1] = 0LL;
  v97 = 0;
  v6 = a3;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v94, a1, (__int64)a3, a4);
  v7 = 0LL;
  if ( a2 != (struct tagWND *)-3LL )
  {
    v7 = a2;
  }
  DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)a1);
  MessageWindow = (struct tagWND *)GetMessageWindow(v9);
  v89 = MessageWindow;
  v12 = MessageWindow;
  if ( a1 == DesktopWindow || a1 == MessageWindow )
  {
    goto LABEL_124;
  }
  if ( !v7 )
  {
    v7 = DesktopWindow;
  }
  if ( v6 && (*((struct tagWND **)v6 + 13) != v7 || v6 == a1) )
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
    && *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) == *(_QWORD *)(*((_QWORD *)v7 + 2) + 456LL)
    && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) ^ *(_BYTE *)(*((_QWORD *)a1 + 5) + 288LL)) & 0xF) != 0
    && !IsChildWindowDpiIsolationEnabled(a1, v7) )
  {
    TraceChildWindowDpiTelemetry((__int64)a1, (__int64)v7, 1);
LABEL_19:
    v14 = 5023;
LABEL_125:
    UserSetLastError(v14);
    goto LABEL_126;
  }
  if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    goto LABEL_19;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v7);
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0LL)
    || (W32GetUserSessionState(v16, v15, v17, v18),
        v19 = xxxShowWindowEx(a1, 0, 0),
        v20 = *((_QWORD *)a1 + 5),
        v21 = v19,
        v88 = v19,
        (*(_BYTE *)(v20 + 31) & 0x10) != 0) )
  {
LABEL_29:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
LABEL_126:
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v94, v11);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v87, v85);
    return 0LL;
  }
  if ( (*(_DWORD *)(v20 + 232) & 2) != 0 )
  {
    DecomposeWindowIfNeeded(a1);
  }
  if ( !(unsigned int)ValidateNewParent(a1, v7, 0LL) )
  {
    if ( v21 )
    {
      if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
      {
        W32GetUserSessionState(v22, v15, v23, v24);
        xxxShowWindowEx(a1, 1u, 0);
      }
    }
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v22, v15, v23, v24);
  v91[0] = 0;
  v92 = 0LL;
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v91, v26, v27, v28);
  StyleWindow = GetStyleWindow((__int64)a1, 2848);
  v30 = *((_QWORD *)a1 + 13);
  v90 = StyleWindow;
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v87, v30);
  v31 = (_DWORD *)*((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(*(_QWORD *)(v30 + 40) + 26LL) & 0x40) != 0 )
  {
    v32 = v31[24];
  }
  else
  {
    v32 = v31[22];
  }
  v86[0] = v32;
  v86[1] = v31[23];
  ScreenToClient(v30, v86);
  if ( *(_DWORD *)(v36 + 236) != 1 )
  {
    if ( v7 != DesktopWindow && v7 != v89 )
    {
      goto LABEL_50;
    }
    SetOrClrWF(1, a1, 0x808u, 1);
  }
  if ( v7 == DesktopWindow )
  {
    if ( (struct tagWND *)v30 != DesktopWindow )
    {
      if ( IsWindowShellCloakedComponentUIAware((const struct tagWND *)v30, 0LL, v34, v35) )
      {
        zzzUpdateWindowCompositionCloak(a1, 0, 2LL, v37);
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      v41 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v41 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( (*(_BYTE *)(v41 + 808) & 0x30) == 0x10 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x40) != 0 )
      {
        zzzUpdateWindowCompositionCloak(a1, 1, 1LL, v40);
      }
      if ( (*((_DWORD *)a1 + 95) & 0x400) != 0 )
      {
        RemoveWindowFullScreen((__int64)a1, v41, v39, v40);
      }
      WindowMargins::CheckForChanges(a1, 3LL, v39, v40);
      v45 = CHECKPOINT::Get(a1, v42, v43, v44);
      if ( v45 )
      {
        CHECKPOINT::SendNormalToDwm(v45, a1, v46, v47);
      }
    }
    goto LABEL_54;
  }
LABEL_50:
  if ( (struct tagWND *)v30 == DesktopWindow )
  {
    LOBYTE(v33) = 1;
    if ( IsWindowShellCloakedComponentUIAware(a1, v33, v34, v35) )
    {
      zzzUpdateWindowCompositionCloak(a1, 1, 2LL, v48);
    }
    ResetWindowTransform((__int64)a1);
    CRecalcProp::s_OnWindowBecomingChild(a1, v49, v50, v51);
    WindowMargins::CheckForChanges(a1, 4LL, v52, v53);
  }
LABEL_54:
  UnlinkWindow(a1, (__int64 *)v30);
  v95 = *(_OWORD *)LockPointer(v96, (__int64)a1 + 104, (__int64)v7);
  HMAssignmentLock((__int64)&v95, 0LL);
  if ( !v7 || (v54 = 1, (*((_DWORD *)v7 + 95) & 0x1000) == 0) )
  {
    v54 = 0;
  }
  SetWindowSubtreeCoreWindowStatus((__int64)a1, v54);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    v55 = *((_QWORD *)a1 + 15);
    if ( v55 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 24LL) & 8) != 0 )
      {
        SetOrClrWF(1, a1, 0x808u, 1);
      }
    }
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) == 0 )
  {
    CalcWindowFullScreen(v56);
    v6 = (struct tagWND *)CalcForegroundInsertAfter((__int64 *)a1, v57, v58, v59);
  }
  LinkWindow(a1, (__int64)v6, (__int64)v7);
  if ( v98 == (struct tagWND *)-3LL )
  {
    LOBYTE(v60) = 1;
    if ( !IsWindowShellCloakedComponentUIAware(a1, v60, v61, v62) )
    {
      zzzUpdateWindowCompositionCloak(a1, 0, 2LL, v63);
    }
  }
  v64 = GetStyleWindow((__int64)a1, 2848);
  if ( v90 )
  {
    if ( v64 )
    {
      if ( v90 != v64 )
      {
        ChangeRedirectionParentInDCEs((__int64)a1, 1);
      }
    }
    else
    {
      UnredirectDCEs((__int64)a1);
    }
  }
  else if ( v64 )
  {
    RedirectDCEs((__int64)a1);
  }
  if ( v7 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4) == 0 )
  {
    SetOrClrWF(1, a1, 0xF04u, 1);
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    if ( *((_QWORD *)a1 + 13) != GetDesktopWindow((__int64)a1) )
    {
      v65 = *(struct tagTHREADINFO **)(v30 + 16);
      v66 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
      if ( v66 != v65 )
      {
        zzzAttachThreadInput(v66, v65, 0);
      }
    }
    if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)a1) && *((_QWORD *)a1 + 2) != *((_QWORD *)v7 + 2) )
    {
      v67 = 1;
      if ( v99 )
      {
        if ( (unsigned int)Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline() )
        {
          LODWORD(v98) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1286);
        }
        v67 = 32769;
      }
      zzzAttachThreadInput(*((struct tagTHREADINFO **)a1 + 2), *((struct tagTHREADINFO **)v7 + 2), v67);
    }
  }
  v68 = v89;
  if ( v7 == v89 || (struct tagWND *)v30 == v89 )
  {
    v69 = 21;
  }
  else
  {
    v69 = 5;
  }
  if ( _bittest((const signed __int32 *)(v30 + 380), 0x13u) || _bittest((const signed __int32 *)a1 + 95, 0x13u) )
  {
    v70 = *((_QWORD *)a1 + 5);
    v71 = *(_DWORD *)(v70 + 288);
    if ( (v71 & 0xF) == 2 && (v71 & 0xF0) == 0x10 )
    {
      *((_DWORD *)a1 + 95) &= ~0x80000u;
    }
    *(_DWORD *)(v70 + 232) &= ~0x400u;
    v69 |= 0x20u;
  }
  if ( !IsTopLevelWindow((__int64)a1) && v7 )
  {
    LOBYTE(v72) = *(_WORD *)(*((_QWORD *)v7 + 5) + 286LL) != v73;
  }
  SetDeferredDpiStateForWindowAndChildren((__int64 *)a1, (unsigned int)v72, 0LL, v72);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v91);
  zzzEndDeferWinEventNotify();
  if ( GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
  {
    xxxTurnOffCompositing((struct tagWND **)a1, 0LL);
  }
  xxxWindowEvent(0x800Fu, (__int64 *)a1, 0, 0, 1);
  if ( !v30 || !v7 || (struct tagWND *)v30 == DesktopWindow || v7 == DesktopWindow )
  {
    v74 = 0LL;
  }
  else if ( *(_QWORD *)(*(_QWORD *)(v30 + 40) + 256LL) == *(_QWORD *)(*((_QWORD *)v7 + 5) + 256LL) )
  {
    v74 = 0LL;
  }
  else
  {
    v74 = BuildWindowListWithDpiBoundaryInfo(a1, (struct tagWND *)v30, 0LL, &v97);
    if ( v97 )
    {
      goto LABEL_109;
    }
  }
  xxxSetWindowPos(a1, 0, 0, v69);
LABEL_109:
  v75 = (struct tagWND *)*((_QWORD *)a1 + 13);
  if ( !v75
    || (((unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) ^ *(_BYTE *)(*((_QWORD *)v75 + 5) + 288LL)) & 0xF) == 0
    || v75 == DesktopWindow
    || v75 == v68
    || IsChildWindowDpiIsolationEnabled(a1, v75) )
  {
    xxxInheritWindowMonitor(a1, 0LL, 0);
  }
  else
  {
    xxxForceUpdateProcessDpiAwarenessContext(a1, *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL) + 288LL));
  }
  if ( v74 )
  {
    xxxUpdateWindowPositionsForDpiBoundaryChange(v74);
    FreeListFree(v74);
  }
  if ( v88 )
  {
    W32GetUserSessionState(v77, v76, v78, v79);
    xxxShowWindowEx(a1, 1u, 0);
  }
  v80 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v87, v76);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v81);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v94, v82);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v87, v83);
  return (struct tagWND *)v80;
}
