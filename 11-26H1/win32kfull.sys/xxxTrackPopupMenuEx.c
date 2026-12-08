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
  _QWORD **v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // r14d
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  struct tagTHREADINFO *v38; // rax
  __int64 v39; // rdx
  _DWORD *v40; // rdx
  unsigned int v41; // ecx
  bool v42; // cf
  _DWORD *v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // r9
  __int64 v47; // rax
  int v48; // ecx
  __int16 WindowDpiLastNotify; // dx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // ebx
  __int64 UserSessionState; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rcx
  struct tagMONITOR *v59; // r9
  _DWORD *v60; // rcx
  unsigned int v61; // eax
  __int64 v62; // rcx
  int BestPos; // ebx
  struct tagWND *TopLevelHostForComponent; // rbx
  __int64 v65; // rdx
  unsigned int i; // edx
  __int64 v67; // rax
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rcx
  int v73; // eax
  char v74; // al
  __int64 v75; // rdx
  __int64 v76; // rax
  _QWORD *v77; // rcx
  __int64 v78; // [rsp+98h] [rbp-80h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-78h] BYREF
  int v80; // [rsp+A8h] [rbp-70h]
  ULONG_PTR v81; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v82; // [rsp+C0h] [rbp-58h] BYREF
  int v83; // [rsp+C8h] [rbp-50h]
  int v84[2]; // [rsp+D0h] [rbp-48h] BYREF
  int v85; // [rsp+D8h] [rbp-40h]
  struct tagMONITOR *v86; // [rsp+E0h] [rbp-38h]
  RECT rcSrc2; // [rsp+E8h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+108h] [rbp-10h] BYREF
  RECT rcSrc1; // [rsp+118h] [rbp+0h] BYREF
  __int64 v91[10]; // [rsp+128h] [rbp+10h] BYREF

  v7 = PtiCurrent();
  v8 = 0;
  v78 = gSmartObjNullRef;
  *(_QWORD *)&rcSrc2.left = 0LL;
  v9 = 0LL;
  v79 = *((_QWORD *)v7 + 216);
  *((_QWORD *)v7 + 216) = &v79;
  v84[0] = 0;
  v80 = 0;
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
  v86 = v10;
  if ( v10 != *(struct tagTHREADINFO **)(a5 + 16) )
  {
LABEL_82:
    v68 = 87;
    goto LABEL_84;
  }
  v12 = *((_QWORD *)v10 + 80);
  v13 = 1;
  if ( v12 )
  {
    if ( (a2 & 1) != 0 )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v78, *(_QWORD *)v12);
      v25 = *(_QWORD *)(*(_QWORD *)v78 + 8LL);
      if ( (*(_DWORD *)(v12 + 8) & 4) == 0
        || (**(_DWORD **)v78 & 0x8000) != 0
        || !v25
        || v25 != a5
        || *(_QWORD *)(v12 + 32) != *(_QWORD *)(v25 + 16) )
      {
        goto LABEL_85;
      }
      MNAnimate(v12, 0LL);
      v69 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v78 + 56LL));
      if ( v69 )
      {
        v70 = *(_QWORD *)(v69 + 8);
      }
      else
      {
        v70 = 0LL;
      }
      SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v78, v70);
      if ( *(_QWORD *)v78 && (**(_DWORD **)v78 & 0x2000) != 0 )
      {
        FindTimer(*(_QWORD *)(*(_QWORD *)v78 + 16LL), 65534LL, 0, 1, 0LL);
        **(_DWORD **)v78 &= ~0x2000u;
      }
      if ( (*(_DWORD *)(v12 + 8) & 0x100) == 0 )
      {
        *(_DWORD *)(*((_QWORD *)v11 + 58) + 556LL) &= ~0x100000u;
      }
      goto LABEL_4;
    }
    v68 = 1446;
LABEL_84:
    UserSetLastError(v68);
    goto LABEL_85;
  }
