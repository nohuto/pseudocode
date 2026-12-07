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
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  PVOID v20; // r15
  __int64 v21; // rdx
  struct tagWINDOWSTATION *v22; // rbx
  __int64 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // r8
  __int64 **v32; // rax
  __int64 v33; // rbx
  void *v34; // rax
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 UserSessionState; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r9
  int v43; // edi
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  char v56; // di
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // eax
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  unsigned int v66; // edi
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  __int64 v70; // rax
  struct tagWND *v71; // rbx
  __int64 v72; // rdx
  int v73; // ecx
  __int64 *v74; // rdi
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  int v81; // edx
  int v82; // ecx
  __int64 v83; // r8
  __int64 v84; // rdx
  int v85; // ecx
  __int64 v86; // r8
  __int64 v87; // r9
  int v88; // edx
  volatile signed __int32 *v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rax
  struct tagWINDOWSTATION *v92; // rdx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // r9
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  int v101; // edx
  int v102; // ecx
  __int64 v103; // r8
  __int64 i; // rax
  int v105; // edx
  int v106; // ecx
  __int64 v107; // r8
  int v108; // edx
  int v109; // ecx
  __int64 v110; // r8
  __int64 v111; // rax
  int v112; // edx
  int v113; // ecx
  __int64 v114; // r8
  void *v115; // rcx
  __int64 v116; // rdx
  int v117; // ecx
  __int64 v118; // r8
  int v119; // ecx
  __int64 v120; // r8
  __int64 v121; // rdx
  int v122; // ecx
  __int64 v123; // r8
  __int64 v124; // rdx
  __int64 v125; // rdx
  __int64 v126; // rax
  int v127; // edx
  int v128; // ecx
  __int64 v129; // r8
  __int64 v130; // rax
  struct tagWND *v131; // rbx
  char v132; // bl
  char v133; // r12
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // r9
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // r9
  __int64 v144; // r12
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 **v147; // rax
  __int64 v148; // rbx
  void *v149; // rax
  __int64 v150; // rdx
  PVOID *Object; // [rsp+20h] [rbp-1E8h]
  char v153; // [rsp+90h] [rbp-178h]
  bool v154; // [rsp+91h] [rbp-177h]
  HANDLE Handle; // [rsp+98h] [rbp-170h] BYREF
  LARGE_INTEGER Timeout[2]; // [rsp+A0h] [rbp-168h] BYREF
  unsigned int v157; // [rsp+B0h] [rbp-158h]
  struct tagWND *v158; // [rsp+B8h] [rbp-150h]
  BOOL v159; // [rsp+C0h] [rbp-148h]
  signed __int32 v160; // [rsp+C4h] [rbp-144h]
  int v161; // [rsp+C8h] [rbp-140h]
  _BYTE v162[32]; // [rsp+D0h] [rbp-138h] BYREF
  struct tagWINDOWSTATION *v163; // [rsp+F0h] [rbp-118h]
  _DWORD v164[2]; // [rsp+F8h] [rbp-110h] BYREF
  PVOID v165; // [rsp+100h] [rbp-108h] BYREF
  __int64 *v166; // [rsp+108h] [rbp-100h]
  __int64 v167; // [rsp+110h] [rbp-F8h]
  void *v168; // [rsp+118h] [rbp-F0h]
  __int64 v169; // [rsp+120h] [rbp-E8h]
  __int64 v170; // [rsp+128h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+130h] [rbp-D8h] BYREF
  ULONG_PTR v172[2]; // [rsp+140h] [rbp-C8h] BYREF
  HWINSTA v173[2]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v174[3]; // [rsp+160h] [rbp-A8h] BYREF
  __int64 v175[5]; // [rsp+178h] [rbp-90h] BYREF
  int v176; // [rsp+1A0h] [rbp-68h]
  int v177; // [rsp+1A4h] [rbp-64h]
  HWINSTA v178; // [rsp+1A8h] [rbp-60h]
  __int64 v179[2]; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v180[4]; // [rsp+1C0h] [rbp-48h] BYREF

  Handle = 0LL;
  Window = 0LL;
  v158 = 0LL;
  v10 = PtiCurrent();
  v11 = 0;
  v161 = 0;
  v157 = 0;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v172);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v173[0] = *(HWINSTA *)(a1 + 8);
  v178 = v173[0];
  v164[0] = W32GetCurrentWin32kSessionId();
  v164[1] = a4;
  LOBYTE(v12) = a6 == 0;
  LODWORD(Object) = a3;
  v13 = ObOpenObjectByName(a1, (__int64)ExDesktopObjectType, v12, 0LL, (__int64)Object, (__int64)v164, (__int64)&Handle);
  v14 = v13;
  if ( v13 < 0 )
  {
    SetLastNtError(v13);
    CleanupDirtyDesktops(v16, v15, v17);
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
  v165 = 0LL;
  v19 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v165, 0LL);
  v14 = v19;
  v20 = v165;
  if ( v19 < 0 )
  {
    SetLastNtError(v19);
    CloseProtectedHandle(Handle, 0);
    goto LABEL_9;
  }
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v174,
    (__int64)v165,
    UserDereferenceObject);
  if ( v11 )
  {
    v14 = OpenDesktopCompletion((__int64)v20, (__int64)Handle, a2);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      *a5 = 0LL;
    }
    goto LABEL_13;
  }
  v22 = (struct tagWINDOWSTATION *)*((_QWORD *)v20 + 5);
  v163 = v22;
  v23 = *((_QWORD *)v22 + 3);
  v166 = (__int64 *)*((_QWORD *)v20 + 1);
  v166[22] = 0LL;
  if ( !(unsigned int)SetHandleFlag((__int64)Handle, 0LL, a2 & 1) )
  {
    CloseProtectedHandle(Handle, 0);
    *a5 = 0LL;
    Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v174, v25);
    v14 = -1073741801;
    goto LABEL_125;
  }
  if ( *(_QWORD *)(W32GetUserGdiSessionState(v24) + 40) )
  {
    v175[0] = 0LL;
    v175[1] = 0LL;
    v175[2] = 1LL;
    v175[3] = *(_QWORD *)(W32GetUserGdiSessionState(v27) + 40);
    v175[4] = (__int64)v20;
    v176 = 0;
    v177 = 1;
    v14 = MapDesktop((__int64)v175, v28);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      SetLastNtError(STATUS_ACCESS_DENIED);
      *a5 = 0LL;
LABEL_13:
      Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v174, v21);
      goto LABEL_125;
    }
    v22 = v163;
  }
  v30 = ReferenceDwmApiPort(v27, v26);
  if ( v30 )
  {
    if ( (*((_DWORD *)v22 + 8) & 0x200) != 0 )
    {
      v32 = (__int64 **)*((_QWORD *)v20 + 1);
      v33 = **v32;
      v34 = (void *)ReferenceDwmApiPort(*v32, v29);
      DwmAsyncDesktopCreate(v34, v33);
      zzzComposeDesktop((struct tagDESKTOP *)v20, v35, v36);
      v161 = 1;
    }
    DereferenceDwmApiPort(v30);
  }
  v167 = *((_QWORD *)v10 + 57);
  v170 = *(_QWORD *)(v167 + 360);
  v160 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x20000000;
  v154 = v160 != 0;
  v37 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 456LL);
  *((_QWORD *)v10 + 57) = v37;
  if ( (*(_DWORD *)(v37 + 12) & 0x2000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x20000000u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xDFFFFFFF);
  }
  v159 = (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x20000000) != 0;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x10000000) != 0 )
  {
    v153 = 0;
  }
  else
  {
    v153 = 1;
    _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x10000000u);
  }
  v169 = *((_QWORD *)v10 + 61);
  v168 = (void *)*((_QWORD *)v10 + 78);
  UserSessionState = W32GetUserSessionState(0x10000000, v29, v31);
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v162, v39, v40, v41);
  v43 = zzzSetDesktop((__int64)v10, (__int64)v20, Handle, v42);
  if ( v43 < 0 )
  {
    goto LABEL_31;
  }
  v157 = W32SetCurrentThreadDpiAwarenessContext(18LL);
  *(_OWORD *)&Timeout[0].LowPart = *GetPhysicalScreenRect(Timeout, v47, v48, v49);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v50);
  v53 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v52 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v53 = v52 & CurrentProcessWin32Process;
  }
  if ( !v53 )
  {
    goto LABEL_38;
  }
  v54 = PsGetCurrentProcessWin32Process(v52);
  v55 = v54;
  if ( v54 )
  {
    v55 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v54 >> 64) & v54;
  }
  v56 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v55) )
  {
LABEL_38:
    v56 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v180, 0LL);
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
                              (__int64 **)v180,
                              0,
                              hModuleWin,
                              0LL,
                              1,
                              0x30Au,
                              v56,
                              0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v180, v57);
  if ( !Window )
  {
    goto LABEL_40;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v172, (__int64)Window);
  v59 = PsGetCurrentProcessWin32Process(v58);
  if ( !v59 || (-(__int64)(*(_QWORD *)v59 != 0LL) & v59) == 0 )
  {
    goto LABEL_46;
  }
  v60 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v59);
  v61 = v60;
  if ( v60 )
  {
    v61 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v60 >> 64) & v60;
  }
  v62 = IsImmersiveAppRestricted(v61);
  Timeout[0].LowPart = 1;
  if ( !v62 )
  {
LABEL_46:
    Timeout[0].LowPart = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v175, 0LL);
  v66 = *(unsigned __int16 *)(W32GetUserSessionState(v64, v63, v65) + 42512);
  v70 = W32GetUserSessionState(v68, v67, v69);
  v71 = (struct tagWND *)xxxCreateWindowEx(
                           0,
                           (wchar_t *)*(unsigned __int16 *)(v70 + 42512),
                           v66,
                           0LL,
                           -2113929216,
                           0,
                           0,
                           0x64u,
                           100,
                           0LL,
                           (__int64 **)v175,
                           0,
                           hModuleWin,
                           0LL,
                           1,
                           0x30Au,
                           Timeout[0].QuadPart,
                           0LL);
  v158 = v71;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v175, v72);
  if ( !v71 )
  {
LABEL_40:
    v43 = -1073741801;
LABEL_31:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v162);
    goto LABEL_103;
  }
  v73 = *(unsigned __int16 *)(*((_QWORD *)v71 + 5) + 42LL);
  if ( (v73 & 0xFFFF3FFF) != 0 )
  {
    if ( (v73 & 0x1000) != 0 )
    {
      Timeout[0].LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2409);
    }
    v43 = -1073741790;
    goto LABEL_31;
  }
  Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v71);
  *(_WORD *)(*((_QWORD *)v71 + 5) + 42LL) = *(_WORD *)(*((_QWORD *)v71 + 5) + 42LL) & 0xC000 | 0x29F;
  v74 = v166 + 3;
  *(_QWORD *)(*v166 + 8) = *((_QWORD *)Window + 6);
  Timeout[0].QuadPart = (LONGLONG)v74;
  Timeout[1].QuadPart = (LONGLONG)Window;
  HMAssignmentLock((__int64)Timeout, 0LL);
  *(_OWORD *)&Timeout[0].LowPart = *(_OWORD *)LockPointer(v179, (__int64)v71 + 104, *(_QWORD *)(v23 + 8));
  HMAssignmentLock((__int64)Timeout, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)Timeout, v75, v76, v77);
  xxxInheritWindowMonitor(v71, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)Timeout);
  LinkWindow(v71, 0LL, *(_QWORD *)(v23 + 8));
  Timeout[0].QuadPart = (LONGLONG)v20 + 112;
  Timeout[1].QuadPart = (LONGLONG)v71;
  HMAssignmentLock((__int64)Timeout, 0LL);
  *(_QWORD *)(*((_QWORD *)v71 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)v71 + 120);
  *(_OWORD *)&Timeout[0].LowPart = *(_OWORD *)LockPointer(v179, (__int64)Window + 104, *(_QWORD *)(v23 + 8));
  HMAssignmentLock((__int64)Timeout, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)Timeout, v78, v79, v80);
  xxxInheritWindowMonitor(Window, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)Timeout);
  LinkWindow(Window, 0LL, *(_QWORD *)(v23 + 8));
  *(_QWORD *)(*((_QWORD *)Window + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)Window + 120);
  v84 = *(_QWORD *)(W32GetUserSessionState(v82, v81, v83) + 58104);
  if ( (*(_DWORD *)(v84 + 132) & 1) == 0 )
  {
    *(_QWORD *)(*((_QWORD *)Window + 5) + 168LL) = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v85, v84, v86) + 58104)
                                                             + 120LL);
  }
  HMChangeOwnerThread(*v74, *(_QWORD *)(v23 + 16));
  HMChangeOwnerThread((__int64)v71, *(_QWORD *)(v23 + 16));
  W32SetCurrentThreadDpiAwarenessContext(v157);
  v157 = 0;
  *((_QWORD *)v10 + 57) = v167;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x10000000) == 0 )
  {
    Timeout[0].LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2481);
  }
  if ( v153 )
  {
    _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xEFFFFFFF);
  }
  if ( v159 != v154 )
  {
    if ( v160 )
    {
      _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x20000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xDFFFFFFF);
    }
  }
  v43 = zzzSetDesktop((__int64)v10, v169, v168, v87);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v162);
  if ( v43 >= 0 )
  {
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(v23 + 56) )
    {
      goto LABEL_79;
    }
    if ( (*(_DWORD *)v23 & 2) == 0 )
    {
      v91 = W32GetUserSessionState((_DWORD)v89, v88, v90);
      v92 = v163;
      *(_QWORD *)(*(_QWORD *)(v91 + 19840) + 648LL) = v163;
      *(_QWORD *)(*(_QWORD *)(v23 + 16) + 648LL) = v92;
LABEL_68:
      KeSetEvent(*(PRKEVENT *)(v23 + 56), 1, 0);
      if ( (*(_DWORD *)v23 & 2) == 0 )
      {
        UserSessionSwitchLeaveCrit(v99, v98);
        for ( i = W32GetUserSessionState(v102, v101, v103);
              !*(_QWORD *)(i + 20312);
              i = W32GetUserSessionState(v113, v112, v114) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v106, v105, v107) + 64096) )
          {
            Timeout[0].QuadPart = -200000LL;
            v111 = W32GetUserSessionState(v109, v108, v110);
            KeWaitForSingleObject(*(PVOID *)(v111 + 64096), Executive, 0, 0, Timeout);
          }
          else
          {
            UserSleep(20LL);
          }
        }
        EnterCrit(1LL, 0LL);
      }
      v115 = *(void **)(v23 + 56);
      if ( v115 )
      {
        ObfDereferenceObject(v115);
        *(_QWORD *)(v23 + 56) = 0LL;
      }
      v89 = *(volatile signed __int32 **)(W32GetUserSessionState((_DWORD)v115, v98, v100) + 21040);
      _InterlockedOr(v89, 0x800u);
