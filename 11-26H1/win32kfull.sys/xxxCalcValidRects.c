/*
 * XREFs of ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 *     ?FindValidWindowPos@@YAPEAUtagWINDOWPOS@@PEAUtagSMWP@@@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?SendNotifications@DwmNotifyMoveReason@@SAXPEAUtagWND@@@Z
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     __security_check_cookie
 *     _FChildVisible
 *     _GetDesktopWindow
 *     _GetProp
 *     CheckFullScreen
 *     GetNewMonitor
 *     GetRect
 *     GetStyleWindow
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     xxxAppAdjustDpiCandidateRect
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxCalcValidRects(struct tagSMWP *a1)
{
  unsigned int v1; // esi
  __int64 *ValidWindowPos; // rax
  const struct tagWND *v5; // r13
  __int64 v6; // rdx
  __int128 *v7; // rbx
  int v8; // eax
  struct tagWND *v9; // rdi
  int v10; // r14d
  __int64 v11; // r12
  __int64 v12; // rdx
  int v13; // eax
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rax
  unsigned int v19; // r13d
  __int64 DesktopWindow; // rax
  __int64 v21; // rdx
  int v22; // r8d
  int v23; // r15d
  __int64 v24; // rcx
  int v25; // r10d
  _DWORD *v26; // rcx
  int v27; // eax
  int v28; // r9d
  int v29; // r12d
  bool v30; // zf
  int v31; // eax
  bool v32; // al
  __int64 UserSessionState; // rax
  __int64 v34; // rcx
  _DWORD *v35; // r14
  __int64 v36; // rcx
  __int64 v37; // rdx
  int v38; // eax
  int v39; // r14d
  unsigned int v40; // r14d
  int v41; // r15d
  int v42; // r10d
  int v43; // r9d
  __int64 v44; // rax
  __int64 v45; // r14
  __int16 v46; // r15
  LONG v47; // edx
  int v48; // ecx
  __int64 NewMonitor; // rax
  unsigned __int16 v50; // dx
  int v51; // ecx
  int v52; // r9d
  __int64 v53; // rdx
  __int128 v54; // xmm1
  __int64 v55; // xmm0_8
  unsigned int v56; // r15d
  unsigned int v57; // r13d
  int v58; // r12d
  unsigned int v59; // r14d
  __int64 v60; // rdx
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // rdx
  int v64; // r8d
  __int64 v65; // r15
  int v66; // r10d
  int v67; // edx
  int v68; // r11d
  int v69; // r9d
  int v70; // r8d
  int v71; // r10d
  char v72; // r15
  int v73; // eax
  int v74; // ecx
  __int64 v75; // rdx
  int v76; // r8d
  int v77; // edx
  int v78; // r8d
  int v79; // r8d
  int v80; // eax
  int v81; // r8d
  int v82; // edx
  int v83; // r9d
  int v84; // r11d
  __int64 v85; // rdx
  int v86; // [rsp+58h] [rbp-B0h]
  int v87; // [rsp+5Ch] [rbp-ACh]
  int v88; // [rsp+60h] [rbp-A8h]
  int v89; // [rsp+64h] [rbp-A4h]
  int v90; // [rsp+68h] [rbp-A0h]
  int v91; // [rsp+6Ch] [rbp-9Ch]
  int v92; // [rsp+70h] [rbp-98h]
  int v93; // [rsp+74h] [rbp-94h]
  const struct tagWND *v94; // [rsp+78h] [rbp-90h]
  int v95; // [rsp+80h] [rbp-88h]
  unsigned int v96; // [rsp+84h] [rbp-84h]
  __int128 v97; // [rsp+88h] [rbp-80h] BYREF
  RECT v98; // [rsp+98h] [rbp-70h] BYREF
  ULONG_PTR v99[2]; // [rsp+A8h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v101; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v102; // [rsp+D8h] [rbp-30h]
  __int64 v103; // [rsp+E8h] [rbp-20h]
  __int128 v104; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v105; // [rsp+100h] [rbp-8h] BYREF
  __int128 v106; // [rsp+110h] [rbp+8h] BYREF
  __int128 *v107; // [rsp+120h] [rbp+18h]

  v1 = 0;
  v107 = 0LL;
  v104 = 0LL;
  v92 = 0;
  v105 = 0LL;
  v87 = 0;
  v106 = 0LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    return 0LL;
  }
  v5 = *(const struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  v94 = v5;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v5);
  v7 = (__int128 *)*((_QWORD *)a1 + 5);
  v86 = *((_DWORD *)a1 + 7) - 1;
  v91 = 1;
  if ( v86 < 0 )
  {
LABEL_149:
    v1 = 1;
    goto LABEL_150;
  }
  v8 = *((_DWORD *)a1 + 7) - 1;
  while ( !*(_QWORD *)v7 )
  {
LABEL_148:
    v7 = (__int128 *)((char *)v7 + 168);
    v86 = --v8;
    if ( v8 < 0 )
    {
      goto LABEL_149;
    }
  }
  v9 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v7, 1);
  if ( !v9 || !(unsigned int)IsStillWindowC(*((HWND *)v7 + 1), v6) )
  {
    *(_QWORD *)v7 = 0LL;
    *((_DWORD *)v7 + 8) = 6159;
    goto LABEL_147;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v99, (__int64)v9);
  xxxProcessPreemptiveDpiChange(v9, (struct tagCVR *)v7);
  v10 = *((_DWORD *)v7 + 8);
  if ( (v10 & 0x400) == 0 )
  {
    v11 = *((_QWORD *)v7 + 1);
    xxxSendPosMessage(v9, 0x46u, (struct tagWINDOWPOS *)v7);
    v13 = *((_DWORD *)v7 + 8) | v10 & 0x1FC0000;
    *((_DWORD *)v7 + 8) = v13;
    LOBYTE(v14) = v13;
    if ( (v10 & 0x40) != 0 && (v13 & 0x40) == 0 )
    {
      NotifyShell::CuratedWindowHidden((__int64)v9, v12);
      v14 = *((_DWORD *)v7 + 8);
    }
    v15 = *((unsigned int *)v7 + 39);
    if ( (v15 & 0x20) == 0 && (v14 & 3) != 3 )
    {
      if ( (v15 & 0x200) == 0 )
      {
        *((_QWORD *)v7 + 16) = *(_QWORD *)(*((_QWORD *)v9 + 5) + 256LL);
      }
      v15 = (unsigned int)v15 | 0x20;
      *((_DWORD *)v7 + 39) = v15;
    }
    if ( (v14 & 4) == 0 && ((v10 & 4) != 0 || *((_WORD *)v7 + 4) != (_WORD)v11) )
    {
      if ( !(unsigned int)IsStillWindowC(*((HWND *)v7 + 1), v15) )
      {
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v16);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v85);
        return 0LL;
      }
      if ( *((_WORD *)v7 + 4) != (_WORD)v11 || *((_QWORD *)v7 + 1) >= 0xFFFFFFFFFFFFFFFEuLL )
      {
        v17 = CheckTopmost((struct tagCVR *)v7);
        if ( v17 )
        {
          if ( *(_DWORD *)(*((_QWORD *)v9 + 5) + 236LL) == 1 )
          {
            SetTopmostEnum(v9, v17 == 1, (*((_DWORD *)v7 + 8) >> 9) & 1);
          }
        }
      }
    }
  }
  CRecalcProp::s_xxxOnWindowBecomingVisible(v9, (struct tagWINDOWPOS *)v7);
  *((_DWORD *)v7 + 39) = *((_DWORD *)v7 + 39) & 0xFFFFFFDF ^ (*((_DWORD *)v7 + 39) & 0x20 | ((v7[2] & 3) != 3 ? 0x20 : 0));
  v97 = *(_OWORD *)(*((_QWORD *)v5 + 5) + 104LL);
  if ( IsChildWindowDpiBoundary(v9) )
  {
    LogicalToPhysicalInPlaceRectWithSubpixel(v5, (int *)&v97, 0LL);
    PhysicalToLogicalInPlaceRectWithSubpixel(v9, (int *)&v97, 0LL);
  }
  v18 = *((_QWORD *)v9 + 5);
  v19 = *(_DWORD *)(v18 + 88);
  v96 = v19;
  v93 = *(_DWORD *)(v18 + 92);
  *((_DWORD *)v7 + 20) = v19;
  *((_DWORD *)v7 + 21) = v93;
  DesktopWindow = GetDesktopWindow((__int64)v9);
  v23 = DWORD2(v97);
  v88 = DWORD1(v97);
  v90 = v97;
  if ( v94 == (const struct tagWND *)DesktopWindow )
  {
    v25 = v87;
  }
  else
  {
    v19 -= v97;
    v22 -= DWORD1(v97);
    v96 = v19;
    v93 = v22;
    if ( (*(_BYTE *)(*((_QWORD *)v94 + 5) + 26LL) & 0x40) != 0
      && (v24 = *((_QWORD *)v9 + 5), (*(_BYTE *)(v24 + 31) & 0xC0) == 0x40) )
    {
      v87 = 1;
      v21 = (unsigned int)(DWORD2(v97) - *(_DWORD *)(v24 + 96));
      v25 = 1;
    }
    else
    {
      v25 = 0;
      v87 = 0;
      v21 = v19;
    }
  }
  v26 = (_DWORD *)*((_QWORD *)v9 + 5);
  v27 = *((_DWORD *)v7 + 8) | 0x1800;
  v28 = v26[24] - v26[22];
  v29 = v26[25] - v26[23];
  v89 = v28;
  *((_DWORD *)v7 + 8) = v27;
  if ( (v27 & 2) != 0 )
  {
    *((_DWORD *)v7 + 39) |= 0x100u;
    *((_DWORD *)v7 + 4) = v21;
    *((_DWORD *)v7 + 5) = v22;
  }
  else
  {
    v30 = *((_DWORD *)v7 + 4) == (_DWORD)v21;
    v21 = 1LL;
    if ( v30 && *((_DWORD *)v7 + 5) == v22 )
    {
      *((_DWORD *)v7 + 8) = v27 | 2;
      v31 = v92;
      if ( v25 )
      {
        v31 = 1;
      }
      v92 = v31;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x20) != 0 )
    {
      v32 = IsTrayWindow(v9, 1);
      v28 = v89;
      if ( v32 )
      {
        *((_DWORD *)v7 + 4) = -32000;
        *((_DWORD *)v7 + 5) = -32000;
      }
    }
  }
  if ( (v7[2] & 1) != 0 )
  {
    v35 = (_DWORD *)v7 + 6;
    *((_DWORD *)v7 + 7) = v29;
    *((_DWORD *)v7 + 6) = v28;
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x20) != 0
      && (UserSessionState = W32GetUserSessionState(v26, v21),
          GetProp((__int64)v9, *(unsigned __int16 *)(UserSessionState + 42518), 1u)) )
    {
      v35 = (_DWORD *)v7 + 6;
      v36 = *(_QWORD *)(W32GetUserSessionState(v34, v21) + 21040);
      *((_DWORD *)v7 + 6) = *(_DWORD *)(v36 + 2124);
      v38 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v37) + 21040) + 2128LL);
      *((_DWORD *)v7 + 7) = v38;
    }
    else
    {
      v35 = (_DWORD *)v7 + 6;
      if ( *((int *)v7 + 6) < 0 )
      {
        *v35 = 0;
      }
      v38 = *((_DWORD *)v7 + 7);
      if ( v38 < 0 )
      {
        *((_DWORD *)v7 + 7) = 0;
        v38 = 0;
      }
    }
    if ( *v35 == v89 && v38 == v29 )
    {
      *((_DWORD *)v7 + 8) |= 1u;
    }
  }
  if ( (v7[2] & 3) != 3 )
  {
    DwmNotifyMoveReason::SendNotifications(v9, v21);
  }
  if ( v87 )
  {
    *((_DWORD *)v7 + 4) = v23 - *((_DWORD *)v7 + 4) - v90 - *v35;
  }
  v39 = *((_DWORD *)v7 + 8);
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x10) != 0 )
  {
    v40 = v39 & 0xFFFFFFBF;
LABEL_64:
    *((_DWORD *)v7 + 8) = v40;
    goto LABEL_65;
  }
  v40 = v39 & 0xFFFFFF7F;
  *((_DWORD *)v7 + 8) = v40;
  if ( (v40 & 0x40) == 0 )
  {
    v40 |= 8u;
    goto LABEL_64;
  }
LABEL_65:
  v41 = v40;
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 27LL) & 2) == 0 && GetStyleWindow((__int64)v9, 2818) )
  {
    v41 = v40 | 0x100;
    *((_DWORD *)v7 + 8) = v40 | 0x100;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 20LL) & 0x20) != 0 )
  {
    v41 &= ~4u;
    *((_QWORD *)v7 + 1) = 1LL;
    *((_DWORD *)v7 + 8) = v41;
  }
  if ( v91 )
  {
    if ( (v41 & 4) == 0 )
    {
      v91 = 0;
      if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 19LL) & 4) == 0 )
      {
        if ( (unsigned int)ValidateZorder((struct tagCVR *)v7) )
        {
          *((_DWORD *)v7 + 8) |= 4u;
          v91 = 1;
        }
      }
    }
  }
  v42 = *((_DWORD *)v7 + 8);
  v43 = v42;
  if ( (v42 & 8) == 0 && ((v7[2] & 0x18E7) == 0x1807 || !(unsigned int)FChildVisible((__int64)v9)) )
  {
    v43 = v42 | 8;
    *((_DWORD *)v7 + 8) = v42 | 8;
  }
  if ( (*((_DWORD *)v7 + 39) & 0x20) != 0 && (v43 & 0x80000) == 0 && IsWindowBroadcastingDpiToChildrenX(v9) )
  {
    v44 = ValidateHmonitor(*((_QWORD *)v7 + 16));
    v45 = v44;
    v46 = v44 ? *(_WORD *)(*(_QWORD *)(v44 + 40) + 60LL) : 0;
    v47 = *((_DWORD *)v7 + 5);
    v98.left = *((_DWORD *)v7 + 4);
    v98.right = *((_DWORD *)v7 + 6) + v98.left;
    v48 = *((_DWORD *)v7 + 7);
    v98.top = v47;
    v98.bottom = v47 + v48;
    NewMonitor = GetNewMonitor(v9, &v98, 0LL);
    if ( NewMonitor )
    {
      if ( v45 != NewMonitor )
      {
        v50 = *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
        if ( v46 != v50 )
        {
          *((_DWORD *)v7 + 39) ^= ((unsigned __int8)*((_DWORD *)v7 + 39) ^ (unsigned __int8)((unsigned __int8)xxxAppAdjustDpiCandidateRect(v9, v50, &v98, (RECT *)((char *)v7 + 136)) << 7)) & 0x80;
        }
      }
    }
  }
  v51 = *((_DWORD *)v7 + 8);
  if ( (v51 & 0x21) == 1 )
  {
    v66 = v93;
    goto LABEL_132;
  }
  v52 = *((_DWORD *)v7 + 39) | 4;
  *((_DWORD *)v7 + 39) = v52;
  v53 = *((_QWORD *)v9 + 5);
  v101 = 0LL;
  v103 = 0LL;
  v102 = 0LL;
  if ( (*(_BYTE *)(v53 + 31) & 0x40) == 0 && *(char *)(v53 + 24) >= 0 )
  {
    CheckFullScreen(v9, (struct tagSIZERECT *)(v7 + 1), v51, (v52 & 0x800) == 0);
  }
  v54 = v7[1];
  v101 = *v7;
  v55 = *((_QWORD *)v7 + 4);
  v107 = &v101;
  LODWORD(v104) = *((_DWORD *)v7 + 4);
  DWORD2(v104) = *((_DWORD *)v7 + 6) + v104;
  DWORD1(v104) = *((_DWORD *)v7 + 5);
  HIDWORD(v104) = *((_DWORD *)v7 + 7) + DWORD1(v104);
  v102 = v54;
  v103 = v55;
  GetRect(v9, (__int64)&v105, 66);
  GetRect(v9, (__int64)&v106, 65);
  v56 = DWORD1(v106);
  v57 = v106;
  v58 = DWORD2(v106) - v106;
  v95 = HIDWORD(v106) - DWORD1(v106);
  v59 = xxxSendTransformableMessageTimeout((_SLIST_HEADER **)v9, 131LL, 1uLL, (void **)&v104, 0, 0, 0LL, 1, 0);
  if ( (unsigned int)IsStillWindowC(*((HWND *)v7 + 1), v60) )
  {
    if ( v59 - 16 > 0x3F0 )
    {
      v59 = 48;
      v105 = v104;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 26LL) & 0x40) != 0 )
    {
      v62 = DWORD2(v105) - DWORD2(v106);
    }
    else
    {
      v62 = v105 - v106;
    }
    *((_DWORD *)v7 + 18) = v62;
    *((_DWORD *)v7 + 19) = DWORD1(v105) - DWORD1(v106);
    *((_QWORD *)v7 + 5) = v104;
    v63 = (unsigned int)(DWORD2(v104) - v104);
    *((_DWORD *)v7 + 12) = v63;
    v64 = HIDWORD(v104) - DWORD1(v104);
    *((_DWORD *)v7 + 13) = HIDWORD(v104) - DWORD1(v104);
    if ( __PAIR64__(v56, v57) != (_QWORD)v104 )
    {
      *((_DWORD *)v7 + 8) &= ~0x1000u;
    }
    if ( v58 != (_DWORD)v63 || v95 != v64 )
    {
      *((_DWORD *)v7 + 8) &= ~0x800u;
    }
    v51 = *((_DWORD *)v7 + 8);
    if ( (v51 & 0x100) != 0 )
    {
      goto LABEL_130;
    }
    if ( v92 )
    {
      goto LABEL_130;
    }
    v65 = *((_QWORD *)v9 + 5);
    if ( (*(_BYTE *)(v65 + 24) & 0x20) != 0 )
    {
      goto LABEL_130;
    }
    if ( (v7[2] & 0x821) != 0x801
      || (v19 = v96, *((_DWORD *)v7 + 18) != *((_DWORD *)v7 + 4) - v96)
      || (v66 = v93, *((_DWORD *)v7 + 19) != *((_DWORD *)v7 + 5) - v93) )
    {
      if ( (v58 == (_DWORD)v63
         || (v59 & 0x100) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 8LL) & 2) == 0)
        && (v95 == v64 || (v59 & 0x200) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 8LL) & 1) == 0) )
      {
        v67 = DWORD2(v106) - v106;
        v68 = HIDWORD(v106) - DWORD1(v106);
        v69 = v105;
        v70 = DWORD2(v105) - v105;
        v71 = HIDWORD(v105) - DWORD1(v105);
        v72 = *(_BYTE *)(v65 + 26) & 0x40;
        if ( (v72 != 0) != ((v59 >> 7) & 1) )
        {
          if ( v72 && v67 > v70 )
          {
            v73 = v67 - v70;
          }
          else
          {
            v73 = v70 - v67;
          }
          v69 = v73 + v105;
          LODWORD(v105) = v73 + v105;
        }
        v74 = DWORD1(v105);
        if ( (v59 & 0x40) != 0 )
        {
          v74 = HIDWORD(v105) - v68;
          DWORD1(v105) = HIDWORD(v105) - v68;
        }
        if ( v67 < v70 )
        {
          DWORD2(v105) = v69 + v67;
        }
        if ( v68 < v71 )
        {
          HIDWORD(v105) = v74 + v68;
        }
        *(__int128 *)((char *)v7 + 56) = v105;
        v5 = v94;
        if ( v94 != (const struct tagWND *)GetDesktopWindow((__int64)v9) )
        {
          *((_DWORD *)v7 + 14) += v90;
          *((_DWORD *)v7 + 16) += v90;
          *((_DWORD *)v7 + 17) += v88;
          *((_DWORD *)v7 + 15) += v88;
        }
LABEL_145:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v75);
        goto LABEL_147;
      }
LABEL_130:
      *(__int128 *)((char *)v7 + 56) = 0LL;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v63);
      v5 = v94;
LABEL_147:
      v8 = v86;
      goto LABEL_148;
    }
LABEL_132:
    if ( (v51 & 0x100) != 0 )
    {
      *(__int128 *)((char *)v7 + 56) = 0LL;
    }
    else
    {
      v76 = *((_DWORD *)v7 + 5);
      *((_DWORD *)v7 + 14) = *((_DWORD *)v7 + 4);
      *((_DWORD *)v7 + 15) = v76;
      if ( v94 != (const struct tagWND *)GetDesktopWindow((__int64)v9) )
      {
        v77 += v90;
        v78 += v88;
        *((_DWORD *)v7 + 14) = v77;
        *((_DWORD *)v7 + 15) = v78;
      }
      *((_DWORD *)v7 + 16) = v77 + *((_DWORD *)v7 + 6);
      *((_DWORD *)v7 + 17) = v78 + *((_DWORD *)v7 + 7);
    }
    v79 = *((_DWORD *)v7 + 4);
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 26LL) & 0x40) != 0 )
    {
      v75 = v79 + *((_DWORD *)v7 + 6) - v89 - v19;
    }
    else
    {
      v75 = v79 - v19;
    }
    *((_DWORD *)v7 + 18) = v75;
    v80 = *((_DWORD *)v7 + 8);
    v81 = *((_DWORD *)v7 + 5) - v66;
    *((_DWORD *)v7 + 19) = v81;
    if ( (v80 & 2) != 0 )
    {
      v5 = v94;
    }
    else
    {
      *((_DWORD *)v7 + 8) = v80 & 0xFFFFEFFF;
      *((_DWORD *)v7 + 10) = v75 + *(_DWORD *)(*((_QWORD *)v9 + 5) + 104LL);
      *((_DWORD *)v7 + 11) = v81 + *(_DWORD *)(*((_QWORD *)v9 + 5) + 108LL);
      v5 = v94;
      if ( v94 != (const struct tagWND *)GetDesktopWindow((__int64)v9) )
      {
        *((_DWORD *)v7 + 10) = v83 - v90;
        *((_DWORD *)v7 + 11) = v82 - v84;
      }
      *((_DWORD *)v7 + 12) = *(_DWORD *)(*((_QWORD *)v9 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v9 + 5) + 104LL);
      v75 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v9 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v9 + 5) + 108LL));
      *((_DWORD *)v7 + 13) = v75;
    }
    goto LABEL_145;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v61);
LABEL_150:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v6);
  return v1;
}