LABEL_4:
  v83 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    v85 = (unsigned __int16)_GetKeyState(2) >> 15;
  }
  else
  {
    KeyState = _GetKeyState(1);
    v15 = KeyState < 0;
    v85 = KeyState < 0;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext(v15) & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext(v16) & 0xF) == 3 )
  {
    *(_QWORD *)v84 = __PAIR64__(a4, a3);
    v17 = *(_QWORD *)(MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0) + 40);
    v84[0] = *(_DWORD *)(v17 + 28);
    v80 = *(_DWORD *)(v17 + 32);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v17);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_10;
  }
  v71 = PsGetCurrentProcessWin32Process(v19);
  v72 = v71;
  if ( v71 )
  {
    v72 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v71 >> 64) & v71;
  }
  v73 = IsImmersiveAppRestricted(v72);
  LODWORD(v81) = 1;
  if ( !v73 )
  {
LABEL_10:
    LODWORD(v81) = 0;
  }
  v20 = *(_QWORD *)(a5 + 40);
  v21 = *(_DWORD *)(v20 + 236);
  v22 = *(void **)(v20 + 32);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v91, 0LL);
  Window = xxxCreateWindowEx(
             385,
             (wchar_t *)0x8000,
             0x8000LL,
             0LL,
             -2139095040,
             v84[0],
             v80,
             100,
             100,
             (struct tagWND *)(a5 & -(__int64)((*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) != 0)),
             (__int64 **)v91,
             0,
             v22,
             0LL,
             v21,
             0xA00u,
             v81,
             0LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v91, v24);
  if ( Window )
  {
    v81 = safe_cast_fnid_to_PMENUWND(Window);
    if ( !v81 )
    {
      xxxDestroyWindow((struct tagWND *)Window);
LABEL_31:
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v78, v36);
      return v8;
    }
    v26 = (__int64)v86;
    Win32HM_LockIntoThread<0>((__int64)v86, Window, BugCheckParameter3);
    if ( (W32GetCurrentThreadDpiAwarenessContext(v27) & 0xF) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v26 + 456) + 808LL) & 0x100000) != 0
        || ((a2 & 0x200) == 0
          ? (!IsTopLevelWindow(a5)
           ? (v74 = IsChildWindowDpiMessageEnabledX((struct tagWND *)a5))
           : (v74 = IsWindowBroadcastingDpiToChildrenX((struct tagWND *)a5)))
          : (v74 = IsNonClientDpiScalingEnabledX((struct tagWND *)a5)),
            v74) )
      {
        xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
      }
      v29 = a1;
    }
    else
    {
      v29 = a1;
      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) & 0x40000000) == 0 )
      {
        xxxInheritWindowMonitor((struct tagWND *)Window, (struct tagWND *)a5, 0);
      }
    }
    v30 = (__int64)*v29;
    *(_QWORD *)v84 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 40LL) + 40LL) & 0x40000000) == 0 )
    {
      TopLevelHostForComponent = (struct tagWND *)Window;
      if ( (!(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)Window, v28)
         || (TopLevelHostForComponent = CoreWindowProp::GetTopLevelHostForComponent((const struct tagWND *)Window, v65)) != 0LL)
        && (*(_BYTE *)(*((_QWORD *)TopLevelHostForComponent + 5) + 233LL) & 0x20) != 0
        && !IsWindowShellCloakedComponentUIAware((const struct tagWND *)a5, 0LL) )
      {
        zzzSetWindowCompositionCloak((const struct tagWND *)Window, 0LL);
      }
      v29 = a1;
    }
    if ( (((a2 & 0x8000) == 0) & (unsigned __int8)~(*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) >> 6)) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)Window, 0xA40u, 1);
    }
    SetOrClrWF(0, (struct tagWND *)Window, 0x408u, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v78, *(_QWORD *)(v81 + 8));
    if ( !*(_QWORD *)v78 )
    {
      goto LABEL_20;
    }
    v82 = a5;
    v81 = *(_QWORD *)v78 + 8LL;
    HMAssignmentLock((__int64)&v81, 0LL);
    LockPopupMenu((__int64)&v78, (__int64 *)(*(_QWORD *)v78 + 40LL), (__int64)v29);
    v82 = Window;
    v81 = *(_QWORD *)v78 + 56LL;
    HMAssignmentLock((__int64)&v81, 0LL);
    v38 = PtiCurrent();
    v81 = gSmartObjNullRef;
    v82 = *((_QWORD *)v38 + 216);
    *((_QWORD *)v38 + 216) = &v82;
    **(_DWORD **)v78 |= 0x10000u;
    if ( *(_QWORD *)v81 )
    {
      *(_QWORD *)(*(_QWORD *)v78 + 72LL) = *(_QWORD *)(*(_QWORD *)v81 + 72LL);
      **(_DWORD **)v78 |= 0x20000000u;
      v39 = *(_QWORD *)v78;
      *(_QWORD *)(*(_QWORD *)v81 + 72LL) = *(_QWORD *)v78;
    }
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v81, v39);
    *(_QWORD *)(*(_QWORD *)v78 + 64LL) = *(_QWORD *)v78;
    **(_DWORD **)v78 |= 8u;
    v40 = *(_DWORD **)v78;
    v41 = (v85 << 9) | **(_DWORD **)v78 & 0xFFFFFDFF;
    v42 = v83 != 0;
    v83 = -v83;
    *v40 = v41;
    v43 = *(_DWORD **)v78;
    v44 = **(_DWORD **)v78 & 0xFFFFFFBF | (v42 ? 0x40 : 0);
    *v43 = v44;
    if ( GetMenuRightAlignHint(v44, (__int64)v43) || (*(_DWORD *)(*(_QWORD *)(**v29 + 40LL) + 40LL) & 0x20) != 0 )
    {
      **(_DWORD **)v78 |= 0x10u;
    }
    **(_DWORD **)v78 = **(_DWORD **)v78 & 0xFFFFF7FF | (16 * (a2 & 0x80));
    v83 = a2 & 0x100;
    if ( (a2 & 0x100) != 0 )
    {
      **(_DWORD **)v78 |= 0x100u;
    }
    **(_DWORD **)v78 = **(_DWORD **)v78 & 0xFFFFFFFB | (a2 >> 7) & 4;
    v9 = MNAllocMenuState((_QWORD **)&v78);
    if ( v9 )
    {
      if ( PtiCurrent() == (struct tagTHREADINFO *)v9[4] )
      {
        ++*((_DWORD *)v9 + 10);
        v45 = v9;
      }
      else
      {
        v45 = 0LL;
      }
      *(_QWORD *)v84 = v45;
      if ( (**(_DWORD **)v78 & 0x800) == 0 )
      {
        xxxSendMessage(a5, 529LL, ((unsigned __int64)(unsigned int)~**(_DWORD **)v78 >> 2) & 1, 0LL);
      }
      if ( xxxMNStartMenu((__int64)&v78, (__int64)v9, -1) )
      {
        if ( (v9[1] & 0x400) != 0 )
        {
          v81 = *(_QWORD *)Window;
          xxxUserModeCallback(100LL, (__int64)&v81, 8u, v46);
        }
        if ( (**(_DWORD **)v78 & 0x800) == 0 && *(_QWORD *)(*(_QWORD *)v78 + 8LL) )
        {
          Win32HM_LockIntoThread<0>((__int64)v86, *(_QWORD *)(*(_QWORD *)v78 + 8LL), &v81);
          xxxSendMessage(
            *(_QWORD *)(*(_QWORD *)v78 + 8LL),
            279LL,
            *(_QWORD *)**v29,
            (**(_DWORD **)v78 & 4) != 0 ? 0x10000 : 0);
          **(_DWORD **)v78 |= 0x200000u;
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v81, v75);
        }
        if ( (*(_DWORD *)(Window + 380) & 0x100000) != 0 )
        {
          for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(**v29 + 40LL) + 44LL); ++i )
          {
            if ( (**(_DWORD **)(96LL * (int)i + *(_QWORD *)(**v29 + 88LL)) & 0x100) != 0
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**v29 + 88LL) + 96LL * (int)i) + 96LL) == -1LL )
            {
              xxxEnableChildWindowDpiMessageX((struct tagWND *)Window);
              break;
            }
          }
        }
        v47 = *(_QWORD *)(Window + 40);
        v48 = *(_DWORD *)(v47 + 288) & 0xF;
        if ( v48 == 3 )
        {
          WindowDpiLastNotify = (*(_DWORD *)(v47 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v47 + 232) & 0x400) != 0 )
        {
          WindowDpiLastNotify = GetWindowDpiLastNotify(Window);
        }
        else if ( !v48
               && (v76 = *(_QWORD *)(*(_QWORD *)(Window + 16) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v76 + 8) + 64LL) & 1) != 0 )
        {
          WindowDpiLastNotify = 96;
        }
        else
        {
          WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(Window + 16) + 456LL) + 272LL);
        }
        if ( WindowDpiLastNotify != *(_WORD *)(**v29 + 76LL) )
        {
          *(_WORD *)(**v29 + 76LL) = WindowDpiLastNotify;
          v77 = v29[2];
          if ( !v77 )
          {
            v77 = (_QWORD *)**v29;
          }
          MNClearCachedPopupSizes(v77);
        }
        v52 = xxxSendMessage(Window, 482LL, 1LL, 0LL);
        if ( v52 )
        {
          UserSessionState = W32GetUserSessionState(v51, v50);
          if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) == 1
            || (v67 = W32GetUserSessionState(v55, v54),
                (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v67 + 3048)) == 4) )
          {
            *((_DWORD *)v9 + 2) |= 0x20u;
            *(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) |= 4u;
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(**a1 + 40LL) + 40LL) &= ~4u;
          }
          LODWORD(v81) = (unsigned __int16)v52 + 6;
          v80 = HIWORD(v52) + 6;
          *(_QWORD *)&rcSrc2.left = __PAIR64__(a4, a3);
          v56 = __PAIR64__(a4, a3);
          v57 = MonitorFromPoint(__SPAIR64__(a4, a3), 2u, 0);
          v58 = *(_QWORD *)(a5 + 40);
          v59 = (struct tagMONITOR *)v57;
          v86 = (struct tagMONITOR *)v57;
          if ( (*(_BYTE *)(v58 + 26) & 0x40) != 0 && (a2 & 4) == 0 )
          {
            a2 ^= 8u;
          }
          if ( (a2 & 8) != 0 )
          {
            a3 -= v81;
            v60 = *(_DWORD **)v78;
            v61 = **(_DWORD **)v78 & 0xF07FFFFF | 0x1000000;
          }
          else
          {
            if ( (a2 & 4) != 0 )
            {
              a3 -= (unsigned int)v81 >> 1;
LABEL_58:
              if ( (a2 & 0x20) != 0 )
              {
                a4 -= v80;
                **(_DWORD **)v78 |= 0x4000000u;
              }
              else if ( (a2 & 0x10) != 0 )
              {
                a4 -= (unsigned int)v80 >> 1;
              }
              else
              {
                **(_DWORD **)v78 |= 0x2000000u;
              }
              if ( (a2 & 0x3C00) != 0 )
              {
                **(_DWORD **)v78 = **(_DWORD **)v78 & 0xF07FFFFF | ((a2 & 0x3C00) << 13);
              }
              v62 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v78 + 16LL) + 40LL);
              if ( a6 )
              {
                if ( *(_DWORD *)(v62 + 236) != 1 )
                {
LABEL_65:
                  BestPos = FindBestPos(a3, a4, v81, v80, &rcDst, a2, (unsigned int ***)&v78, v59, v56);
                  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 40) + 26LL) & 0x40) != 0 && (**(_DWORD **)v78 & 0x1800000) != 0 )
                  {
                    **(_DWORD **)v78 ^= 0x1800000u;
                  }
                  if ( (**(_DWORD **)v78 & 0xF800000) != 0 && (a2 & 0x4000) == 0 )
                  {
                    **(_DWORD **)v78 |= 0x8000000u;
                  }
                  xxxPlayEventSound(5u);
                  xxxSetWindowPos(
                    (struct tagWND *)Window,
                    ((v9[1] & 0x100) != 0) - 1LL,
                    (__int16)BestPos,
                    SHIWORD(BestPos),
                    0,
                    0,
                    (v9[1] & 0x100) != 0 ? 577 : 593);
                  xxxWindowEvent(6u, (__int64 *)Window, -4, 0, 0);
                  *((_DWORD *)v9 + 2) = (8 * v85) | v9[1] & 0xFFFFFFF7;
                  v33 = xxxMNLoop((__int64 **)&v78, (__int64)v9, 0LL, 0);
                  v32 = v83;
                  if ( (v9[1] & 0x100) != 0 )
                  {
                    goto LABEL_28;
                  }
                  goto LABEL_24;
                }
              }
              else
              {
                if ( *(_DWORD *)(v62 + 236) != 1 )
                {
                  rcDst = 0LL;
                  **(_DWORD **)v78 &= ~0x80000000;
                  goto LABEL_65;
                }
                rcSrc1 = (RECT)*GetMonitorRectForWindow((__m128i *)&rcSrc1, (__int64)v59, (const struct tagWND *)Window);
                rcSrc2 = *GetMonitorMenuRectForWindow(&rcSrc2, (__int64)v86, (const struct tagWND *)Window);
                SubtractRect(&rcDst, &rcSrc1, &rcSrc2);
                v59 = v86;
              }
              **(_DWORD **)v78 |= 0x80000000;
              goto LABEL_65;
            }
            v60 = *(_DWORD **)v78;
            v61 = ((((**(_DWORD **)v78 & 0x10) != 0) + 1) << 23) | **(_DWORD **)v78 & 0xF07FFFFF;
          }
          *v60 = v61;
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
    v32 = 1;
    v33 = 0;
LABEL_24:
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v31)
      && *(char *)(*(_QWORD *)(Window + 40) + 19LL) >= 0 )
    {
      xxxDestroyWindow((struct tagWND *)Window);
    }
    if ( v9 )
    {
      xxxMNEndMenuState((__int64)v9);
    }
    xxxDeliverRestoreFocusMessage((struct tagWND *)a5, v34);
LABEL_28:
    if ( v32 )
    {
      v13 = v33;
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v84);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v35);
    v8 = v13;
    goto LABEL_31;
  }
LABEL_85:
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v78, v25);
  return 0LL;
}
