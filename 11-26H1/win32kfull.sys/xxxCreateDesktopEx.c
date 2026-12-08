/*
 * XREFs of xxxCreateDesktopEx
 * Callers:
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     EditionCreateDesktopEntryPoint
 *     xxxConnectService
 *     xxxResolveDesktop
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ?CleanupDirtyDesktops@@YAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _CloseDesktop
 *     CloseProtectedHandle
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 *     GetPhysicalScreenRect
 *     LinkWindow
 *     MapDesktop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OpenDesktopCompletion
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzSetDesktop
 */

__int64 __fastcall xxxCreateDesktopEx(__int64 a1, char a2, int a3, int a4, HANDLE *a5, int a6)
{
  struct tagWND *Window; // r13
  struct tagTHREADINFO *v10; // rsi
  int v11; // r12d
  __int64 v12; // r8
  NTSTATUS v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  PVOID v19; // r15
  __int64 v20; // rdx
  struct tagWINDOWSTATION *v21; // rbx
  __int64 v22; // r12
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 **v29; // rax
  __int64 v30; // rbx
  void *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  int v36; // edi
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // di
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  struct tagWND *v58; // rbx
  __int64 v59; // rdx
  int v60; // ecx
  __int64 *v61; // rdi
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  volatile signed __int32 *v69; // rcx
  __int64 v70; // rax
  struct tagWINDOWSTATION *v71; // rdx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 i; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  void *v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  struct tagWND *v98; // rbx
  char v99; // bl
  char v100; // r12
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r12
  __int64 v107; // rdx
  __int64 **v108; // rax
  __int64 v109; // rbx
  void *v110; // rax
  __int64 v111; // rdx
  PVOID *Object; // [rsp+20h] [rbp-1E8h]
  char v114; // [rsp+90h] [rbp-178h]
  bool v115; // [rsp+91h] [rbp-177h]
  HANDLE Handle; // [rsp+98h] [rbp-170h] BYREF
  LARGE_INTEGER Timeout[2]; // [rsp+A0h] [rbp-168h] BYREF
  unsigned int v118; // [rsp+B0h] [rbp-158h]
  struct tagWND *v119; // [rsp+B8h] [rbp-150h]
  BOOL v120; // [rsp+C0h] [rbp-148h]
  signed __int32 v121; // [rsp+C4h] [rbp-144h]
  int v122; // [rsp+C8h] [rbp-140h]
  _BYTE v123[32]; // [rsp+D0h] [rbp-138h] BYREF
  struct tagWINDOWSTATION *v124; // [rsp+F0h] [rbp-118h]
  _DWORD v125[2]; // [rsp+F8h] [rbp-110h] BYREF
  PVOID v126; // [rsp+100h] [rbp-108h] BYREF
  __int64 *v127; // [rsp+108h] [rbp-100h]
  __int64 v128; // [rsp+110h] [rbp-F8h]
  void *v129; // [rsp+118h] [rbp-F0h]
  __int64 v130; // [rsp+120h] [rbp-E8h]
  __int64 v131; // [rsp+128h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+130h] [rbp-D8h] BYREF
  ULONG_PTR v133[2]; // [rsp+140h] [rbp-C8h] BYREF
  HWINSTA v134[2]; // [rsp+150h] [rbp-B8h] BYREF
  __int64 v135[3]; // [rsp+160h] [rbp-A8h] BYREF
  __int64 v136[5]; // [rsp+178h] [rbp-90h] BYREF
  int v137; // [rsp+1A0h] [rbp-68h]
  int v138; // [rsp+1A4h] [rbp-64h]
  HWINSTA v139; // [rsp+1A8h] [rbp-60h]
  __int64 v140[2]; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v141[4]; // [rsp+1C0h] [rbp-48h] BYREF

  Handle = 0LL;
  Window = 0LL;
  v119 = 0LL;
  v10 = PtiCurrent();
  v11 = 0;
  v122 = 0;
  v118 = 0;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v133);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v134[0] = *(HWINSTA *)(a1 + 8);
  v139 = v134[0];
  v125[0] = W32GetCurrentWin32kSessionId();
  v125[1] = a4;
  LOBYTE(v12) = a6 == 0;
  LODWORD(Object) = a3;
  v13 = ObOpenObjectByName(a1, (__int64)ExDesktopObjectType, v12, 0LL, (__int64)Object, (__int64)v125, (__int64)&Handle);
  v14 = v13;
  if ( v13 < 0 )
  {
    SetLastNtError(v13);
    CleanupDirtyDesktops(v16, v15);
LABEL_9:
    *a5 = 0LL;
    goto LABEL_125;
  }
  if ( v13 == STATUS_OBJECT_NAME_EXISTS )
  {
    if ( !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      SetLastNtError(STATUS_NO_MEMORY);
      CloseProtectedHandle(Handle, 0);
      v14 = -1073741801;
      goto LABEL_9;
    }
    *a5 = Handle;
    v11 = 1;
  }
  v126 = 0LL;
  v18 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v126, 0LL);
  v14 = v18;
  v19 = v126;
  if ( v18 < 0 )
  {
    SetLastNtError(v18);
    CloseProtectedHandle(Handle, 0);
    goto LABEL_9;
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v135,
    (__int64)v126,
    UserDereferenceObject);
  if ( v11 )
  {
    v14 = OpenDesktopCompletion((__int64)v19, (__int64)Handle, a2);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      *a5 = 0LL;
    }
    goto LABEL_13;
  }
  v21 = (struct tagWINDOWSTATION *)*((_QWORD *)v19 + 5);
  v124 = v21;
  v22 = *((_QWORD *)v21 + 3);
  v127 = (__int64 *)*((_QWORD *)v19 + 1);
  v127[22] = 0LL;
  if ( !(unsigned int)SetHandleFlag((__int64)Handle, 0LL, a2 & 1) )
  {
    CloseProtectedHandle(Handle, 0);
    *a5 = 0LL;
    Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v135, v24);
    v14 = -1073741801;
    goto LABEL_125;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40) )
  {
    v136[0] = 0LL;
    v136[1] = 0LL;
    v136[2] = 1LL;
    v136[3] = *(_QWORD *)(W32GetUserGdiSessionState(v26) + 40);
    v136[4] = (__int64)v19;
    v137 = 0;
    v138 = 1;
    v14 = MapDesktop((__int64)v136);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      SetLastNtError(STATUS_ACCESS_DENIED);
      *a5 = 0LL;
LABEL_13:
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v135, v20);
      goto LABEL_125;
    }
    v21 = v124;
  }
  v28 = ReferenceDwmApiPort(v26, v25);
  if ( v28 )
  {
    if ( (*((_DWORD *)v21 + 8) & 0x200) != 0 )
    {
      v29 = (__int64 **)*((_QWORD *)v19 + 1);
      v30 = **v29;
      v31 = (void *)ReferenceDwmApiPort(*v29, v27);
      DwmAsyncDesktopCreate(v31, v30);
      zzzComposeDesktop((struct tagDESKTOP *)v19, v32);
      v122 = 1;
    }
    DereferenceDwmApiPort(v28);
  }
  v128 = *((_QWORD *)v10 + 57);
  v131 = *(_QWORD *)(v128 + 360);
  v121 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x20000000;
  v115 = v121 != 0;
  v33 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 456LL);
  *((_QWORD *)v10 + 57) = v33;
  if ( (*(_DWORD *)(v33 + 12) & 0x2000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x20000000u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xDFFFFFFF);
  }
  v120 = (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x20000000) != 0;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x10000000) != 0 )
  {
    v114 = 0;
  }
  else
  {
    v114 = 1;
    _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x10000000u);
  }
  v130 = *((_QWORD *)v10 + 61);
  v129 = (void *)*((_QWORD *)v10 + 78);
  UserSessionState = W32GetUserSessionState(0x10000000LL, v27);
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v123, v35);
  v36 = zzzSetDesktop((__int64)v10, (__int64)v19, Handle);
  if ( v36 < 0 )
  {
    goto LABEL_31;
  }
  v118 = W32SetCurrentThreadDpiAwarenessContext(18LL);
  *(_OWORD *)&Timeout[0].LowPart = *GetPhysicalScreenRect((struct tagRECT *)Timeout, v38);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v39);
  v42 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v41 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v42 = v41 & CurrentProcessWin32Process;
  }
  if ( !v42 )
  {
    goto LABEL_38;
  }
  v43 = PsGetCurrentProcessWin32Process(v41);
  v44 = v43;
  if ( v43 )
  {
    v44 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v43 >> 64) & v43;
  }
  v45 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v44) )
  {
LABEL_38:
    v45 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v141, 0LL);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              (wchar_t *)0x8001,
                              32769LL,
                              0LL,
                              -2113929216,
                              Timeout[0].LowPart,
                              Timeout[0].HighPart,
                              Timeout[1].LowPart - Timeout[0].LowPart,
                              Timeout[1].HighPart - Timeout[0].HighPart,
                              0LL,
                              (__int64 **)v141,
                              0,
                              hModuleWin,
                              0LL,
                              1,
                              0x30Au,
                              v45,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v141, v46);
  if ( !Window )
  {
    goto LABEL_40;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v133, (__int64)Window);
  v48 = PsGetCurrentProcessWin32Process(v47);
  if ( !v48 || (-(__int64)(*(_QWORD *)v48 != 0LL) & v48) == 0 )
  {
    goto LABEL_46;
  }
  v49 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v48);
  v50 = v49;
  if ( v49 )
  {
    v50 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v49 >> 64) & v49;
  }
  v51 = IsImmersiveAppRestricted(v50);
  Timeout[0].LowPart = 1;
  if ( !v51 )
  {
LABEL_46:
    Timeout[0].LowPart = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v136, 0LL);
  v54 = *(unsigned __int16 *)(W32GetUserSessionState(v53, v52) + 42512);
  v57 = W32GetUserSessionState(v56, v55);
  v58 = (struct tagWND *)xxxCreateWindowEx(
                           0,
                           (wchar_t *)*(unsigned __int16 *)(v57 + 42512),
                           v54,
                           0LL,
                           -2113929216,
                           0,
                           0,
                           100,
                           100,
                           0LL,
                           (__int64 **)v136,
                           0,
                           hModuleWin,
                           0LL,
                           1,
                           0x30Au,
                           Timeout[0].QuadPart,
                           0LL);
  v119 = v58;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v136, v59);
  if ( !v58 )
  {
LABEL_40:
    v36 = -1073741801;
LABEL_31:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v123);
    goto LABEL_103;
  }
  v60 = *(unsigned __int16 *)(*((_QWORD *)v58 + 5) + 42LL);
  if ( (v60 & 0xFFFF3FFF) != 0 )
  {
    if ( (v60 & 0x1000) != 0 )
    {
      Timeout[0].LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2409);
    }
    v36 = -1073741790;
    goto LABEL_31;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v58);
  *(_WORD *)(*((_QWORD *)v58 + 5) + 42LL) = *(_WORD *)(*((_QWORD *)v58 + 5) + 42LL) & 0xC000 | 0x29F;
  v61 = v127 + 3;
  *(_QWORD *)(*v127 + 8) = *((_QWORD *)Window + 6);
  Timeout[0].QuadPart = (LONGLONG)v61;
  Timeout[1].QuadPart = (LONGLONG)Window;
  HMAssignmentLock((__int64)Timeout, 0LL);
  *(_OWORD *)&Timeout[0].LowPart = *(_OWORD *)LockPointer(v140, (__int64)v58 + 104, *(_QWORD *)(v22 + 8));
  HMAssignmentLock((__int64)Timeout, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)Timeout, v62);
  xxxInheritWindowMonitor(v58, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)Timeout);
  LinkWindow(v58, 0LL, *(_QWORD *)(v22 + 8));
  Timeout[0].QuadPart = (LONGLONG)v19 + 112;
  Timeout[1].QuadPart = (LONGLONG)v58;
  HMAssignmentLock((__int64)Timeout, 0LL);
  *(_QWORD *)(*((_QWORD *)v58 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)v58 + 120);
  *(_OWORD *)&Timeout[0].LowPart = *(_OWORD *)LockPointer(v140, (__int64)Window + 104, *(_QWORD *)(v22 + 8));
  HMAssignmentLock((__int64)Timeout, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)Timeout, v63);
  xxxInheritWindowMonitor(Window, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)Timeout);
  LinkWindow(Window, 0LL, *(_QWORD *)(v22 + 8));
  *(_QWORD *)(*((_QWORD *)Window + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)Window + 120);
  v66 = *(_QWORD *)(W32GetUserSessionState(v65, v64) + 58104);
  if ( (*(_DWORD *)(v66 + 132) & 1) == 0 )
  {
    *(_QWORD *)(*((_QWORD *)Window + 5) + 168LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v67, v66) + 58104)
                                                             + 120LL);
  }
  HMChangeOwnerThread(*v61, *(_QWORD *)(v22 + 16));
  HMChangeOwnerThread((__int64)v58, *(_QWORD *)(v22 + 16));
  W32SetCurrentThreadDpiAwarenessContext(v118);
  v118 = 0;
  *((_QWORD *)v10 + 57) = v128;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x10000000) == 0 )
  {
    Timeout[0].LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2481);
  }
  if ( v114 )
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xEFFFFFFF);
  }
  if ( v120 != v115 )
  {
    if ( v121 )
    {
      _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x20000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xDFFFFFFF);
    }
  }
  v36 = zzzSetDesktop((__int64)v10, v130, v129);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v123);
  if ( v36 >= 0 )
  {
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(v22 + 56) )
    {
      goto LABEL_79;
    }
    if ( (*(_DWORD *)v22 & 2) == 0 )
    {
      v70 = W32GetUserSessionState(v69, v68);
      v71 = v124;
      *(_QWORD *)(*(_QWORD *)(v70 + 19840) + 648LL) = v124;
      *(_QWORD *)(*(_QWORD *)(v22 + 16) + 648LL) = v71;
LABEL_68:
      KeSetEvent(*(PRKEVENT *)(v22 + 56), 1, 0);
      if ( (*(_DWORD *)v22 & 2) == 0 )
      {
        UserSessionSwitchLeaveCrit(v75, v74);
        for ( i = W32GetUserSessionState(v77, v76); !*(_QWORD *)(i + 20312); i = W32GetUserSessionState(v85, v84) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v80, v79) + 64096) )
          {
            Timeout[0].QuadPart = -200000LL;
            v83 = W32GetUserSessionState(v82, v81);
            KeWaitForSingleObject(*(PVOID *)(v83 + 64096), Executive, 0, 0, Timeout);
          }
          else
          {
            UserSleep(20LL);
          }
        }
        EnterCrit(1LL, 0LL);
      }
      v86 = *(void **)(v22 + 56);
      if ( v86 )
      {
        ObfDereferenceObject(v86);
        *(_QWORD *)(v22 + 56) = 0LL;
      }
      v69 = *(volatile signed __int32 **)(W32GetUserSessionState(v86, v74) + 21040);
      _InterlockedOr(v69, 0x800u);
