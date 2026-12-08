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
  __int64 v4; // r14
  unsigned int *v5; // rdx
  __int64 *v6; // r15
  __int64 *v7; // rbx
  char v8; // di
  char v9; // si
  const unsigned __int16 *DesktopName; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // bl
  __int64 v20; // rdx
  char v21; // di
  __int64 v22; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rcx
  _QWORD *v41; // rsi
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  void *v45; // rdi
  char v46; // bl
  char v47; // si
  __int64 v48; // rax
  char v49; // si
  char v50; // r15
  const unsigned __int16 *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  struct tagTERMINAL *v55; // rdi
  void *v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 j; // rbx
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // r13
  void *v64; // rdx
  void *v65; // r15
  __int64 v66; // rdx
  struct _HEAD *v67; // rcx
  __int64 v68; // rdx
  struct _HEAD *v69; // rcx
  __int64 v70; // rdx
  struct _HEAD *v71; // rcx
  __int64 v72; // rdx
  struct _HEAD *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 **v77; // rax
  __int64 v78; // rbx
  void *v79; // rax
  __int64 v80; // rcx
  _QWORD *v81; // rcx
  _QWORD *v82; // rcx
  struct tagWND *v83; // rbx
  WPP_TRACE_CONTROL_BLOCK *v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  LPCGUID k; // rax
  struct tagTERMINAL *v88; // r12
  char v89; // di
  char v90; // si
  __int64 v91; // rax
  char v92; // r15
  char v93; // r12
  const unsigned __int16 *v94; // rax
  __int64 v95; // rdi
  const char *v96; // rbx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rbx
  struct tagWND *v101; // rbx
  __int64 v102; // rdx
  char v103; // bl
  char v104; // di
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rcx
  char v109; // bl
  char v110; // di
  __int64 v111; // rax
  WPP_TRACE_CONTROL_BLOCK *v112; // rcx
  char v113; // bl
  char v114; // di
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // [rsp+20h] [rbp-E0h]
  __int64 v119; // [rsp+28h] [rbp-D8h]
  __int64 v120; // [rsp+30h] [rbp-D0h]
  __int64 v121; // [rsp+38h] [rbp-C8h]
  __int64 v122[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _HEAD *v123; // [rsp+70h] [rbp-90h]
  __int64 v124; // [rsp+78h] [rbp-88h]
  void *v125; // [rsp+80h] [rbp-80h]
  _QWORD v126[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v127; // [rsp+98h] [rbp-68h]
  _QWORD v128[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v129; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v131[3]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v132[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v135; // [rsp+160h] [rbp+60h]
  __int64 *i; // [rsp+168h] [rbp+68h]

  v2 = a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v122, (__int64)a2);
  v4 = *((_QWORD *)a2 + 6);
  v5 = &WPP_RECORDER_INITIALIZED;
  v124 = (__int64)a2 + 48;
  if ( v4 )
  {
    v6 = (__int64 *)((char *)v2 + 488);
    v7 = (__int64 *)((char *)v2 + 488);
    v135 = (__int64 *)((char *)v2 + 488);
    for ( i = (__int64 *)((char *)v2 + 488); ; v7 = i )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v8 = 0;
      }
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        DesktopName = GetDesktopName((PVOID)v4, (__int64)&WPP_RECORDER_INITIALIZED);
        UserSessionState = W32GetUserSessionState(v12, v11);
        WPP_RECORDER_AND_TRACE_SF_Sq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 70528),
          v118,
          v119,
          0xBu,
          v121,
          (const char *)DesktopName);
        v7 = i;
      }
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v132, (void *)v4);
      v14 = *(_QWORD *)(v4 + 40);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v128, (void *)v14);
      LockObjectAssignment(v124, *(_QWORD *)(v4 + 32));
      DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)(v4 + 32));
      if ( v4 == *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20312) )
      {
        break;
      }
      v6 = v7;
      v135 = v7;
      if ( v4 != *v7 )
      {
        goto LABEL_61;
      }
      LOBYTE(v56) = 0;
      v60 = 0LL;
      v55 = a2;
      v61 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 64648);
      if ( v61 )
      {
        while ( (*(_DWORD *)(v61 + 32) & 0x10) != 0
             || *(struct tagTERMINAL **)(v61 + 24) != a2
             || !*(_QWORD *)(v61 + 16) )
        {
          v61 = *(_QWORD *)(v61 + 8);
          if ( !v61 )
          {
            goto LABEL_74;
          }
        }
        v60 = *(_QWORD *)(v61 + 16);
        do
        {
          if ( v60 != v4 )
          {
            break;
          }
          v60 = *(_QWORD *)(v60 + 32);
        }
        while ( v60 );
      }
