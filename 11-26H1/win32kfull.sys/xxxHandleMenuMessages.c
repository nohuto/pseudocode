/*
 * XREFs of xxxHandleMenuMessages
 * Callers:
 *     xxxCallHandleMenuMessages
 *     xxxMNLoop
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?AdjustMouseCoordinates@@YAXPEAUtagWND@@PEA_J@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNRemoveMessage@@YAHII@Z
 *     __security_check_cookie
 *     _PostMessage
 *     GetMenuStateWindow
 *     IsMFMWFPWindow
 *     IsPointerPrimary
 *     LockMFMWFPWindow
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     UnlockMFMWFPWindow
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNDoubleClick
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendMessage
 *     xxxTranslateMessage
 */

__int64 __fastcall xxxHandleMenuMessages(tagMSG *a1, __int64 a2, __int64 **a3)
{
  __int64 *v3; // rax
  void **v4; // rsi
  __int64 v6; // rdx
  LPARAM lParam; // r12
  UINT message; // eax
  unsigned __int64 wParam_low; // rbx
  UINT v12; // eax
  __int64 v13; // rcx
  UINT v15; // eax
  UINT v16; // eax
  UINT v17; // eax
  UINT v18; // eax
  UINT v19; // eax
  UINT v20; // eax
  UINT v21; // eax
  unsigned __int16 wParam; // bx
  struct tagTHREADINFO *v23; // rax
  int v24; // eax
  unsigned int v25; // eax
  UINT v26; // eax
  UINT v27; // eax
  UINT v28; // eax
  UINT v29; // eax
  int v30; // eax
  LONG x; // r8d
  __int64 v32; // r12
  int v33; // eax
  unsigned int v34; // ebx
  bool v35; // zf
  int v36; // edx
  void **v37; // r15
  LONG v38; // r8d
  _SLIST_HEADER **v39; // rbx
  int v40; // eax
  int v41; // r12d
  __int64 v42; // rdx
  UINT v43; // eax
  UINT v44; // eax
  UINT v45; // eax
  UINT v46; // eax
  __int64 v47; // rcx
  int v48; // ebx
  __int64 v49; // rdx
  int v50; // eax
  struct tagWND *MenuStateWindow; // rax
  __int64 v52; // rax
  unsigned __int64 v53; // r15
  _SLIST_HEADER **v54; // rbx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rdx
  int v61; // eax
  _SLIST_HEADER **v62; // rcx
  unsigned int v63; // [rsp+20h] [rbp-40h] BYREF
  RECT rc; // [rsp+28h] [rbp-38h] BYREF
  POINT pt; // [rsp+38h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-18h] BYREF

  v3 = *a3;
  v4 = 0LL;
  BugCheckParameter3[1] = 0LL;
  v6 = -1LL;
  v63 = 0;
  BugCheckParameter3[0] = -1LL;
  if ( !*(_QWORD *)(*v3 + 40) )
  {
    goto LABEL_10;
  }
  lParam = a1->lParam;
  message = a1->message;
  wParam_low = LODWORD(a1->wParam);
  pt = (POINT)lParam;
  if ( message > 0x105 )
  {
    if ( message > 0x203 )
    {
      v18 = message - 516;
      if ( !v18 )
      {
        goto LABEL_130;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 60;
          if ( !v21 || v21 == 4 )
          {
            wParam = a1->wParam;
            v23 = PtiCurrent();
            if ( (unsigned int)IsPointerPrimary((__int64)v23, wParam) )
            {
              if ( !xxxMNFindWindowFromPoint(a3, &v63, lParam) )
              {
                xxxMNCancel(a2, 0, 0, 0LL);
              }
            }
          }
          goto LABEL_15;
        }
        goto LABEL_47;
      }
      goto LABEL_114;
    }
    if ( message == 515 )
    {
LABEL_105:
      *(_DWORD *)(a2 + 20) = -1;
      AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
      v52 = xxxMNFindWindowFromPoint(a3, &v63, pt.x);
      v53 = v63;
      v54 = (_SLIST_HEADER **)v52;
      if ( v52 || v63 )
      {
        if ( (*(_DWORD *)**a3 & 2) != 0 && v52 == 4294967291LL )
        {
          xxxMNSwitchToAlternateMenu(a3, a2);
        }
        else if ( v52 != 0xFFFFFFFFLL )
        {
          LOBYTE(v55) = IsMFMWFPWindow(v52);
          if ( v55 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v54);
            xxxSendMessage(v54, 497LL, v53, 0LL);
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v56);
            goto LABEL_37;
          }
          goto LABEL_46;
        }
        xxxMNDoubleClick(a2, (HDC **)a3, v53);
        goto LABEL_37;
      }
      goto LABEL_78;
    }
    v43 = message - 262;
    if ( v43 )
    {
      v44 = v43 - 18;
      if ( !v44 )
      {
        goto LABEL_37;
      }
      v45 = v44 - 232;
      if ( !v45 )
      {
LABEL_7:
        v13 = *(unsigned int *)(a2 + 8);
        if ( (*(_DWORD *)(a2 + 8) & 0x408) == 0x408 && (v13 & 0xC0) == 0 )
        {
          if ( *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)&rc.left = *(_QWORD *)(a2 + 56);
            *(_QWORD *)&rc.right = *(_QWORD *)&rc.left;
            v47 = *(_QWORD *)(W32GetUserSessionState(v13, 1032LL) + 21040);
            v48 = *(_DWORD *)(v47 + 2172);
            rc.top -= v48;
            rc.bottom += v48;
            v50 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v47, v49) + 21040) + 2168LL);
            rc.left -= v50;
            rc.right += v50;
            pt.x = (__int16)lParam;
            pt.y = SWORD1(lParam);
            if ( !PtInRect(&rc, pt) )
            {
              MenuStateWindow = (struct tagWND *)GetMenuStateWindow((_QWORD *)a2);
              if ( MenuStateWindow )
              {
                *(_DWORD *)(a2 + 8) |= 0x80u;
                PostMessage(MenuStateWindow, 0x1F4u, 0LL, 0LL);
              }
            }
          }
        }
        xxxMNMouseMove(a3, a2, lParam);
        goto LABEL_9;
      }
      v46 = v45 - 1;
      if ( !v46 )
      {
        goto LABEL_38;
      }
      if ( v46 != 1 )
      {
        goto LABEL_15;
      }
      goto LABEL_25;
    }
    goto LABEL_103;
  }
  if ( message == 261 )
  {
    if ( (_DWORD)wParam_low == 18 || (_DWORD)wParam_low == 121 )
    {
      goto LABEL_37;
    }
    goto LABEL_89;
  }
  if ( message > 0xA5 )
  {
    v26 = message - 166;
    if ( !v26 )
    {
      goto LABEL_47;
    }
    v27 = v26 - 90;
    if ( !v27 )
    {
LABEL_34:
      v30 = *(_DWORD *)(a2 + 8);
      if ( (v30 & 8) != 0 && (_DWORD)wParam_low != 112 )
      {
        if ( (v30 & 0x80u) != 0 && (_DWORD)wParam_low == 27 )
        {
          *(_DWORD *)(a2 + 8) = v30 | 0x2000;
        }
        goto LABEL_37;
      }
      *(_DWORD *)(a2 + 20) = 1;
      if ( (unsigned int)wParam_low > 0x25 )
      {
        if ( (_DWORD)wParam_low != 38
          && (_DWORD)wParam_low != 39
          && (_DWORD)wParam_low != 40
          && (_DWORD)wParam_low != 112
          && (_DWORD)wParam_low != 121 )
        {
          goto LABEL_89;
        }
      }
      else if ( (_DWORD)wParam_low != 37 && (_DWORD)wParam_low != 3 )
      {
        if ( (_DWORD)wParam_low == 9 )
        {
          if ( (*(_DWORD *)**a3 & 1) != 0 && !*(_QWORD *)(**a3 + 56) )
          {
LABEL_78:
            xxxMNCancel(a2, 0, 0, 0LL);
            goto LABEL_9;
          }
        }
        else if ( (_DWORD)wParam_low == 13 || (_DWORD)wParam_low == 18 || (_DWORD)wParam_low == 27 )
        {
          goto LABEL_84;
        }
LABEL_89:
        if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
        {
          xxxTranslateMessage(a1, 0);
        }
        goto LABEL_37;
      }
LABEL_84:
      if ( !*(_QWORD *)(**a3 + 56) )
      {
        xxxMNKeyDown(a3, a2, wParam_low);
        goto LABEL_37;
      }
LABEL_86:
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&rc, *(_QWORD *)(**a3 + 56));
      xxxSendMessage(*(_SLIST_HEADER ***)(**a3 + 56), a1->message, wParam_low, 0LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rc, v42);
      goto LABEL_37;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      goto LABEL_89;
    }
    v29 = v28 - 1;
    if ( v29 )
    {
      if ( v29 != 2 )
      {
        goto LABEL_15;
      }
      goto LABEL_34;
    }
