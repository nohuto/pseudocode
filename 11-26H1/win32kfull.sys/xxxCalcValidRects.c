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
  __int64 v13; // r9
  unsigned int v14; // eax
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rax
  unsigned int v20; // r13d
  __int64 DesktopWindow; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r15d
  __int64 v25; // rcx
  int v26; // r10d
  _DWORD *v27; // rcx
  int v28; // eax
  __int64 v29; // r9
  int v30; // r12d
  bool v31; // zf
  int v32; // eax
  bool v33; // al
  __int64 UserSessionState; // rax
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r9
  _DWORD *v38; // r14
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // eax
  int v44; // r14d
  unsigned int v45; // r14d
  int v46; // r15d
  unsigned int v47; // r10d
  int v48; // r9d
  __int64 v49; // rax
  __int64 v50; // r14
  __int16 v51; // r15
  int v52; // edx
  int v53; // ecx
  __int64 NewMonitor; // rax
  unsigned __int16 v55; // dx
  int v56; // ecx
  int v57; // r9d
  __int64 v58; // rdx
  __int128 v59; // xmm1
  __int64 v60; // xmm0_8
  unsigned int v61; // r15d
  unsigned int v62; // r13d
  int v63; // r12d
  unsigned int v64; // r14d
  __int64 v65; // rdx
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rdx
  int v69; // r8d
  __int64 v70; // r15
  int v71; // r10d
  int v72; // edx
  int v73; // r11d
  int v74; // r9d
  int v75; // r8d
  int v76; // r10d
  char v77; // r15
  int v78; // eax
  int v79; // ecx
  __int64 v80; // rdx
  int v81; // r8d
  int v82; // edx
  int v83; // r8d
  int v84; // r8d
  int v85; // eax
  int v86; // r8d
  int v87; // edx
  int v88; // r9d
  int v89; // r11d
  __int64 v90; // rdx
  int v91; // [rsp+58h] [rbp-B0h]
  int v92; // [rsp+5Ch] [rbp-ACh]
  int v93; // [rsp+60h] [rbp-A8h]
  unsigned int v94; // [rsp+64h] [rbp-A4h]
  int v95; // [rsp+68h] [rbp-A0h]
  int v96; // [rsp+6Ch] [rbp-9Ch]
  int v97; // [rsp+70h] [rbp-98h]
  int v98; // [rsp+74h] [rbp-94h]
  const struct tagWND *v99; // [rsp+78h] [rbp-90h]
  int v100; // [rsp+80h] [rbp-88h]
  unsigned int v101; // [rsp+84h] [rbp-84h]
  __int128 v102; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v103[4]; // [rsp+98h] [rbp-70h] BYREF
  ULONG_PTR v104[2]; // [rsp+A8h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v106; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v107; // [rsp+D8h] [rbp-30h]
  __int64 v108; // [rsp+E8h] [rbp-20h]
  __int128 v109; // [rsp+F0h] [rbp-18h]
  __int128 v110; // [rsp+100h] [rbp-8h] BYREF
  __int128 v111; // [rsp+110h] [rbp+8h] BYREF
  __int128 *v112; // [rsp+120h] [rbp+18h]

  v1 = 0;
  v112 = 0LL;
  v109 = 0LL;
  v97 = 0;
  v110 = 0LL;
  v92 = 0;
  v111 = 0LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    return 0LL;
  }
  v5 = *(const struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  v99 = v5;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v5);
  v7 = (__int128 *)*((_QWORD *)a1 + 5);
  v91 = *((_DWORD *)a1 + 7) - 1;
  v96 = 1;
  if ( v91 < 0 )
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
    v91 = --v8;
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
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v104, (__int64)v9);
  xxxProcessPreemptiveDpiChange(v9, (struct tagCVR *)v7);
  v10 = *((_DWORD *)v7 + 8);
  if ( (v10 & 0x400) == 0 )
  {
    v11 = *((_QWORD *)v7 + 1);
    xxxSendPosMessage(v9, 0x46u, (struct tagWINDOWPOS *)v7);
    v14 = *((_DWORD *)v7 + 8) | v10 & 0x1FC0000;
    *((_DWORD *)v7 + 8) = v14;
    LOBYTE(v15) = v14;
    if ( (v10 & 0x40) != 0 && (v14 & 0x40) == 0 )
    {
      NotifyShell::CuratedWindowHidden((__int64)v9, v12, v14, v13);
      v15 = *((_DWORD *)v7 + 8);
    }
    v16 = *((unsigned int *)v7 + 39);
    if ( (v16 & 0x20) == 0 && (v15 & 3) != 3 )
    {
      if ( (v16 & 0x200) == 0 )
      {
        *((_QWORD *)v7 + 16) = *(_QWORD *)(*((_QWORD *)v9 + 5) + 256LL);
      }
      v16 = (unsigned int)v16 | 0x20;
      *((_DWORD *)v7 + 39) = v16;
    }
    if ( (v15 & 4) == 0 && ((v10 & 4) != 0 || *((_WORD *)v7 + 4) != (_WORD)v11) )
    {
      if ( !(unsigned int)IsStillWindowC(*((HWND *)v7 + 1), v16) )
      {
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v104, v17);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v90);
        return 0LL;
      }
      if ( *((_WORD *)v7 + 4) != (_WORD)v11 || *((_QWORD *)v7 + 1) >= 0xFFFFFFFFFFFFFFFEuLL )
      {
        v18 = CheckTopmost((struct tagCVR *)v7);
        if ( v18 )
        {
          if ( *(_DWORD *)(*((_QWORD *)v9 + 5) + 236LL) == 1 )
          {
            SetTopmostEnum(v9, v18 == 1, (*((_DWORD *)v7 + 8) >> 9) & 1);
          }
        }
      }
    }
  }
  CRecalcProp::s_xxxOnWindowBecomingVisible(v9, (struct tagWINDOWPOS *)v7);
  *((_DWORD *)v7 + 39) = *((_DWORD *)v7 + 39) & 0xFFFFFFDF ^ (*((_DWORD *)v7 + 39) & 0x20 | ((v7[2] & 3) != 3 ? 0x20 : 0));
  v102 = *(_OWORD *)(*((_QWORD *)v5 + 5) + 104LL);
  if ( IsChildWindowDpiBoundary(v9) )
  {
    LogicalToPhysicalInPlaceRectWithSubpixel(v5, (int *)&v102, 0LL);
    PhysicalToLogicalInPlaceRectWithSubpixel(v9, (int *)&v102, 0LL);
  }
  v19 = *((_QWORD *)v9 + 5);
  v20 = *(_DWORD *)(v19 + 88);
  v101 = v20;
  v98 = *(_DWORD *)(v19 + 92);
  *((_DWORD *)v7 + 20) = v20;
  *((_DWORD *)v7 + 21) = v98;
  DesktopWindow = GetDesktopWindow((__int64)v9);
  v24 = DWORD2(v102);
  v93 = DWORD1(v102);
  v95 = v102;
  if ( v99 == (const struct tagWND *)DesktopWindow )
  {
    v26 = v92;
  }
  else
  {
    v20 -= v102;
    v23 = (unsigned int)(v23 - DWORD1(v102));
    v101 = v20;
    v98 = v23;
    if ( (*(_BYTE *)(*((_QWORD *)v99 + 5) + 26LL) & 0x40) != 0
      && (v25 = *((_QWORD *)v9 + 5), (*(_BYTE *)(v25 + 31) & 0xC0) == 0x40) )
    {
      v92 = 1;
      v22 = (unsigned int)(DWORD2(v102) - *(_DWORD *)(v25 + 96));
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v92 = 0;
      v22 = v20;
    }
  }
  v27 = (_DWORD *)*((_QWORD *)v9 + 5);
  v28 = *((_DWORD *)v7 + 8) | 0x1800;
  v29 = (unsigned int)(v27[24] - v27[22]);
  v30 = v27[25] - v27[23];
  v94 = v27[24] - v27[22];
  *((_DWORD *)v7 + 8) = v28;
  if ( (v28 & 2) != 0 )
  {
    *((_DWORD *)v7 + 39) |= 0x100u;
    *((_DWORD *)v7 + 4) = v22;
    *((_DWORD *)v7 + 5) = v23;
  }
  else
  {
    v31 = *((_DWORD *)v7 + 4) == (_DWORD)v22;
    v22 = 1LL;
    if ( v31 && *((_DWORD *)v7 + 5) == (_DWORD)v23 )
    {
      *((_DWORD *)v7 + 8) = v28 | 2;
      v32 = v97;
      if ( v26 )
      {
        v32 = 1;
      }
      v97 = v32;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x20) != 0 )
    {
      v33 = IsTrayWindow(v9, 1);
      v29 = v94;
      if ( v33 )
      {
        *((_DWORD *)v7 + 4) = -32000;
        *((_DWORD *)v7 + 5) = -32000;
      }
    }
  }
  if ( (v7[2] & 1) != 0 )
  {
    v38 = (_DWORD *)v7 + 6;
    *((_DWORD *)v7 + 7) = v30;
    *((_DWORD *)v7 + 6) = v29;
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x20) != 0
      && (UserSessionState = W32GetUserSessionState(v27, v22, v23, v29),
          GetProp((__int64)v9, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v35)) )
    {
      v38 = (_DWORD *)v7 + 6;
      v39 = *(_QWORD *)(W32GetUserSessionState(v36, v22, v23, v37) + 21040);
      *((_DWORD *)v7 + 6) = *(_DWORD *)(v39 + 2124);
      v43 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v39, v40, v41, v42) + 21040) + 2128LL);
      *((_DWORD *)v7 + 7) = v43;
    }
    else
    {
      v38 = (_DWORD *)v7 + 6;
      if ( *((int *)v7 + 6) < 0 )
      {
        *v38 = 0;
      }
      v43 = *((_DWORD *)v7 + 7);
      if ( v43 < 0 )
      {
        *((_DWORD *)v7 + 7) = 0;
        v43 = 0;
      }
    }
    if ( *v38 == v94 && v43 == v30 )
    {
      *((_DWORD *)v7 + 8) |= 1u;
    }
  }
  if ( (v7[2] & 3) != 3 )
  {
    DwmNotifyMoveReason::SendNotifications(v9, v22);
  }
  if ( v92 )
  {
    *((_DWORD *)v7 + 4) = v24 - *((_DWORD *)v7 + 4) - v95 - *v38;
  }
  v44 = *((_DWORD *)v7 + 8);
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 31LL) & 0x10) != 0 )
  {
    v45 = v44 & 0xFFFFFFBF;
LABEL_64:
    *((_DWORD *)v7 + 8) = v45;
    goto LABEL_65;
  }
  v45 = v44 & 0xFFFFFF7F;
  *((_DWORD *)v7 + 8) = v45;
  if ( (v45 & 0x40) == 0 )
  {
    v45 |= 8u;
    goto LABEL_64;
  }
