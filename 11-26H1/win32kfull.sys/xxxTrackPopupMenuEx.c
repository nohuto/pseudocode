/*
 * XREFs of xxxTrackPopupMenuEx
 * Callers:
 *     NtUserTrackPopupMenuEx
 *     xxxDoScrollMenu
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsNonClientDpiScalingEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _IsTopLevelWindow
 *     _MonitorFromPoint
 *     FindBestPos
 *     FindTimer
 *     GetMonitorMenuRectForWindow
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     LockPopupMenu
 *     MNAllocMenuState
 *     MNAnimate
 *     MNClearCachedPopupSizes
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     SubtractRect
 *     UserSetLastError
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxMNEndMenuState
 *     xxxMNLoop
 *     xxxMNReleaseCapture
 *     xxxMNStartMenu
 *     xxxPlayEventSound
 *     xxxSendMessage
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxWindowEvent
 */

__int64 __fastcall xxxTrackPopupMenuEx(_QWORD **a1, unsigned int a2, LONG a3, LONG a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v7; // rax
  unsigned int v8; // esi
  _QWORD *v9; // r12
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rbx
  int v13; // r15d
  SHORT KeyState; // ax
  _BOOL8 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // ebx
  void *v22; // rdi
  __int64 Window; // rdi
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD **v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // r14d
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  struct tagTHREADINFO *v42; // rax
  __int64 v43; // rdx
  _DWORD *v44; // rdx
  unsigned int v45; // ecx
  bool v46; // cf
  _DWORD *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  _QWORD *v51; // rax
  __int64 v52; // r9
  __int64 v53; // rax
  int v54; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // ebx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 UserSessionState; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rcx
  struct tagMONITOR *v69; // r9
  _DWORD *v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  int BestPos; // ebx
  struct tagWND *TopLevelHostForComponent; // rbx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  unsigned int i; // edx
  __int64 v79; // rax
  int v80; // ecx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rax
  __int64 v86; // rcx
  int v87; // eax
  char v88; // al
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rax
  _QWORD *v93; // rcx
  __int64 v94; // [rsp+98h] [rbp-80h] BYREF
  __int64 v95; // [rsp+A0h] [rbp-78h] BYREF
  int v96; // [rsp+A8h] [rbp-70h]
  ULONG_PTR v97; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-58h] BYREF
  int v99; // [rsp+C8h] [rbp-50h]
  int v100[2]; // [rsp+D0h] [rbp-48h] BYREF
  int v101; // [rsp+D8h] [rbp-40h]
  struct tagMONITOR *v102; // [rsp+E0h] [rbp-38h]
  RECT rcSrc2; // [rsp+E8h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+108h] [rbp-10h] BYREF
  RECT rcSrc1; // [rsp+118h] [rbp+0h] BYREF
  __int64 v107[10]; // [rsp+128h] [rbp+10h] BYREF

  v7 = PtiCurrent();
  v8 = 0;
  v94 = gSmartObjNullRef;
  *(_QWORD *)&rcSrc2.left = 0LL;
  v9 = 0LL;
  v95 = *((_QWORD *)v7 + 216);
  *((_QWORD *)v7 + 216) = &v95;
  v100[0] = 0;
  v96 = 0;
  rcDst = 0LL;
  if ( a6 )
  {
    if ( *(_DWORD *)a6 != 20 )
    {
      goto LABEL_82;
    }
    rcDst = *(tagRECT *)(a6 + 4);
  }
  v10 = PtiCurrent();
  v11 = v10;
  v102 = v10;
  if ( v10 != *(struct tagTHREADINFO **)(a5 + 16) )
  {
LABEL_82:
    v80 = 87;
    goto LABEL_84;
  }
  v12 = *((_QWORD *)v10 + 80);
  v13 = 1;
  if ( v12 )
  {
    if ( (a2 & 1) != 0 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v94, *(_QWORD *)v12);
      v25 = *(_QWORD *)(*(_QWORD *)v94 + 8LL);
      if ( (*(_DWORD *)(v12 + 8) & 4) == 0
        || (**(_DWORD **)v94 & 0x8000) != 0
        || !v25
        || v25 != a5
        || *(_QWORD *)(v12 + 32) != *(_QWORD *)(v25 + 16) )
      {
        goto LABEL_85;
      }
      MNAnimate(v12, 0LL, v81, v82);
      v83 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v94 + 56LL));
      if ( v83 )
      {
        v84 = *(_QWORD *)(v83 + 8);
      }
      else
      {
        v84 = 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v94, v84);
      if ( *(_QWORD *)v94 && (**(_DWORD **)v94 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(*(_QWORD *)v94 + 16LL), 65534LL, 0LL, 1LL, 0LL);
        **(_DWORD **)v94 &= ~0x2000u;
      }
      if ( (*(_DWORD *)(v12 + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*((_QWORD *)v11 + 58) + 556LL) &= ~0x100000u;
      }
      goto LABEL_4;
    }
    v80 = 1446;
