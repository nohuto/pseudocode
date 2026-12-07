/*
 * XREFs of ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     xxxDesktopThread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     _DestroyMenu
 *     DwmAsyncShellWindowChange
 *     PopAndFreeW32ThreadLock
 *     RemoteDisableScreen
 *     UnlockDesktopMenu
 *     UnlockDesktopSysMenu
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qqS
 *     WPP_RECORDER_AND_TRACE_SF_Sq
 *     xxxDestroyWindow
 *     xxxSetThreadDesktop
 *     xxxSetWindowPos
 *     xxxSwitchDesktop
 */

void __fastcall DestroyPendingDesktops(struct tagTHREADINFO *a1, struct tagTERMINAL *a2)
{
  struct tagTHREADINFO *v2; // r13
  __int64 v4; // r8
  __int64 v5; // r14
  unsigned int *v6; // rdx
  __int64 *v7; // r15
  __int64 *v8; // rbx
  char v9; // di
  char v10; // si
  const unsigned __int16 *DesktopName; // rbx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  __int64 v16; // r12
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // r8
  WPP_TRACE_CONTROL_BLOCK **v24; // r8
  char v25; // bl
  int v26; // edx
  char v27; // di
  __int64 v28; // rax
  int v29; // ecx
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rdi
  int v47; // edx
  int v48; // ecx
  __int64 v49; // r8
  _QWORD *v50; // rsi
  int v51; // edx
  int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // rax
  void *v55; // rdi
  char v56; // bl
  char v57; // si
  __int64 v58; // rax
  char v59; // si
  char v60; // r15
  const unsigned __int16 *v61; // rbx
  int v62; // edx
  int v63; // ecx
  __int64 v64; // r8
  __int64 v65; // rax
  struct tagTERMINAL *v66; // rdi
  void *v67; // rsi
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  __int64 j; // rbx
  __int64 v72; // rbx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // r13
  void *v76; // rdx
  void *v77; // r15
  __int64 v78; // rdx
  struct _HEAD *v79; // rcx
  __int64 v80; // rdx
  struct _HEAD *v81; // rcx
  __int64 v82; // rdx
  struct _HEAD *v83; // rcx
  __int64 v84; // rdx
  struct _HEAD *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 **v89; // rax
  __int64 v90; // rbx
  void *v91; // rax
  __int64 v92; // rcx
  _QWORD *v93; // rcx
  _QWORD *v94; // rcx
  struct tagWND *v95; // rbx
  CMonitorTopology *v96; // rcx
  __int64 v97; // rax
  int v98; // edx
  __int64 k; // rax
  struct tagTERMINAL *v100; // r12
  char v101; // di
  char v102; // si
  __int64 v103; // rax
  char v104; // r15
  char v105; // r12
  const unsigned __int16 *v106; // rax
  __int64 v107; // rdi
  const char *v108; // rbx
  int v109; // edx
  int v110; // ecx
  __int64 v111; // r8
  __int64 v112; // rax
  __int64 v113; // rbx
  struct tagWND *v114; // rbx
  __int64 v115; // rdx
  char v116; // bl
  char v117; // di
  __int64 v118; // rax
  int v119; // edx
  int v120; // ecx
  __int64 v121; // r8
  __int64 v122; // rcx
  char v123; // bl
  char v124; // di
  __int64 v125; // rax
  int v126; // ecx
  char v127; // bl
  char v128; // di
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // [rsp+20h] [rbp-E0h]
  __int64 v133; // [rsp+28h] [rbp-D8h]
  __int64 v134; // [rsp+30h] [rbp-D0h]
  __int64 v135; // [rsp+38h] [rbp-C8h]
  __int64 v136[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _HEAD *v137; // [rsp+70h] [rbp-90h]
  __int64 v138; // [rsp+78h] [rbp-88h]
  void *v139; // [rsp+80h] [rbp-80h]
  _QWORD v140[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v141; // [rsp+98h] [rbp-68h]
  _QWORD v142[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v143; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v145[3]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v146[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v149; // [rsp+160h] [rbp+60h]
  __int64 *i; // [rsp+168h] [rbp+68h]

  v2 = a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v136, (__int64)a2);
  v5 = *((_QWORD *)a2 + 6);
  v6 = &WPP_RECORDER_INITIALIZED;
  v138 = (__int64)a2 + 48;
  if ( v5 )
  {
    v7 = (__int64 *)((char *)v2 + 488);
    v8 = (__int64 *)((char *)v2 + 488);
    v149 = (__int64 *)((char *)v2 + 488);
    for ( i = (__int64 *)((char *)v2 + 488); ; v8 = i )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        DesktopName = GetDesktopName((PVOID)v5, (int)&WPP_RECORDER_INITIALIZED, v4);
        UserSessionState = W32GetUserSessionState(v13, v12, v14);
        WPP_RECORDER_AND_TRACE_SF_Sq(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 70528),
          v132,
          v133,
          0xBu,
          v135,
          (const char *)DesktopName);
        v8 = i;
      }
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v146, (void *)v5);
      v16 = *(_QWORD *)(v5 + 40);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v142, (void *)v16);
      LockObjectAssignment(v138, *(_QWORD *)(v5 + 32));
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v5 + 32), v17);
      if ( v5 == *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 20312) )
      {
        break;
      }
      v7 = v8;
      v149 = v8;
      if ( v5 != *v8 )
      {
        goto LABEL_61;
      }
      LOBYTE(v67) = 0;
      v72 = 0LL;
      v66 = a2;
      v73 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 64648);
      if ( v73 )
      {
        while ( (*(_DWORD *)(v73 + 32) & 0x10) != 0
             || *(struct tagTERMINAL **)(v73 + 24) != a2
             || !*(_QWORD *)(v73 + 16) )
        {
          v73 = *(_QWORD *)(v73 + 8);
          if ( !v73 )
          {
            goto LABEL_74;
          }
        }
        v72 = *(_QWORD *)(v73 + 16);
        do
        {
          if ( v72 != v5 )
          {
            break;
          }
          v72 = *(_QWORD *)(v72 + 32);
        }
        while ( v72 );
      }