LABEL_74:
      xxxSetThreadDesktop(0LL, v60);
      v6 = i;
      v135 = i;
LABEL_62:
      if ( v4 == *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20320) )
      {
        for ( j = *(_QWORD *)(v14 + 16);
              j
           && (j == *(_QWORD *)(W32GetUserSessionState(v58, v57) + 64104)
            || j == *(_QWORD *)(W32GetUserSessionState(v58, v57) + 64112));
              j = *(_QWORD *)(j + 32) )
        {
          ;
        }
        v62 = W32GetUserSessionState(v58, v57);
        LockObjectAssignment(v62 + 20320, j);
      }
      if ( (*(_DWORD *)v55 & 2) == 0 )
      {
        W32GetUserSessionState(v58, v57);
      }
      v63 = *v6;
      v64 = (void *)*v6;
      v65 = (void *)*((_QWORD *)a1 + 78);
      v125 = v65;
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v126, v64);
      xxxSetThreadDesktop(0LL, v4);
      tagUNIQUE_WINDOW_HANDLE::Clear((tagUNIQUE_WINDOW_HANDLE *)(v4 + 88));
      HMAssignmentUnlock(v4 + 192);
      *(_DWORD *)(v4 + 48) &= 0xFFFFFC3F;
      v66 = *(_QWORD *)(v4 + 56);
      if ( v66 )
      {
        v123 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v122, v66);
        if ( UnlockDesktopSysMenu(v4 + 56) )
        {
          v67 = v123;
          if ( !v123 )
          {
            v67 = *(struct _HEAD **)v122[0];
          }
          DestroyMenu(v67);
        }
      }
      v68 = *(_QWORD *)(v4 + 64);
      if ( v68 )
      {
        v123 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v122, v68);
        if ( UnlockDesktopSysMenu(v4 + 64) )
        {
          v69 = v123;
          if ( !v123 )
          {
            v69 = *(struct _HEAD **)v122[0];
          }
          DestroyMenu(v69);
        }
      }
      v70 = *(_QWORD *)(v4 + 72);
      if ( v70 )
      {
        v123 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v122, v70);
        if ( UnlockDesktopMenu(v4 + 72) )
        {
          v71 = v123;
          if ( !v123 )
          {
            v71 = *(struct _HEAD **)v122[0];
          }
          DestroyMenu(v71);
        }
      }
      v72 = *(_QWORD *)(v4 + 80);
      if ( v72 )
      {
        v123 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v122, v72);
        if ( UnlockDesktopMenu(v4 + 80) )
        {
          v73 = v123;
          if ( !v123 )
          {
            v73 = *(struct _HEAD **)v122[0];
          }
          DestroyMenu(v73);
        }
      }
      v74 = *(_QWORD *)(v4 + 8);
      if ( v74 )
      {
        v75 = *(_QWORD *)(v74 + 168);
        if ( v75 )
        {
          if ( (unsigned int)IsWindowDesktopComposed(v75) )
          {
            v77 = *(__int64 ***)(v4 + 8);
            v78 = **v77;
            v79 = (void *)ReferenceDwmApiPort(*v77, v76);
            DwmAsyncShellWindowChange(v79, 0LL, v78);
          }
          v80 = *(_QWORD *)(v4 + 8) + 168LL;
          *(_QWORD *)(**(_QWORD **)(v4 + 8) + 24LL) = 0LL;
          HMAssignmentUnlock(v80);
        }
        v81 = (_QWORD *)(*(_QWORD *)(v4 + 8) + 184LL);
        if ( *v81 )
        {
          *(_QWORD *)(**(_QWORD **)(v4 + 8) + 32LL) = 0LL;
          HMAssignmentUnlock((__int64)v81);
        }
        v82 = (_QWORD *)(*(_QWORD *)(v4 + 8) + 192LL);
        if ( *v82 )
        {
          *(_QWORD *)(**(_QWORD **)(v4 + 8) + 40LL) = 0LL;
          HMAssignmentUnlock((__int64)v82);
        }
      }
      v83 = *(struct tagWND **)(v4 + 112);
      if ( v83 && HMAssignmentUnlock(v4 + 112) )
      {
        xxxDestroyWindow(v83);
      }
      v84 = *(WPP_TRACE_CONTROL_BLOCK **)(v4 + 5416);
      if ( v84 )
      {
        CMonitorTopology::Release((CMonitorTopology *)v84);
        *(_QWORD *)(v4 + 5416) = 0LL;
      }
      v85 = *((_QWORD *)v55 + 1);
      if ( !v85 || *(_QWORD *)(v85 + 24) != v4 )
      {
        v88 = a2;
        goto LABEL_144;
      }
      if ( (*(_DWORD *)v55 & 2) != 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v84, v72) + 64648) )
        {
          v84 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v84, v86) + 64648);
          for ( k = v84->ControlGuid; k; k = *(LPCGUID *)k->Data4 )
          {
            v56 = *(void **)&k[1].Data1;
            v86 = 0LL;
            if ( v56 )
            {
              goto LABEL_135;
            }
          }
        }