LABEL_79:
      if ( v22 == W32GetUserSessionState(v69, v68) + 69824 )
      {
        xxxSetWindowPos(Window, 1LL, 0, 0, 0, 0, 1115);
      }
      if ( !v131 )
      {
        DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(*((_QWORD *)v10 + 57) + 360LL));
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v88, v87) + 64112)
        && v19 == *(PVOID *)(W32GetUserSessionState(v89, v37) + 64104) )
      {
        if ( !(unsigned int)xxxCreateDisconnectDesktop(v134[0], v124) )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v90);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v133, v92);
          CloseDesktop((__int64)Handle, 0);
          *a5 = 0LL;
          Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(
            (__int64)v135,
            v93);
          v14 = -1073741823;
          goto LABEL_125;
        }
        v94 = W32GetUserSessionState(v91, v90);
        KeSetEvent(*(PRKEVENT *)(v94 + 63936), 1, 0);
        v97 = W32GetUserSessionState(v96, v95);
        *(_DWORD *)(v97 + 70304) |= 0x40000u;
      }
      v98 = v119;
      goto LABEL_89;
    }
    v72 = W32GetUserSessionState(v69, v68);
    ++*(_DWORD *)(v72 + 71872);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v123, v73);
    v36 = zzzSetDesktop(*(_QWORD *)(v22 + 16), (__int64)v19, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v123);
    if ( v36 >= 0 )
    {
      zzzEndDeferWinEventNotify();
      goto LABEL_68;
    }
  }
  while ( 1 )
  {
LABEL_103:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v123, v37);
    if ( v118 )
    {
      W32SetCurrentThreadDpiAwarenessContext(v118);
    }
    v98 = v119;
    if ( v119 )
    {
      xxxDestroyWindow(v119);
      HMAssignmentUnlock((__int64)v19 + 112);
    }
    if ( Window )
    {
      xxxDestroyWindow(Window);
      v102 = (__int64)(v127 + 3);
      *(_QWORD *)(*v127 + 8) = 0LL;
      HMAssignmentUnlock(v102);
    }
    *((_QWORD *)v10 + 57) = v128;
    if ( v114 )
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xEFFFFFFF);
    }
    if ( v120 != v115 )
    {
      if ( v121 )
      {
        _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x20000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xDFFFFFFF);
      }
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v123);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v134, v103);
    zzzSetDesktop((__int64)v10, v130, v129);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v134);
    if ( v122 )
    {
      v106 = ReferenceDwmApiPort(v105, v104);
      if ( v106 )
      {
        zzzDecomposeDesktop((struct tagDESKTOP *)v19, 0);
        if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
        {
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)v19, 0);
        }
        v108 = (__int64 **)*((_QWORD *)v19 + 1);
        v109 = **v108;
        v110 = (void *)ReferenceDwmApiPort(*v108, v107);
        DwmAsyncDesktopFree(v110, v109);
        DereferenceDwmApiPort(v106);
        v98 = v119;
      }
    }
    CloseProtectedHandle(Handle, 0);
    Handle = 0LL;
    if ( !v131 )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(*((_QWORD *)v10 + 57) + 360LL));
    }
LABEL_89:
    if ( v98 )
    {
      v119 = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v37);
    }
    if ( Window )
    {
      Window = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v133, v37);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v99 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v99 = 0;
    }
    v100 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v99 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v101 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v37);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v99,
        v100,
        *(void **)(v101 + 70528),
        4u,
        3u,
        0x18u,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
    }
    if ( !Handle || (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      break;
    }
    v36 = -1073741801;
  }
  if ( v36 >= 0 )
  {
    *((_DWORD *)v19 + 12) |= 0x10u;
  }
  *a5 = Handle;
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v135, v37);
  v14 = v36;
LABEL_125:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v17);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v133, v111);
  return (unsigned int)v14;
}