LABEL_103:
    if ( !*(_QWORD *)(**a3 + 56) )
    {
      xxxMNChar(a3, a2, wParam_low);
      goto LABEL_37;
    }
    goto LABEL_86;
  }
  if ( message == 165 )
  {
LABEL_114:
    if ( (*(_DWORD *)**a3 & 0x40) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
      {
        if ( a1->message == 517 && (*(_DWORD *)**a3 & 0x800) == 0 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&rc, 0LL);
          v58 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a3 + 56));
          if ( v58 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&rc.left, *(_QWORD *)(v58 + 8));
            if ( **(_QWORD **)&rc.left )
            {
              if ( *(int *)(**(_QWORD **)&rc.left + 80LL) >= 0 && *(_QWORD *)(**(_QWORD **)&rc.left + 8LL) )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                  &pt,
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL));
                if ( *(_QWORD *)(**(_QWORD **)&rc.left + 40LL) )
                {
                  v4 = **(void ****)(**(_QWORD **)&rc.left + 40LL);
                }
                xxxSendMessage(
                  *(_SLIST_HEADER ***)(**(_QWORD **)&rc.left + 8LL),
                  290LL,
                  *(unsigned int *)(**(_QWORD **)&rc.left + 80LL),
                  v4);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&pt, v60);
              }
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rc.left, v59);
        }
        goto LABEL_15;
      }
      v35 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
      goto LABEL_49;
    }
    goto LABEL_25;
  }
  v12 = message - 160;
  if ( !v12 )
  {
    goto LABEL_7;
  }
  v15 = v12 - 1;
  if ( !v15 )
  {
    goto LABEL_38;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
      {
LABEL_15:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v6);
        return 0LL;
      }
