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

__int64 __fastcall xxxHandleMenuMessages(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 *v3; // rax
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v8; // r9
  __int64 v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned __int16 v23; // bx
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r9
  int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // eax
  LONG x; // r8d
  __int64 v36; // r9
  __int64 v37; // r12
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // r9
  bool v41; // zf
  int v42; // edx
  POINT v43; // r15
  LONG v44; // r8d
  __int64 v45; // r9
  __int64 v46; // rbx
  int v47; // eax
  int v48; // r12d
  __int64 v49; // rdx
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  __int64 v54; // rcx
  int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  int v59; // eax
  __int64 MenuStateWindow; // rax
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // r15
  __int64 v64; // rbx
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rdx
  int v71; // eax
  __int64 v72; // rcx
  unsigned int v73; // [rsp+20h] [rbp-40h] BYREF
  RECT rc; // [rsp+28h] [rbp-38h] BYREF
  POINT pt; // [rsp+38h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-18h] BYREF

  v3 = *a3;
  v4 = 0LL;
  BugCheckParameter3[1] = 0LL;
  v6 = -1LL;
  v73 = 0;
  BugCheckParameter3[0] = -1LL;
  v8 = *v3;
  if ( !*(_QWORD *)(*v3 + 40) )
  {
    goto LABEL_10;
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = *(_DWORD *)(a1 + 8);
  v12 = *(unsigned int *)(a1 + 16);
  pt = (POINT)v10;
  if ( v11 > 0x105 )
  {
    if ( v11 > 0x203 )
    {
      v19 = v11 - 516;
      if ( !v19 )
      {
        goto LABEL_130;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 60;
          if ( !v22 || v22 == 4 )
          {
            v23 = *(_WORD *)(a1 + 16);
            v24 = PtiCurrent();
            if ( (unsigned int)IsPointerPrimary((__int64)v24, v23, v25, v26) )
            {
              if ( !xxxMNFindWindowFromPoint(a3, &v73, v10, v27) )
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
    if ( v11 == 515 )
    {
LABEL_105:
      *(_DWORD *)(a2 + 20) = -1;
      AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
      v62 = xxxMNFindWindowFromPoint(a3, &v73, pt.x, v61);
      v63 = v73;
      v64 = v62;
      if ( v62 || v73 )
      {
        if ( (*(_DWORD *)**a3 & 2) != 0 && v62 == 4294967291LL )
        {
          xxxMNSwitchToAlternateMenu(a3, a2);
        }
        else if ( v62 != 0xFFFFFFFFLL )
        {
          LOBYTE(v65) = IsMFMWFPWindow(v62);
          if ( v65 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v64);
            xxxSendMessage(v64, 497LL, v63, 0LL);
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v66);
            goto LABEL_37;
          }
          goto LABEL_46;
        }
        xxxMNDoubleClick(a2, (HDC **)a3, v63);
        goto LABEL_37;
      }
      goto LABEL_78;
    }
    v50 = v11 - 262;
    if ( v50 )
    {
      v51 = v50 - 18;
      if ( !v51 )
      {
        goto LABEL_37;
      }
      v52 = v51 - 232;
      if ( !v52 )
      {
LABEL_7:
        v14 = *(unsigned int *)(a2 + 8);
        if ( (*(_DWORD *)(a2 + 8) & 0x408) == 0x408 && (v14 & 0xC0) == 0 )
        {
          if ( *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)&rc.left = *(_QWORD *)(a2 + 56);
            *(_QWORD *)&rc.right = *(_QWORD *)&rc.left;
            v54 = *(_QWORD *)(W32GetUserSessionState(v14, 1032LL, a3, v8) + 21040);
            v55 = *(_DWORD *)(v54 + 2172);
            rc.top -= v55;
            rc.bottom += v55;
            v59 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v54, v56, v57, v58) + 21040) + 2168LL);
            rc.left -= v59;
            rc.right += v59;
            pt.x = (__int16)v10;
            pt.y = SWORD1(v10);
            if ( !PtInRect(&rc, pt) )
            {
              MenuStateWindow = GetMenuStateWindow((_QWORD *)a2);
              if ( MenuStateWindow )
              {
                *(_DWORD *)(a2 + 8) |= 0x80u;
                PostMessage(MenuStateWindow, 500LL, 0LL, 0LL);
              }
            }
          }
        }
        xxxMNMouseMove(a3, a2, v10);
        goto LABEL_9;
      }
      v53 = v52 - 1;
      if ( !v53 )
      {
        goto LABEL_38;
      }
      if ( v53 != 1 )
      {
        goto LABEL_15;
      }
      goto LABEL_25;
    }
    goto LABEL_103;
  }
  if ( v11 == 261 )
  {
    if ( (_DWORD)v12 == 18 || (_DWORD)v12 == 121 )
    {
      goto LABEL_37;
    }
    goto LABEL_89;
  }
  if ( v11 > 0xA5 )
  {
    v30 = v11 - 166;
    if ( !v30 )
    {
      goto LABEL_47;
    }
    v31 = v30 - 90;
    if ( !v31 )
    {
LABEL_34:
      v34 = *(_DWORD *)(a2 + 8);
      if ( (v34 & 8) != 0 && (_DWORD)v12 != 112 )
      {
        if ( (v34 & 0x80u) != 0 && (_DWORD)v12 == 27 )
        {
          *(_DWORD *)(a2 + 8) = v34 | 0x2000;
        }
        goto LABEL_37;
      }
      *(_DWORD *)(a2 + 20) = 1;
      if ( (unsigned int)v12 > 0x25 )
      {
        if ( (_DWORD)v12 != 38 && (_DWORD)v12 != 39 && (_DWORD)v12 != 40 && (_DWORD)v12 != 112 && (_DWORD)v12 != 121 )
        {
          goto LABEL_89;
        }
      }
      else if ( (_DWORD)v12 != 37 && (_DWORD)v12 != 3 )
      {
        if ( (_DWORD)v12 == 9 )
        {
          if ( (*(_DWORD *)**a3 & 1) != 0 && !*(_QWORD *)(**a3 + 56) )
          {
LABEL_78:
            xxxMNCancel(a2, 0, 0, 0LL);
            goto LABEL_9;
          }
        }
        else if ( (_DWORD)v12 == 13 || (_DWORD)v12 == 18 || (_DWORD)v12 == 27 )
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
        xxxMNKeyDown(a3, a2, v12);
        goto LABEL_37;
      }
LABEL_86:
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&rc, *(_QWORD *)(**a3 + 56));
      xxxSendMessage(*(_QWORD *)(**a3 + 56), *(unsigned int *)(a1 + 8), v12, 0LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&rc, v49);
      goto LABEL_37;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      goto LABEL_89;
    }
    v33 = v32 - 1;
    if ( v33 )
    {
      if ( v33 != 2 )
      {
        goto LABEL_15;
      }
      goto LABEL_34;
    }