LABEL_74:
      xxxSetThreadDesktop(0LL, v72);
      v7 = i;
      v149 = i;
LABEL_62:
      if ( v5 == *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 20320) )
      {
        for ( j = *(_QWORD *)(v16 + 16);
              j
           && (j == *(_QWORD *)(W32GetUserSessionState(v69, v68, v70) + 64104)
            || j == *(_QWORD *)(W32GetUserSessionState(v69, v68, v70) + 64112));
              j = *(_QWORD *)(j + 32) )
        {
          ;
        }
        v74 = W32GetUserSessionState(v69, v68, v70);
        LockObjectAssignment(v74 + 20320, j);
      }
      if ( (*(_DWORD *)v66 & 2) == 0 )
      {
        W32GetUserSessionState(v69, v68, v70);
      }
      v75 = *v7;
      v76 = (void *)*v7;
      v77 = (void *)*((_QWORD *)a1 + 78);
      v139 = v77;
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v140, v76);
      xxxSetThreadDesktop(0LL, v5);
      tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(v5 + 88));
      HMAssignmentUnlock(v5 + 192);
      *(_DWORD *)(v5 + 48) &= 0xFFFFFC3F;
      v78 = *(_QWORD *)(v5 + 56);
      if ( v78 )
      {
        v137 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v136, v78);
        if ( UnlockDesktopSysMenu(v5 + 56) )
        {
          v79 = v137;
          if ( !v137 )
          {
            v79 = *(struct _HEAD **)v136[0];
          }
          DestroyMenu(v79);
        }
      }
      v80 = *(_QWORD *)(v5 + 64);
      if ( v80 )
      {
        v137 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v136, v80);
        if ( UnlockDesktopSysMenu(v5 + 64) )
        {
          v81 = v137;
          if ( !v137 )
          {
            v81 = *(struct _HEAD **)v136[0];
          }
          DestroyMenu(v81);
        }
      }
      v82 = *(_QWORD *)(v5 + 72);
      if ( v82 )
      {
        v137 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v136, v82);
        if ( UnlockDesktopMenu(v5 + 72) )
        {
          v83 = v137;
          if ( !v137 )
          {
            v83 = *(struct _HEAD **)v136[0];
          }
          DestroyMenu(v83);
        }
      }
      v84 = *(_QWORD *)(v5 + 80);
      if ( v84 )
      {
        v137 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v136, v84);
        if ( UnlockDesktopMenu(v5 + 80) )
        {
          v85 = v137;
          if ( !v137 )
          {
            v85 = *(struct _HEAD **)v136[0];
          }
          DestroyMenu(v85);
        }
      }
      v86 = *(_QWORD *)(v5 + 8);
      if ( v86 )
      {
        v87 = *(_QWORD *)(v86 + 168);
        if ( v87 )
        {
          if ( (unsigned int)IsWindowDesktopComposed(v87) )
          {
            v89 = *(__int64 ***)(v5 + 8);
            v90 = **v89;
            v91 = (void *)ReferenceDwmApiPort(*v89, v88);
            DwmAsyncShellWindowChange(v91, 0LL, v90);
          }
          v92 = *(_QWORD *)(v5 + 8) + 168LL;
          *(_QWORD *)(**(_QWORD **)(v5 + 8) + 24LL) = 0LL;
          HMAssignmentUnlock(v92);
        }
        v93 = (_QWORD *)(*(_QWORD *)(v5 + 8) + 184LL);
        if ( *v93 )
        {
          *(_QWORD *)(**(_QWORD **)(v5 + 8) + 32LL) = 0LL;
          HMAssignmentUnlock((__int64)v93);
        }
        v94 = (_QWORD *)(*(_QWORD *)(v5 + 8) + 192LL);
        if ( *v94 )
        {
          *(_QWORD *)(**(_QWORD **)(v5 + 8) + 40LL) = 0LL;
          HMAssignmentUnlock((__int64)v94);
        }
      }
      v95 = *(struct tagWND **)(v5 + 112);
      if ( v95 && HMAssignmentUnlock(v5 + 112) )
      {
        xxxDestroyWindow(v95);
      }
      v96 = *(CMonitorTopology **)(v5 + 5416);
      if ( v96 )
      {
        CMonitorTopology::Release(v96);
        *(_QWORD *)(v5 + 5416) = 0LL;
      }
      v97 = *((_QWORD *)v66 + 1);
      if ( !v97 || *(_QWORD *)(v97 + 24) != v5 )
      {
        v100 = a2;
        goto LABEL_144;
      }
      if ( (*(_DWORD *)v66 & 2) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)v96, v84, v4) + 64648) )
        {
          v96 = *(CMonitorTopology **)(W32GetUserSessionState((_DWORD)v96, v98, v4) + 64648);
          for ( k = *((_QWORD *)v96 + 1); k; k = *(_QWORD *)(k + 8) )
          {
            v67 = *(void **)(k + 16);
            v98 = 0;
            if ( v67 )
            {
              goto LABEL_135;
            }
          }
        }