LABEL_130:
      if ( (*(_DWORD *)**a3 & 0x40) != 0 )
      {
LABEL_38:
        *(_DWORD *)(a2 + 20) = -1;
        AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
        x = pt.x;
        *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
        *(_DWORD *)(a2 + 16) = SHIWORD(x);
        v32 = xxxMNFindWindowFromPoint(a3, &v63, x);
        LOBYTE(v33) = IsMFMWFPWindow(v32);
        if ( v33 )
        {
          Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v32);
        }
        if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
        {
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 12);
          *(_DWORD *)(a2 + 72) = v63;
          LockMFMWFPWindow((__int64 *)(a2 + 64), v32);
        }
        if ( (*(_DWORD *)(a2 + 8) & 0x500) != 0 )
        {
          *(_DWORD *)(a2 + 76) = ((wParam_low & 2) != 0) + 1;
        }
        v34 = v63;
        if ( !v32 && !v63 )
        {
          goto LABEL_46;
        }
        if ( (*(_DWORD *)**a3 & 2) != 0 && v32 == 4294967291LL )
        {
          xxxMNSwitchToAlternateMenu(a3, a2);
LABEL_135:
          xxxMNButtonDown(a3, a2, v34, 1);
LABEL_136:
          if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
          {
            goto LABEL_37;
          }
          v36 = 516;
          goto LABEL_51;
        }
        if ( v32 == 0xFFFFFFFFLL )
        {
          goto LABEL_135;
        }
        LOBYTE(v61) = IsMFMWFPWindow(v32);
        if ( v61 )
        {
          xxxSendMessage(v62, 493LL, v34, 0LL);
          goto LABEL_136;
        }