LABEL_126:
        v88 = a2;
        if ( a2 == (struct tagTERMINAL *)(W32GetUserSessionState(v84, v86) + 69824) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v89 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v89 = (char)v56;
          }
          v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v89 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v91 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v89,
              v90,
              *(void **)(v91 + 70528),
              4u,
              8u,
              0x11u,
              (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
          }
          xxxCleanupMotherDesktopWindow(a2);
        }
        goto LABEL_144;
      }
      v56 = *(void **)(v14 + 16);
      v86 = 0LL;
      if ( !v56 )
      {
        goto LABEL_126;
      }
LABEL_135:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v92 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v92 = 0;
      }
      v93 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v94 = GetDesktopName(v56, 0LL);
        v95 = *((_QWORD *)v55 + 1);
        v96 = (const char *)v94;
        v99 = W32GetUserSessionState(v98, v97);
        WPP_RECORDER_AND_TRACE_SF_qqS(
          WPP_GLOBAL_Control->Logger,
          v92,
          v93,
          *(void **)(v99 + 70528),
          v118,
          v119,
          v120,
          v121,
          v95,
          (char)v56,
          v96);
      }
      v88 = a2;
      LockObjectAssignment(*((_QWORD *)a2 + 1) + 24LL, (__int64)v56);
      v65 = v125;