LABEL_126:
        v100 = a2;
        if ( a2 == (struct tagTERMINAL *)(W32GetUserSessionState((_DWORD)v96, v98, v4) + 69824) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v101 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v101 = (char)v67;
          }
          v102 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v101 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v103 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v84, v4);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v101,
              v102,
              *(void **)(v103 + 70528),
              4u,
              8u,
              0x11u,
              (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
          }
          xxxCleanupMotherDesktopWindow(a2);
        }
        goto LABEL_144;
      }
      v67 = *(void **)(v16 + 16);
      v98 = 0;
      if ( !v67 )
      {
        goto LABEL_126;
      }
LABEL_135:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v104 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v104 = 0;
      }
      v105 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v104 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v106 = GetDesktopName(v67, 0, v4);
        v107 = *((_QWORD *)v66 + 1);
        v108 = (const char *)v106;
        v112 = W32GetUserSessionState(v110, v109, v111);
        WPP_RECORDER_AND_TRACE_SF_qqS(
          WPP_GLOBAL_Control->Logger,
          v104,
          v105,
          *(void **)(v112 + 70528),
          v132,
          v133,
          v134,
          v135,
          v107,
          (char)v67,
          v108);
      }
      v100 = a2;
      LockObjectAssignment(*((_QWORD *)a2 + 1) + 24LL, (__int64)v67);
      v77 = v139;