LABEL_46:
        xxxMNCancel(a2, 0, 0, 0LL);
        goto LABEL_37;
      }
LABEL_47:
      *(_DWORD *)(a2 + 20) = -1;
      AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
      if ( xxxMNFindWindowFromPoint(a3, &v63, pt.x) )
      {
        v35 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
LABEL_49:
        if ( !v35 )
        {
          goto LABEL_37;
        }
        v36 = 0;
LABEL_51:
        xxxMNRemoveMessage(a1->message, v36);
        goto LABEL_37;
      }
      goto LABEL_78;
    }
    goto LABEL_105;
  }
LABEL_25:
  v24 = *(_DWORD *)(a2 + 8);
  if ( (v24 & 8) != 0 )
  {
    if ( (v24 & 0x400) != 0 )
    {
      UnlockMFMWFPWindow((__int64 *)(a2 + 64));
      v25 = *(_DWORD *)(a2 + 8) & 0xFFFFFF7F;
      *(_DWORD *)(a2 + 8) = v25;
      if ( (v25 & 0x2000) != 0 )
      {
        *(_DWORD *)(a2 + 8) = v25 & 0xFFFFDFF7;
LABEL_9:
        LODWORD(v4) = 1;
LABEL_10:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v6);
        return (unsigned int)v4;
      }
    }
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    v37 = (void **)pt;
    v38 = pt.x;
    *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
    *(_DWORD *)(a2 + 16) = SWORD1(v37);
    v39 = (_SLIST_HEADER **)xxxMNFindWindowFromPoint(a3, &v63, v38);
    LOBYTE(v40) = IsMFMWFPWindow((__int64)v39);
    v41 = v40;
    if ( v40 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v39);
    }
    v6 = v63;
    if ( (*(_DWORD *)**a3 & 2) != 0 )
    {
      if ( !v39 && !v63 )
      {
        goto LABEL_46;
      }
      if ( v39 == (_SLIST_HEADER **)0xFFFFFFFFLL )
      {
        if ( (*(_DWORD *)**a3 & 4) != 0 && (*(_DWORD *)**a3 & 0x80u) != 0 )
        {
          goto LABEL_46;
        }
LABEL_60:
        xxxMNButtonUp(a3, a2, v6, 0LL);
        goto LABEL_37;
      }
    }
    else
    {
      if ( !v39 && !v63 && (*(_DWORD *)**a3 & 0x200) == 0 )
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&rc, *(_QWORD *)(**a3 + 16));
        xxxSendMessage(*(_SLIST_HEADER ***)(**a3 + 16), 486LL, 0LL, 0LL);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v57);
        goto LABEL_37;
      }
      *(_DWORD *)**a3 &= ~0x200u;
      if ( v39 == (_SLIST_HEADER **)0xFFFFFFFFLL )
      {
        goto LABEL_60;
      }
    }
    if ( v41 )
    {
      xxxSendMessage(v39, 495LL, (unsigned int)v6, v37);
    }
    else
    {
      *(_DWORD *)(a2 + 8) &= 0xFFFFFFB7;
    }
  }
LABEL_37:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v6);
  return 1LL;
}