LABEL_84:
    UserSetLastError(v80);
    goto LABEL_85;
  }
LABEL_4:
  v99 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    v101 = (unsigned __int16)_GetKeyState(2) >> 15;
  }
  else
  {
    KeyState = _GetKeyState(1);
    v15 = KeyState < 0;
    v101 = KeyState < 0;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v15) & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext(v16) & 0xF) == 3 )
  {
    *(_QWORD *)v100 = __PAIR64__(a4, a3);
    v17 = *(_QWORD *)(MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0) + 40);
    v100[0] = *(_DWORD *)(v17 + 28);
    v96 = *(_DWORD *)(v17 + 32);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v17);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_10;
  }
  v85 = PsGetCurrentProcessWin32Process(v19);
  v86 = v85;
  if ( v85 )
  {
    v86 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v85 >> 64) & v85;
  }
  v87 = IsImmersiveAppRestricted(v86);
  LODWORD(v97) = 1;
  if ( !v87 )
  {
LABEL_10:
    LODWORD(v97) = 0;
  }
  v20 = *(_QWORD *)(a5 + 40);
  v21 = *(_DWORD *)(v20 + 236);
  v22 = *(void **)(v20 + 32);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v107, 0LL);
  Window = xxxCreateWindowEx(
             385,
             (wchar_t *)0x8000,
             0x8000LL,
             0LL,
             -2139095040,
             v100[0],
             v96,
             0x64u,
             100,
             (struct tagWND *)(a5 & -(__int64)((*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) != 0)),
             (__int64 **)v107,
             0,
             v22,
             0LL,
             v21,
             0xA00u,
             v97,
             0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v107, v24);
  if ( Window )
  {
    v97 = safe_cast_fnid_to_PMENUWND(Window);
    if ( !v97 )
    {
      xxxDestroyWindow((struct tagWND *)Window);
LABEL_31:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v94, v40);
      return v8;
    }
    v26 = (__int64)v102;
    Win32HM_LockIntoThread<0>((__int64)v102, Window, BugCheckParameter3);
    if ( (W32GetCurrentThreadDpiAwarenessContext(v27) & 0xF) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v26 + 456) + 808LL) & 0x100000) != 0
        || ((a2 & 0x200) == 0
          ? (!IsTopLevelWindow(a5)
           ? (v88 = IsChildWindowDpiMessageEnabledX((struct tagWND *)a5))
           : (v88 = IsWindowBroadcastingDpiToChildrenX((struct tagWND *)a5)))
          : (v88 = IsNonClientDpiScalingEnabledX((struct tagWND *)a5)),
            v88) )
      {
        xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
      }
      v31 = a1;
    }
    else
    {
      v31 = a1;
      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) == 0 )
      {
        xxxInheritWindowMonitor((struct tagWND *)Window, (struct tagWND *)a5, 0);
      }
    }
    v32 = (__int64)*v31;
    *(_QWORD *)v100 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 40LL) + 40LL) & 0x40000000) == 0 )
    {
      TopLevelHostForComponent = (struct tagWND *)Window;
      if ( (!(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)Window, v28, v29, v30)
         || (TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent(
                                          (const struct tagWND *)Window,
                                          v75,
                                          v76,
                                          v77)) != 0LL)
        && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0
        && !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a5, 0LL, v76, v77) )
      {
        zzzSetWindowCompositionCloak((const struct tagWND *)Window, 0LL, v89, v90);
      }
      v31 = a1;
    }
    if ( (((a2 & 0x8000) == 0) & (unsigned __int8)~(*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)Window, 0xA40u, 1);
    }
    SetOrClrWF(0, (struct tagWND *)Window, 0x408u, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v94, *(_QWORD *)(v97 + 8));
    if ( !*(_QWORD *)v94 )
    {
      goto LABEL_20;
    }
    v98 = a5;
    v97 = *(_QWORD *)v94 + 8LL;
    HMAssignmentLock((__int64)&v97, 0LL);
    LockPopupMenu((__int64)&v94, (__int64 *)(*(_QWORD *)v94 + 40LL), (__int64)v31);
    v98 = Window;
    v97 = *(_QWORD *)v94 + 56LL;
    HMAssignmentLock((__int64)&v97, 0LL);
    v42 = PtiCurrent();
    v97 = gSmartObjNullRef;
    v98 = *((_QWORD *)v42 + 216);
    *((_QWORD *)v42 + 216) = &v98;
    **(_DWORD **)v94 |= 0x10000u;
    if ( *(_QWORD *)v97 )
    {
      *(_QWORD *)(*(_QWORD *)v94 + 72LL) = *(_QWORD *)(*(_QWORD *)v97 + 72LL);
      **(_DWORD **)v94 |= 0x20000000u;
      v43 = *(_QWORD *)v94;
      *(_QWORD *)(*(_QWORD *)v97 + 72LL) = *(_QWORD *)v94;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v97, v43);
    *(_QWORD *)(*(_QWORD *)v94 + 64LL) = *(_QWORD *)v94;
    **(_DWORD **)v94 |= 8u;
    v44 = *(_DWORD **)v94;
    v45 = (v101 << 9) | **(_DWORD **)v94 & 0xFFFFFDFF;
    v46 = v99 != 0;
    v99 = -v99;
    *v44 = v45;
    v47 = *(_DWORD **)v94;
    v48 = **(_DWORD **)v94 & 0xFFFFFFBF | (v46 ? 0x40 : 0);
    *v47 = v48;
    if ( GetMenuRightAlignHint(v48, (__int64)v47, v49, v50)
      || (*(_DWORD *)(*(_QWORD *)(**v31 + 40LL) + 40LL) & 0x20) != 0 )
    {
      **(_DWORD **)v94 |= 0x10u;
    }
    **(_DWORD **)v94 = **(_DWORD **)v94 & 0xFFFFF7FF | (16 * (a2 & 0x80));
    v99 = a2 & 0x100;
    if ( (a2 & 0x100) != 0 )
    {
      **(_DWORD **)v94 |= 0x100u;
    }
    **(_DWORD **)v94 = **(_DWORD **)v94 & 0xFFFFFFFB | (a2 >> 7) & 4;
    v9 = MNAllocMenuState((_QWORD **)&v94);
    if ( v9 )
    {
      if ( PtiCurrent() == (struct tagTHREADINFO *)v9[4] )
      {
        ++*((_DWORD *)v9 + 10);
        v51 = v9;
      }
      else
      {
        v51 = 0LL;
      }
      *(_QWORD *)v100 = v51;
      if ( (**(_DWORD **)v94 & 0x800) == 0 )
      {
        xxxSendMessage(a5, 529LL, ((unsigned __int64)(unsigned int)~**(_DWORD **)v94 >> 2) & 1, 0LL);
      }
      if ( xxxMNStartMenu((__int64)&v94, (__int64)v9, -1) )
      {
        if ( (v9[1] & 0x400) != 0 )
        {
          v97 = *(_QWORD *)Window;
          xxxUserModeCallback(100LL, (__int64)&v97, 8u, v52);
        }
        if ( (**(_DWORD **)v94 & 0x800) == 0 && *(_QWORD *)(*(_QWORD *)v94 + 8LL) )
        {
          Win32HM_LockIntoThread<0>((__int64)v102, *(_QWORD *)(*(_QWORD *)v94 + 8LL), &v97);
          xxxSendMessage(
            *(_QWORD *)(*(_QWORD *)v94 + 8LL),
            279LL,
            *(_QWORD *)**v31,
            (**(_DWORD **)v94 & 4) != 0 ? 0x10000 : 0);
          **(_DWORD **)v94 |= 0x200000u;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v97, v91);
        }
        if ( (*(_DWORD *)(Window + 380) & 0x100000) != 0 )
        {
          for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(**v31 + 40LL) + 44LL); ++i )
          {
            if ( (**(_DWORD **)(96LL * (int)i + *(_QWORD *)(**v31 + 88LL)) & 0x100) != 0
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**v31 + 88LL) + 96LL * (int)i) + 96LL) == -1LL )
            {
              xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
              break;
            }
          }
        }
        v53 = *(_QWORD *)(Window + 40);
        v54 = *(_DWORD *)(v53 + 288) & 0xF;
        if ( v54 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v53 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v53 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify(Window);
        }
        else if ( !v54
               && (v92 = *(_QWORD *)(*(_QWORD *)(Window + 16) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v92 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(Window + 16) + 456LL) + 272LL);
        }
        if ( WindowDpiLastNotify != *(_WORD *)(**v31 + 76LL) )
        {
          *(_WORD *)(**v31 + 76LL) = WindowDpiLastNotify;
          v93 = v31[2];
          if ( !v93 )
          {
            v93 = (_QWORD *)**v31;
          }
          MNClearCachedPopupSizes(v93);
        }
        v58 = xxxSendMessage(Window, 482LL, 1LL, 0LL);
        if ( v58 )
        {
          UserSessionState = W32GetUserSessionState(v57, v56, v59, v60);
          if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) == 1
            || (v79 = W32GetUserSessionState(v63, v62, v64, v65),
                (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v79 + 3048)) == 4) )
          {
            *((_DWORD *)v9 + 2) |= 0x20u;
            *(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) |= 4u;
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) &= ~4u;
          }
          LODWORD(v97) = (unsigned __int16)v58 + 6;
          v96 = HIWORD(v58) + 6;
          *(_QWORD *)&rcSrc2.left = __PAIR64__(a4, a3);
          v66 = __PAIR64__(a4, a3);
          v67 = MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0);
          v68 = *(_QWORD *)(a5 + 40);
          v69 = (struct tagMONITOR *)v67;
          v102 = (struct tagMONITOR *)v67;
          if ( (*(_BYTE *)(v68 + 26) & 0x40) != 0 && (a2 & 4) == 0 )
          {
            a2 ^= 8u;
          }
          if ( (a2 & 8) != 0 )
          {
            a3 -= v97;
            v70 = *(_DWORD **)v94;
            v71 = **(_DWORD **)v94 & 0xF07FFFFF | 0x1000000;
          }
          else
          {
            if ( (a2 & 4) != 0 )
            {
              a3 -= (unsigned int)v97 >> 1;
LABEL_58:
              if ( (a2 & 0x20) != 0 )
              {
                a4 -= v96;
                **(_DWORD **)v94 |= 0x4000000u;
              }
              else if ( (a2 & 0x10) != 0 )
              {
                a4 -= (unsigned int)v96 >> 1;
              }
              else
              {
                **(_DWORD **)v94 |= 0x2000000u;
              }
              if ( (a2 & 0x3C00) != 0 )
              {
                **(_DWORD **)v94 = **(_DWORD **)v94 & 0xF07FFFFF | ((a2 & 0x3C00) << 13);
              }
              v72 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 16LL) + 40LL);
              if ( a6 )
              {
                if ( *(_DWORD *)(v72 + 236) != 1 )
                {
LABEL_65:
                  BestPos = FindBestPos(a3, a4, v97, v96, &rcDst, a2, (unsigned int ***)&v94, v69, v66);
                  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) & 0x40) != 0 && (**(_DWORD **)v94 & 0x1800000) != 0 )
                  {
                    **(_DWORD **)v94 ^= 0x1800000u;
                  }
                  if ( (**(_DWORD **)v94 & 0xF800000) != 0 && (a2 & 0x4000) == 0 )
                  {
                    **(_DWORD **)v94 |= 0x8000000u;
                  }
                  xxxPlayEventSound(5u);
                  xxxSetWindowPos(
                    (struct tagWND *)Window,
                    ((v9[1] & 0x100) != 0) - 1LL,
                    (unsigned int)(__int16)BestPos,
                    (unsigned int)SHIWORD(BestPos),
                    0,
                    0,
                    (v9[1] & 0x100) != 0 ? 577 : 593);
                  xxxWindowEvent(6u, (__int64 *)Window, 0xFFFFFFFC, 0, 0);
                  *((_DWORD *)v9 + 2) = (8 * v101) | v9[1] & 0xFFFFFFF7;
                  v35 = xxxMNLoop((__int64 **)&v94, (__int64)v9, 0LL, 0);
                  v34 = v99;
                  if ( (v9[1] & 0x100) != 0 )
                  {
                    goto LABEL_28;
                  }
                  goto LABEL_24;
                }
              }
              else
              {
                if ( *(_DWORD *)(v72 + 236) != 1 )
                {
                  rcDst = 0LL;
                  **(_DWORD **)v94 &= ~0x80000000;
                  goto LABEL_65;
                }
                rcSrc1 = (RECT)*GetMonitorRectForWindow((__m128i *)&rcSrc1, (__int64)v69, (const struct tagWND *)Window);
                rcSrc2 = *GetMonitorMenuRectForWindow(&rcSrc2, (__int64)v102, (const struct tagWND *)Window);
                SubtractRect(&rcDst, &rcSrc1, &rcSrc2);
                v69 = v102;
              }
              **(_DWORD **)v94 |= 0x80000000;
              goto LABEL_65;
            }
            v70 = *(_DWORD **)v94;
            v71 = ((((**(_DWORD **)v94 & 0x10) != 0) + 1) << 23) | **(_DWORD **)v94 & 0xF07FFFFF;
          }
          *v70 = v71;
          goto LABEL_58;
        }
      }
    }
    else
    {
LABEL_20:
      a2 |= 0x80u;
    }
    xxxWindowEvent(5u, (__int64 *)a5, 0, 0, 0);
    xxxMNReleaseCapture((__int64)v9);
    if ( (a2 & 0x80u) == 0 )
    {
      xxxSendMessage(a5, 530LL, ((unsigned __int64)~a2 >> 9) & 1, 0LL);
    }
    v34 = 1;
    v35 = 0;
LABEL_24:
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v33)
      && *(char *)(*(_QWORD *)(Window + 40) + 19LL) >= 0 )
    {
      xxxDestroyWindow((struct tagWND *)Window);
    }
    if ( v9 )
    {
      xxxMNEndMenuState((__int64)v9);
    }
    xxxDeliverRestoreFocusMessage((struct tagWND *)a5, v36, v37, v38);
LABEL_28:
    if ( v34 )
    {
      v13 = v35;
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v100);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v39);
    v8 = v13;
    goto LABEL_31;
  }
LABEL_85:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v94, v25);
  return 0LL;
}