LABEL_144:
      v100 = *(_QWORD *)(v4 + 8);
      if ( v100 )
      {
        v101 = *(struct tagWND **)(v100 + 24);
        if ( v101 )
        {
          LOBYTE(v72) = *(_BYTE *)(*((_QWORD *)v101 + 5) + 31LL);
          if ( (v72 & 0x10) != 0 )
          {
            Win32HM_LockIntoThread<0>((__int64)a1, (__int64)v101, BugCheckParameter3);
            xxxSetWindowPos(v101, 0LL, 0, 0, 0, 0, 1183);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v102);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v103 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v103 = 0;
          }
          v104 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v103 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v105 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v103,
              v104,
              *(void **)(v105 + 70528),
              4u,
              8u,
              0x13u,
              (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
          }
          xxxDestroyWindow(*(struct tagWND **)(*(_QWORD *)(v4 + 8) + 24LL));
          if ( v4 == *(_QWORD *)(W32GetUserSessionState(v107, v106) + 20312) )
          {
            v84 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v109 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v109 = 0;
            }
            v110 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v109 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v111 = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v109,
                v110,
                *(void **)(v111 + 70528),
                4u,
                8u,
                0x14u,
                (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
            }
          }
          else
          {
            v108 = *(_QWORD *)(v4 + 8) + 24LL;
            *(_QWORD *)(**(_QWORD **)(v4 + 8) + 8LL) = 0LL;
            HMAssignmentUnlock(v108);
          }
          *(_DWORD *)(v4 + 48) |= 2u;
        }
      }
      if ( (*(_DWORD *)v88 & 2) == 0 || !v63 || (*(_DWORD *)(v63 + 48) & 6) == 0 )
      {
        xxxSetThreadDesktop(v65, v63);
      }
      if ( (*(_DWORD *)v88 & 2) == 0 )
      {
        W32GetUserSessionState(v84, v72);
      }
      if ( v127 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v126, v72);
        v127 = -1LL;
      }
      if ( v129 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v128, v72);
        v129 = -1LL;
      }
      if ( v132[2] != -1LL )
      {
        PopAndFreeW32ThreadLock((__int64)v132, v72);
      }
      v4 = *((_QWORD *)v88 + 6);
      v5 = &WPP_RECORDER_INITIALIZED;
      if ( !v4 )
      {
        goto LABEL_179;
      }
      v6 = v135;
      v2 = a1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v20 = 0LL;
      v19 = 0;
    }
    else
    {
      v19 = 1;
      v20 = 0LL;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v21,
        *(void **)(v22 + 70528),
        4u,
        8u,
        0xCu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
      v20 = 0LL;
    }
    if ( (*(_DWORD *)(v14 + 32) & 1) != 0 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 70528),
          4u,
          8u,
          0xDu,
          (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v23, v20) + 64112) )
      {
        if ( v4 == *(_QWORD *)(W32GetUserSessionState(v28, v27) + 64104)
          || !*(_QWORD *)(W32GetUserSessionState(v29, v27) + 64104)
          || (v28 = *(_QWORD *)(W32GetUserSessionState(v30, v27) + 64104), (*(_DWORD *)(v28 + 48) & 2) != 0) )
        {
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v32 = 0;
          }
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v32,
              v33,
              *(void **)(v34 + 70528),
              4u,
              8u,
              0xEu,
              (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
          }
          v35 = W32GetUserSessionState(v31, v27);
          v38 = W32GetUserSessionState(v37, v36);
          v41 = *(_QWORD **)(W32GetUserSessionState(v40, v39) + 64112);
          v44 = W32GetUserSessionState(v43, v42);
          RemoteDisableScreen(*(_QWORD *)(v44 + 20312), v41, v38 + 20320, (_DWORD *)(v35 + 63960));
LABEL_61:
          v55 = a2;
          LOBYTE(v56) = 0;
          goto LABEL_62;
        }
      }
      v45 = *(void **)(W32GetUserSessionState(v28, v27) + 64104);
    }
    else
    {
      v45 = *(void **)(v14 + 16);
      if ( v45 == (void *)v4 )
      {
        v45 = *(void **)(v4 + 32);
      }
      if ( !v45 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v46 = 0;
        }
        v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v46,
            v47,
            *(void **)(v48 + 70528),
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
      || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v49 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = GetDesktopName(v45, 0LL);
      v54 = W32GetUserSessionState(v53, v52);
      WPP_RECORDER_AND_TRACE_SF_Sq(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v54 + 70528),
        v118,
        v119,
        0x10u,
        v121,
        (const char *)v51);
    }
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v131, v45);
    xxxSwitchDesktop(v14, (__int64)v45, 0, 0);
    if ( v131[2] != -1LL )
    {
      PopAndFreeW32ThreadLock((__int64)v131, v17);
    }
    v6 = v135;
    goto LABEL_61;
  }
LABEL_179:
  v112 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v113 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v113 = 0;
  }
  v114 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v113 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v115 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v113,
      v114,
      *(void **)(v115 + 70528),
      4u,
      8u,
      0x15u,
      (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
  }
  v116 = W32GetUserSessionState(v112, v5);
  KeSetEvent(*(PRKEVENT *)(v116 + 64072), 1, 0);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v122, v117);
}