LABEL_79:
      if ( v23 == W32GetUserSessionState((_DWORD)v89, v88, v90) + 69824 )
      {
        xxxSetWindowPos(Window, 1LL, 0LL, 0LL, 0, 0, 1115);
      }
      if ( !v170 )
      {
        DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(*((_QWORD *)v10 + 57) + 360LL), v116);
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v117, v116, v118) + 64112)
        && v20 == *(PVOID *)(W32GetUserSessionState(v119, v44, v120) + 64104) )
      {
        if ( !xxxCreateDisconnectDesktop(v173[0], v163) )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v121);
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v172, v124);
          CloseDesktop((__int64)Handle, 0);
          *a5 = 0LL;
          Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(
            (__int64)v174,
            v125);
          v14 = -1073741823;
          goto LABEL_125;
        }
        v126 = W32GetUserSessionState(v122, v121, v123);
        KeSetEvent(*(PRKEVENT *)(v126 + 63936), 1, 0);
        v130 = W32GetUserSessionState(v128, v127, v129);
        *(_DWORD *)(v130 + 70304) |= 0x40000u;
      }
      v131 = v158;
      goto LABEL_89;
    }
    v93 = W32GetUserSessionState((_DWORD)v89, v88, v90);
    ++*(_DWORD *)(v93 + 71872);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v162, v94, v95, v96);
    v43 = zzzSetDesktop(*(_QWORD *)(v23 + 16), (__int64)v20, 0LL, v97);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v162);
    if ( v43 >= 0 )
    {
      zzzEndDeferWinEventNotify();
      goto LABEL_68;
    }
  }
  while ( 1 )
  {
LABEL_103:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v162, v44, v45, v46);
    if ( v157 )
    {
      W32SetCurrentThreadDpiAwarenessContext(v157);
    }
    v131 = v158;
    if ( v158 )
    {
      xxxDestroyWindow(v158);
      HMAssignmentUnlock((__int64)v20 + 112);
    }
    if ( Window )
    {
      xxxDestroyWindow(Window);
      v135 = (__int64)(v166 + 3);
      *(_QWORD *)(*v166 + 8) = 0LL;
      HMAssignmentUnlock(v135);
    }
    *((_QWORD *)v10 + 57) = v167;
    if ( v153 )
    {
      _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xEFFFFFFF);
    }
    if ( v159 != v154 )
    {
      if ( v160 )
      {
        _InterlockedOr((volatile signed __int32 *)v10 + 130, 0x20000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xDFFFFFFF);
      }
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v162);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v173, v136, v137, v138);
    zzzSetDesktop((__int64)v10, v169, v168, v139);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v173);
    if ( v161 )
    {
      v144 = ReferenceDwmApiPort(v141, v140);
      if ( v144 )
      {
        zzzDecomposeDesktop((struct tagDESKTOP *)v20, 0, v142, v143);
        if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
        {
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)v20, 0, v146);
        }
        v147 = (__int64 **)*((_QWORD *)v20 + 1);
        v148 = **v147;
        v149 = (void *)ReferenceDwmApiPort(*v147, v145);
        DwmAsyncDesktopFree(v149, v148);
        DereferenceDwmApiPort(v144);
        v131 = v158;
      }
    }
    CloseProtectedHandle(Handle, 0);
    Handle = 0LL;
    if ( !v170 )
    {
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(*((_QWORD *)v10 + 57) + 360LL), v44);
    }
LABEL_89:
    if ( v131 )
    {
      v158 = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v44);
    }
    if ( Window )
    {
      Window = (struct tagWND *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v172, v44);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v132 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v132 = 0;
    }
    v133 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v132 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v134 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v44, v120);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v132,
        v133,
        *(void **)(v134 + 70528),
        4u,
        3u,
        0x18u,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
    }
    if ( !Handle || (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      break;
    }
    v43 = -1073741801;
  }
  if ( v43 >= 0 )
  {
    *((_DWORD *)v20 + 12) |= 0x10u;
  }
  *a5 = Handle;
  Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>((__int64)v174, v44);
  v14 = v43;
LABEL_125:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v18);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v172, v150);
  return (unsigned int)v14;
}