LABEL_103:
    if ( !*(_QWORD *)(**a3 + 56) )
    {
      xxxMNChar(a3, a2, v12);
      goto LABEL_37;
    }
    goto LABEL_86;
  }
  if ( v11 == 165 )
  {
LABEL_114:
    if ( (*(_DWORD *)**a3 & 0x40) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
      {
        if ( *(_DWORD *)(a1 + 8) == 517 && (*(_DWORD *)**a3 & 0x800) == 0 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&rc, 0LL);
          v68 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a3 + 56));
          if ( v68 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&rc.left, *(_QWORD *)(v68 + 8));
            if ( **(_QWORD **)&rc.left )
            {
              if ( *(int *)(**(_QWORD **)&rc.left + 80LL) >= 0 && *(_QWORD *)(**(_QWORD **)&rc.left + 8LL) )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                  &pt,
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL));
                if ( *(_QWORD *)(**(_QWORD **)&rc.left + 40LL) )
                {
                  v4 = **(_QWORD **)(**(_QWORD **)&rc.left + 40LL);
                }
                xxxSendMessage(
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL),
                  290LL,
                  *(unsigned int *)(**(_QWORD **)&rc.left + 80LL),
                  v4);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&pt, v70);
              }
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rc.left, v69);
        }
        goto LABEL_15;
      }
      v41 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
      goto LABEL_49;
    }
    goto LABEL_25;
  }
  v13 = v11 - 160;
  if ( !v13 )
  {
    goto LABEL_7;
  }
  v16 = v13 - 1;
  if ( !v16 )
  {
    goto LABEL_38;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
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
        v37 = xxxMNFindWindowFromPoint(a3, &v73, x, v36);
        LOBYTE(v38) = IsMFMWFPWindow(v37);
        if ( v38 )
        {
          Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v37);
        }
        if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
        {
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 12);
          *(_DWORD *)(a2 + 72) = v73;
          LockMFMWFPWindow((__int64 *)(a2 + 64), v37);
        }
        if ( (*(_DWORD *)(a2 + 8) & 0x500) != 0 )
        {
          *(_DWORD *)(a2 + 76) = ((v12 & 2) != 0) + 1;
        }
        v39 = v73;
        if ( !v37 && !v73 )
        {
          goto LABEL_46;
        }
        if ( (*(_DWORD *)**a3 & 2) != 0 && v37 == 4294967291LL )
        {
          xxxMNSwitchToAlternateMenu(a3, a2);
LABEL_135:
          xxxMNButtonDown(a3, a2, v39, 1);
LABEL_136:
          if ( (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
          {
            goto LABEL_37;
          }
          v42 = 516;
          goto LABEL_51;
        }
        if ( v37 == 0xFFFFFFFFLL )
        {
          goto LABEL_135;
        }
        LOBYTE(v71) = IsMFMWFPWindow(v37);
        if ( v71 )
        {
          xxxSendMessage(v72, 493LL, v39, 0LL);
          goto LABEL_136;
        }
LABEL_46:
        xxxMNCancel(a2, 0, 0, 0LL);
        goto LABEL_37;
      }
LABEL_47:
      *(_DWORD *)(a2 + 20) = -1;
      AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
      if ( xxxMNFindWindowFromPoint(a3, &v73, pt.x, v40) )
      {
        v41 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
LABEL_49:
        if ( !v41 )
        {
          goto LABEL_37;
        }
        v42 = 0;
LABEL_51:
        xxxMNRemoveMessage(*(_DWORD *)(a1 + 8), v42);
        goto LABEL_37;
      }
      goto LABEL_78;
    }
    goto LABEL_105;
  }