LABEL_144:
      v113 = *(_QWORD *)(v5 + 8);
      if ( v113 )
      {
        v114 = *(struct tagWND **)(v113 + 24);
        if ( v114 )
        {
          LOBYTE(v84) = *(_BYTE *)(*((_QWORD *)v114 + 5) + 31LL);
          if ( (v84 & 0x10) != 0 )
          {
            Win32HM_LockIntoThread<0>((__int64)a1, (__int64)v114, BugCheckParameter3);
            xxxSetWindowPos(v114, 0LL, 0LL, 0LL, 0, 0, 1183);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v115);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v116 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v116 = 0;
          }
          v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v116 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v118 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v84, v4);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v116,
              v117,
              *(void **)(v118 + 70528),
              4u,
              8u,
              0x13u,
              (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
          }
          xxxDestroyWindow(*(struct tagWND **)(*(_QWORD *)(v5 + 8) + 24LL));
          if ( v5 == *(_QWORD *)(W32GetUserSessionState(v120, v119, v121) + 20312) )
          {
            LODWORD(v96) = (_DWORD)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v123 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v123 = 0;
            }
            v124 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v123 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v125 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v84, v4);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v123,
                v124,
                *(void **)(v125 + 70528),
                4u,
                8u,
                0x14u,
                (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
            }
          }
          else
          {
            v122 = *(_QWORD *)(v5 + 8) + 24LL;
            *(_QWORD *)(**(_QWORD **)(v5 + 8) + 8LL) = 0LL;
            HMAssignmentUnlock(v122);
          }
          *(_DWORD *)(v5 + 48) |= 2u;
        }
      }
      if ( (*(_DWORD *)v100 & 2) == 0 || !v75 || (*(_DWORD *)(v75 + 48) & 6) == 0 )
      {
        xxxSetThreadDesktop(v77, v75);
      }
      if ( (*(_DWORD *)v100 & 2) == 0 )
      {
        W32GetUserSessionState((_DWORD)v96, v84, v4);
      }
      if ( v141 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v140, v84);
        v141 = -1LL;
      }
      if ( v143 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v142, v84);
        v143 = -1LL;
      }
      if ( v146[2] != -1LL )
      {
        PopAndFreeW32ThreadLock((__int64)v146, v84);
      }
      v5 = *((_QWORD *)v100 + 6);
      v6 = &WPP_RECORDER_INITIALIZED;
      if ( !v5 )
      {
        goto LABEL_179;
      }
      v7 = v149;
      v2 = a1;
    }
    v24 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v26 = 0;
      v25 = 0;
    }
    else
    {
      v25 = 1;
      v26 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v27,
        *(void **)(v28 + 70528),
        4u,
        8u,
        0xCu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
      v26 = 0;
      v24 = &WPP_GLOBAL_Control;
    }
    if ( (*(_DWORD *)(v16 + 32) & 1) != 0 )
    {
      v29 = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v30 = 0;
      }
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70528),
          4u,
          8u,
          0xDu,
          (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v29, v26, v24) + 64112) )
      {
        if ( v5 == *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 64104)
          || !*(_QWORD *)(W32GetUserSessionState(v36, v33, v35) + 64104)
          || (v34 = *(_QWORD *)(W32GetUserSessionState(v37, v33, v35) + 64104), (*(_DWORD *)(v34 + 48) & 2) != 0) )
        {
          v38 = (int)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v39 = 0;
          }
          v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v33, v35);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 70528),
              4u,
              8u,
              0xEu,
              (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
          }
          v42 = W32GetUserSessionState(v38, v33, v35);
          v46 = W32GetUserSessionState(v44, v43, v45);
          v50 = *(_QWORD **)(W32GetUserSessionState(v48, v47, v49) + 64112);
          v54 = W32GetUserSessionState(v52, v51, v53);
          RemoteDisableScreen(*(_QWORD *)(v54 + 20312), v50, v46 + 20320, (_DWORD *)(v42 + 63960));
LABEL_61:
          v66 = a2;
          LOBYTE(v67) = 0;
          goto LABEL_62;
        }
      }
      v55 = *(void **)(W32GetUserSessionState(v34, v33, v35) + 64104);
    }
    else
    {
      v55 = *(void **)(v16 + 16);
      if ( v55 == (void *)v5 )
      {
        v55 = *(void **)(v5 + 32);
      }
      if ( !v55 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v56 = 0;
        }
        v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v58 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v56,
            v57,
            *(void **)(v58 + 70528),
            4u,
            8u,
            0xFu,
            (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
        }
        ClearWakeBit(v2, 15367, 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v59 = 0;
    }
    v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v61 = GetDesktopName(v55, 0, (__int64)v24);
      v65 = W32GetUserSessionState(v63, v62, v64);
      WPP_RECORDER_AND_TRACE_SF_Sq(
        WPP_GLOBAL_Control->Logger,
        v59,
        v60,
        *(void **)(v65 + 70528),
        v132,
        v133,
        0x10u,
        v135,
        (const char *)v61);
    }
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v145, v55);
    xxxSwitchDesktop(v16, (__int64)v55, 0, 0);
    if ( v145[2] != -1LL )
    {
      PopAndFreeW32ThreadLock((__int64)v145, v21);
    }
    v7 = v149;
    goto LABEL_61;
  }
LABEL_179:
  v126 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v127 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v127 = 0;
  }
  v128 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v127 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v129 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v127,
      v128,
      *(void **)(v129 + 70528),
      4u,
      8u,
      0x15u,
      (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
  }
  v130 = W32GetUserSessionState(v126, (_DWORD)v6, v4);
  KeSetEvent(*(PRKEVENT *)(v130 + 64072), 1, 0);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v136, v131);
}