LABEL_65:
  v46 = v45;
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 27LL) & 2) == 0 && GetStyleWindow((__int64)v9, 2818) )
  {
    v46 = v45 | 0x100;
    *((_DWORD *)v7 + 8) = v45 | 0x100;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 20LL) & 0x20) != 0 )
  {
    v46 &= ~4u;
    *((_QWORD *)v7 + 1) = 1LL;
    *((_DWORD *)v7 + 8) = v46;
  }
  if ( v96 )
  {
    if ( (v46 & 4) == 0 )
    {
      v96 = 0;
      if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 19LL) & 4) == 0 )
      {
        if ( (unsigned int)ValidateZorder((struct tagCVR *)v7) )
        {
          *((_DWORD *)v7 + 8) |= 4u;
          v96 = 1;
        }
      }
    }
  }
  v47 = *((_DWORD *)v7 + 8);
  v48 = v47;
  if ( (v47 & 8) == 0 && ((v7[2] & 0x18E7) == 0x1807 || !(unsigned int)FChildVisible((__int64)v9, v22, v23, v47)) )
  {
    v48 = v47 | 8;
    *((_DWORD *)v7 + 8) = v47 | 8;
  }
  if ( (*((_DWORD *)v7 + 39) & 0x20) != 0 && (v48 & 0x80000) == 0 && IsWindowBroadcastingDpiToChildrenX(v9) )
  {
    v49 = ValidateHmonitor(*((_QWORD *)v7 + 16));
    v50 = v49;
    v51 = v49 ? *(_WORD *)(*(_QWORD *)(v49 + 40) + 60LL) : 0;
    v52 = *((_DWORD *)v7 + 5);
    v103[0] = *((_DWORD *)v7 + 4);
    v103[2] = *((_DWORD *)v7 + 6) + v103[0];
    v53 = *((_DWORD *)v7 + 7);
    v103[1] = v52;
    v103[3] = v52 + v53;
    NewMonitor = GetNewMonitor(v9, v103, 0LL);
    if ( NewMonitor )
    {
      if ( v50 != NewMonitor )
      {
        v55 = *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
        if ( v51 != v55 )
        {
          *((_DWORD *)v7 + 39) ^= ((unsigned __int8)*((_DWORD *)v7 + 39) ^ (unsigned __int8)((unsigned __int8)xxxAppAdjustDpiCandidateRect(v9, v55, v103, (_DWORD *)v7 + 34) << 7)) & 0x80;
        }
      }
    }
  }
  v56 = *((_DWORD *)v7 + 8);
  if ( (v56 & 0x21) == 1 )
  {
    v71 = v98;
    goto LABEL_132;
  }
  v57 = *((_DWORD *)v7 + 39) | 4;
  *((_DWORD *)v7 + 39) = v57;
  v58 = *((_QWORD *)v9 + 5);
  v106 = 0LL;
  v108 = 0LL;
  v107 = 0LL;
  if ( (*(_BYTE *)(v58 + 31) & 0x40) == 0 && *(char *)(v58 + 24) >= 0 )
  {
    CheckFullScreen(v9, (struct tagSIZERECT *)(v7 + 1), v56, (v57 & 0x800) == 0);
  }
  v59 = v7[1];
  v106 = *v7;
  v60 = *((_QWORD *)v7 + 4);
  v112 = &v106;
  LODWORD(v109) = *((_DWORD *)v7 + 4);
  DWORD2(v109) = *((_DWORD *)v7 + 6) + v109;
  DWORD1(v109) = *((_DWORD *)v7 + 5);
  HIDWORD(v109) = *((_DWORD *)v7 + 7) + DWORD1(v109);
  v107 = v59;
  v108 = v60;
  GetRect(v9, (__int64)&v110, 66);
  GetRect(v9, (__int64)&v111, 65);
  v61 = DWORD1(v111);
  v62 = v111;
  v63 = DWORD2(v111) - v111;
  v100 = HIDWORD(v111) - DWORD1(v111);
  v64 = xxxSendTransformableMessageTimeout(v9, 0x83u, 0, 0, 0LL, 1, 0);
  if ( (unsigned int)IsStillWindowC(*((HWND *)v7 + 1), v65) )
  {
    if ( v64 - 16 > 0x3F0 )
    {
      v64 = 48;
      v110 = v109;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 26LL) & 0x40) != 0 )
    {
      v67 = DWORD2(v110) - DWORD2(v111);
    }
    else
    {
      v67 = v110 - v111;
    }
    *((_DWORD *)v7 + 18) = v67;
    *((_DWORD *)v7 + 19) = DWORD1(v110) - DWORD1(v111);
    *((_QWORD *)v7 + 5) = v109;
    v68 = (unsigned int)(DWORD2(v109) - v109);
    *((_DWORD *)v7 + 12) = v68;
    v69 = HIDWORD(v109) - DWORD1(v109);
    *((_DWORD *)v7 + 13) = HIDWORD(v109) - DWORD1(v109);
    if ( __PAIR64__(v61, v62) != (_QWORD)v109 )
    {
      *((_DWORD *)v7 + 8) &= ~0x1000u;
    }
    if ( v63 != (_DWORD)v68 || v100 != v69 )
    {
      *((_DWORD *)v7 + 8) &= ~0x800u;
    }
    v56 = *((_DWORD *)v7 + 8);
    if ( (v56 & 0x100) != 0 )
    {
      goto LABEL_130;
    }
    if ( v97 )
    {
      goto LABEL_130;
    }
    v70 = *((_QWORD *)v9 + 5);
    if ( (*(_BYTE *)(v70 + 24) & 0x20) != 0 )
    {
      goto LABEL_130;
    }
    if ( (v7[2] & 0x821) != 0x801
      || (v20 = v101, *((_DWORD *)v7 + 18) != *((_DWORD *)v7 + 4) - v101)
      || (v71 = v98, *((_DWORD *)v7 + 19) != *((_DWORD *)v7 + 5) - v98) )
    {
      if ( (v63 == (_DWORD)v68
         || (v64 & 0x100) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 8LL) & 2) == 0)
        && (v100 == v69 || (v64 & 0x200) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 8LL) & 1) == 0) )
      {
        v72 = DWORD2(v111) - v111;
        v73 = HIDWORD(v111) - DWORD1(v111);
        v74 = v110;
        v75 = DWORD2(v110) - v110;
        v76 = HIDWORD(v110) - DWORD1(v110);
        v77 = *(_BYTE *)(v70 + 26) & 0x40;
        if ( (v77 != 0) != ((v64 >> 7) & 1) )
        {
          if ( v77 && v72 > v75 )
          {
            v78 = v72 - v75;
          }
          else
          {
            v78 = v75 - v72;
          }
          v74 = v78 + v110;
          LODWORD(v110) = v78 + v110;
        }
        v79 = DWORD1(v110);
        if ( (v64 & 0x40) != 0 )
        {
          v79 = HIDWORD(v110) - v73;
          DWORD1(v110) = HIDWORD(v110) - v73;
        }
        if ( v72 < v75 )
        {
          DWORD2(v110) = v74 + v72;
        }
        if ( v73 < v76 )
        {
          HIDWORD(v110) = v79 + v73;
        }
        *(__int128 *)((char *)v7 + 56) = v110;
        v5 = v99;
        if ( v99 != (const struct tagWND *)GetDesktopWindow((__int64)v9) )
        {
          *((_DWORD *)v7 + 14) += v95;
          *((_DWORD *)v7 + 16) += v95;
          *((_DWORD *)v7 + 17) += v93;
          *((_DWORD *)v7 + 15) += v93;
        }
LABEL_145:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v104, v80);
        goto LABEL_147;
      }