LABEL_25:
  v28 = *(_DWORD *)(a2 + 8);
  if ( (v28 & 8) != 0 )
  {
    if ( (v28 & 0x400) != 0 )
    {
      UnlockMFMWFPWindow((__int64 *)(a2 + 64));
      v29 = *(_DWORD *)(a2 + 8) & 0xFFFFFF7F;
      *(_DWORD *)(a2 + 8) = v29;
      if ( (v29 & 0x2000) != 0 )
      {
        *(_DWORD *)(a2 + 8) = v29 & 0xFFFFDFF7;
LABEL_9:
        LODWORD(v4) = 1;
LABEL_10:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v6);
        return (unsigned int)v4;
      }
    }
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    v43 = pt;
    v44 = pt.x;
    *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
    *(_DWORD *)(a2 + 16) = SHIWORD(v43.x);
    v46 = xxxMNFindWindowFromPoint(a3, &v73, v44, v45);
    LOBYTE(v47) = IsMFMWFPWindow(v46);
    v48 = v47;
    if ( v47 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v46);
    }
    v6 = v73;
    if ( (*(_DWORD *)**a3 & 2) != 0 )
    {
      if ( !v46 && !v73 )
      {
        goto LABEL_46;
      }
      if ( v46 == 0xFFFFFFFFLL )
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
      if ( !v46 && !v73 && (*(_DWORD *)**a3 & 0x200) == 0 )
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&rc, *(_QWORD *)(**a3 + 16));
        xxxSendMessage(*(_QWORD *)(**a3 + 16), 486LL, 0LL, 0LL);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v67);
        goto LABEL_37;
      }
      *(_DWORD *)**a3 &= ~0x200u;
      if ( v46 == 0xFFFFFFFFLL )
      {
        goto LABEL_60;
      }
    }
    if ( v48 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))xxxSendMessage)(v46, 495LL, (unsigned int)v6, v43);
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