LABEL_130:
      *(__int128 *)((char *)v7 + 56) = 0LL;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v104, v68);
      v5 = v99;
LABEL_147:
      v8 = v91;
      goto LABEL_148;
    }
LABEL_132:
    if ( (v56 & 0x100) != 0 )
    {
      *(__int128 *)((char *)v7 + 56) = 0LL;
    }
    else
    {
      v81 = *((_DWORD *)v7 + 5);
      *((_DWORD *)v7 + 14) = *((_DWORD *)v7 + 4);
      *((_DWORD *)v7 + 15) = v81;
      if ( v99 != (const struct tagWND *)GetDesktopWindow((__int64)v9) )
      {
        v82 += v95;
        v83 += v93;
        *((_DWORD *)v7 + 14) = v82;
        *((_DWORD *)v7 + 15) = v83;
      }
      *((_DWORD *)v7 + 16) = v82 + *((_DWORD *)v7 + 6);
      *((_DWORD *)v7 + 17) = v83 + *((_DWORD *)v7 + 7);
    }
    v84 = *((_DWORD *)v7 + 4);
    if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 26LL) & 0x40) != 0 )
    {
      v80 = v84 + *((_DWORD *)v7 + 6) - v94 - v20;
    }
    else
    {
      v80 = v84 - v20;
    }
    *((_DWORD *)v7 + 18) = v80;
    v85 = *((_DWORD *)v7 + 8);
    v86 = *((_DWORD *)v7 + 5) - v71;
    *((_DWORD *)v7 + 19) = v86;
    if ( (v85 & 2) != 0 )
    {
      v5 = v99;
    }
    else
    {
      *((_DWORD *)v7 + 8) = v85 & 0xFFFFEFFF;
      *((_DWORD *)v7 + 10) = v80 + *(_DWORD *)(*((_QWORD *)v9 + 5) + 104LL);
      *((_DWORD *)v7 + 11) = v86 + *(_DWORD *)(*((_QWORD *)v9 + 5) + 108LL);
      v5 = v99;
      if ( v99 != (const struct tagWND *)GetDesktopWindow((__int64)v9) )
      {
        *((_DWORD *)v7 + 10) = v88 - v95;
        *((_DWORD *)v7 + 11) = v87 - v89;
      }
      *((_DWORD *)v7 + 12) = *(_DWORD *)(*((_QWORD *)v9 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v9 + 5) + 104LL);
      v80 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v9 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v9 + 5) + 108LL));
      *((_DWORD *)v7 + 13) = v80;
    }
    goto LABEL_145;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v104, v66);
LABEL_150:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v6);
  return v1;
}
