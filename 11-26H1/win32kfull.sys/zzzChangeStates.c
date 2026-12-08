/*
 * XREFs of ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     DeleteOrSetRedirectionBitmap
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     GetNewMonitor
 *     GreClientRgnUpdated
 *     HMValidateHandleNoSecure
 *     IntersectRect
 *     InvalidateGDIWindows
 *     LinkWindow
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     OffsetChildren
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PWInsertAfter
 *     RecreateRedirectionBitmap
 *     RemoveWindowFullScreen
 *     SelectWindowRgn
 *     SetOldRedirectionBitmap
 *     SetOrClrWF
 *     SetRedrawProp
 *     UnlinkWindow
 *     UpdateMonitorForWindowAndChildren
 *     UpdateSprite
 *     xxxInternalInvalidate
 *     xxxWindowEvent
 *     zzzCalcStartCursorHide
 *     zzzSetStartGlass
 */

__int64 __fastcall zzzChangeStates(struct tagWND *a1, struct tagSMWP *a2)
{
  struct tagWND *v2; // r15
  float *v3; // rbx
  int v4; // r13d
  struct tagSMWP *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rsi
  int v8; // r12d
  __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  LONG top; // r13d
  __int64 DesktopWindow; // rax
  int v15; // r8d
  int v16; // r9d
  LONG v17; // ebx
  LONG v18; // r14d
  _DWORD *v19; // rdx
  int v20; // r15d
  int v21; // ecx
  unsigned int v22; // r15d
  int v23; // r12d
  unsigned int v24; // r12d
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  int v29; // edx
  int v30; // r8d
  __int64 v31; // r9
  __int64 v32; // rcx
  struct tagRECT v33; // xmm0
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // ebx
  BOOL v41; // r14d
  __int64 v42; // rdx
  __int64 v43; // rdx
  char v44; // bl
  int v45; // r8d
  int v46; // edx
  char v47; // bl
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rbx
  HRGN ExplicitClipRgn; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rdx
  struct tagPOINT *v54; // rcx
  LONG v55; // r15d
  LONG v56; // r12d
  LONG v57; // ecx
  _DWORD *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 UserSessionState; // rax
  __int64 v62; // r8
  unsigned __int64 v63; // rax
  __int64 v64; // rax
  unsigned __int16 v65; // r8
  unsigned int v66; // ecx
  int v67; // ecx
  int v68; // edx
  __int64 NewMonitor; // rax
  BOOL v70; // eax
  RECT *v71; // r8
  struct tagRECT *v72; // rdx
  __int64 v73; // rbx
  __int64 v74; // rcx
  __int64 v75; // r9
  __int16 v76; // cx
  __int16 v77; // dx
  int v78; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v80; // rcx
  char v81; // bl
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  int v85; // ecx
  bool v86; // al
  __int64 v87; // rcx
  char v88; // dl
  bool v89; // al
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  int v93; // ecx
  __int64 v94; // rdx
  __int64 v95; // rax
  int updated; // [rsp+60h] [rbp-A0h]
  int v98; // [rsp+64h] [rbp-9Ch]
  int v99; // [rsp+68h] [rbp-98h]
  int v100; // [rsp+6Ch] [rbp-94h]
  int v101; // [rsp+70h] [rbp-90h]
  unsigned int v102; // [rsp+74h] [rbp-8Ch]
  LONG left; // [rsp+78h] [rbp-88h]
  __int64 v106; // [rsp+90h] [rbp-70h] BYREF
  struct tagPOINT v107; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v109[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v110; // [rsp+B8h] [rbp-48h]
  _BYTE v111[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v112; // [rsp+C8h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR v114[2]; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v115; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp+0h] BYREF

  v2 = a1;
  updated = 0;
  v98 = 0;
  v3 = 0LL;
  v101 = 0;
  v4 = 0;
  v111[0] = 0;
  v112 = 0LL;
  v5 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v111, (__int64)a2);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v114, (__int64)v2);
  v7 = *((_QWORD *)v5 + 5);
  v8 = *((_DWORD *)v5 + 7) - 1;
  v99 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_165;
  }
  do
  {
    v9 = *(_QWORD *)v7;
    v100 = 0;
    v102 = 0;
    *(_QWORD *)&v115.left = 0LL;
    if ( !v9 )
    {
      goto LABEL_161;
    }
    v10 = HMValidateHandleNoSecure(v9, 1);
    if ( !v10 || !(unsigned int)IsStillWindowC(*(HWND *)(v7 + 8), v6) )
    {
      *(_DWORD *)(v7 + 32) = 6159;
      *(_QWORD *)v7 = 0LL;
    }
    v11 = *(_DWORD *)(v7 + 32);
    v9 = v11 & 0x18E7;
    if ( (v11 & 0x80000) == 0 && (_DWORD)v9 == 6151 )
    {
      *(_DWORD *)(v7 + 32) = v11 | 8;
      goto LABEL_161;
    }
    if ( (_DWORD)v9 == 6147
      && (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 19LL) & 4) == 0
      && (unsigned int)ValidateZorder((struct tagCVR *)v7) )
    {
      *(_DWORD *)(v7 + 32) |= 0xCu;
      v9 = *(_QWORD *)(v7 + 96);
      if ( v9 )
      {
        GreDeleteObject(v9);
        *(_QWORD *)(v7 + 96) = 0LL;
      }
      goto LABEL_161;
    }
    if ( (*(_DWORD *)(v7 + 32) & 0x1803) != 0x1803 )
    {
      v12 = *(_QWORD *)(v10 + 40);
      if ( ((*(_BYTE *)(v12 + 27) & 0x20) != 0 || (*(_BYTE *)(v12 + 26) & 8) != 0)
        && ((top = *(_DWORD *)(v12 + 100) - *(_DWORD *)(v12 + 92),
             left = *(_DWORD *)(v12 + 96) - *(_DWORD *)(v12 + 88),
             left != *(_DWORD *)(v7 + 24))
         || top != *(_DWORD *)(v7 + 28)) )
      {
        v100 = 1;
      }
      else
      {
        top = v115.top;
        left = v115.left;
      }
      if ( *(_DWORD *)(v12 + 88) != *(_DWORD *)(v7 + 16) || *(_DWORD *)(v12 + 92) != *(_DWORD *)(v7 + 20) )
      {
        v102 = 1;
      }
      v115 = *(struct tagRECT *)(*((_QWORD *)v2 + 5) + 104LL);
      if ( IsChildWindowDpiBoundary((const struct tagWND *)v10) )
      {
        if ( (*(_DWORD *)(v7 + 156) & 0x100) == 0 )
        {
          v3 = (float *)(v10 + 224);
          *(_DWORD *)(v10 + 224) = 0;
          *(_DWORD *)(v10 + 228) = 0;
        }
        LogicalToPhysicalInPlaceRectWithSubpixel(v2, &v115.left, v3);
        PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v10, &v115.left, v3);
        v101 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(v10 + 40) + 88LL) = *(_DWORD *)(v7 + 16);
      *(_DWORD *)(*(_QWORD *)(v10 + 40) + 92LL) = *(_DWORD *)(v7 + 20);
      DesktopWindow = GetDesktopWindow(v10);
      v17 = v115.top;
      v18 = v115.left;
      if ( v2 != (struct tagWND *)DesktopWindow )
      {
        *(_DWORD *)(*(_QWORD *)(v10 + 40) + 88LL) += v115.left;
        *(_DWORD *)(*(_QWORD *)(v10 + 40) + 92LL) += v17;
      }
      v19 = *(_DWORD **)(v10 + 40);
      v20 = v19[22];
      v21 = *(_DWORD *)(v7 + 24) + v20;
      v22 = v20 - v15;
      v23 = v19[23];
      v19[24] = v21;
      v24 = v23 - v16;
      *(_DWORD *)(*(_QWORD *)(v10 + 40) + 100LL) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 92LL) + *(_DWORD *)(v7 + 28);
      v25 = *(_QWORD *)(v10 + 40);
      v26 = *(_DWORD *)(v25 + 88);
      if ( *(_DWORD *)(v25 + 96) < v26 )
      {
        *(_DWORD *)(v25 + 96) = v26;
      }
      v27 = *(_QWORD *)(v10 + 40);
      v28 = *(_DWORD *)(v27 + 92);
      if ( *(_DWORD *)(v27 + 100) < v28 )
      {
        *(_DWORD *)(v27 + 100) = v28;
      }
      if ( v10 == *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 464LL) )
      {
        if ( a1 != (struct tagWND *)GetDesktopWindow(v10) )
        {
          v29 -= v18;
          v30 -= v17;
        }
        if ( v29 | v30 )
        {
          *(_DWORD *)(v31 + 484) += v29;
          *(_DWORD *)(v31 + 488) += v30;
        }
      }
      v32 = *(_QWORD *)(v10 + 40);
      v33 = *(struct tagRECT *)(v32 + 104);
      *(_DWORD *)(v32 + 104) = *(_DWORD *)(v7 + 40);
      v34 = *(_QWORD *)(v10 + 40);
      v35 = *(_DWORD *)(v7 + 44);
      v115 = v33;
      *(_DWORD *)(v34 + 108) = v35;
      v36 = GetDesktopWindow(v10);
      if ( v37 != v36 )
      {
        *(_DWORD *)(*(_QWORD *)(v10 + 40) + 104LL) += v18;
        *(_DWORD *)(*(_QWORD *)(v10 + 40) + 108LL) += v17;
      }
      *(_DWORD *)(*(_QWORD *)(v10 + 40) + 112LL) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 104LL) + *(_DWORD *)(v7 + 48);
      *(_DWORD *)(*(_QWORD *)(v10 + 40) + 116LL) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 108LL) + *(_DWORD *)(v7 + 52);
      v38 = *(_QWORD *)(v10 + 40);
      v39 = *(_QWORD *)&v115.left - *(_QWORD *)(v38 + 104);
      if ( *(_QWORD *)&v115.left == *(_QWORD *)(v38 + 104) )
      {
        v39 = *(_QWORD *)&v115.right - *(_QWORD *)(v38 + 112);
      }
      v40 = 0;
      v41 = v39 == 0;
      v42 = *(_DWORD *)(v7 + 32) >> 3;
      LOBYTE(v42) = (*(_DWORD *)(v7 + 32) & 8) == 0;
      FixupMonitorRgn((struct tagWND *)v10, v42);
      if ( !v100 )
      {
        goto LABEL_58;
      }
      *(_DWORD *)(v7 + 156) |= 1u;
      if ( (*(_DWORD *)(v7 + 156) & 0x1000) != 0 )
      {
        tagWND::ComputeDominantState(v10);
      }
      v43 = *(_QWORD *)(v10 + 40);
      if ( (*(_BYTE *)(v43 + 27) & 0x20) != 0 )
      {
        v44 = *(_BYTE *)(v43 + 26);
        if ( (v44 & 0x20) == 0 )
        {
          v45 = *(_DWORD *)(v43 + 92);
          v46 = *(_DWORD *)(v43 + 88);
          v47 = v44 & 8;
          *(_QWORD *)&v115.left = 0LL;
          v48 = RecreateRedirectionBitmap(
                  (struct _POINTL **)v10,
                  v46 - *(_DWORD *)(v7 + 80),
                  v45 - *(_DWORD *)(v7 + 84),
                  0,
                  0,
                  (Gre::Base **)((unsigned __int64)&v115 & -(__int64)(v47 != 0)));
          updated = v48;
          if ( v47 && v48 >= 0 )
          {
            v50 = *(_QWORD *)&v115.left;
            if ( *(_QWORD *)&v115.left )
            {
              if ( (unsigned int)SetOldRedirectionBitmap(v10, *(__int64 *)&v115.left) )
              {
                v50 = 0LL;
              }
            }
            else
            {
              v109[0] = 0;
              v110 = 0LL;
              AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v109, v49);
              xxxInternalInvalidate((struct tagWND *)v10, (HRGN)1, 0x401u);
              AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v109);
            }
          }
          else
          {
            v50 = *(_QWORD *)&v115.left;
          }
          if ( v50 )
          {
            DeleteOrSetRedirectionBitmap(v10, v50, 1);
          }
          v40 = 0;
LABEL_58:
          if ( v22 || v24 )
          {
            ExplicitClipRgn = tagWND::GetExplicitClipRgn((tagWND *)v10);
            if ( ExplicitClipRgn )
            {
              GreOffsetRgn((__int64)ExplicitClipRgn, v22, v24);
            }
          }
          if ( *(_QWORD *)(v7 + 72) || v101 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 136LL);
            if ( v52 > 1 )
            {
              GreOffsetRgn(v52, *(unsigned int *)(v7 + 72), *(unsigned int *)(v7 + 76));
            }
            OffsetChildren((struct tagWND *)v10, *(_DWORD *)(v7 + 72), *(_DWORD *)(v7 + 76), 0LL);
          }
          v53 = v102;
          if ( v102 || !v41 || v22 || v24 )
          {
            v54 = *(struct tagPOINT **)(v10 + 40);
            v107 = v54[11];
            rcDst = 0LL;
            if ( v102 )
            {
              if ( (*(_DWORD *)(v10 + 380) & 0x400) != 0 )
              {
                RemoveWindowFullScreen(v10);
              }
              v53 = *(_QWORD *)(v10 + 40);
              if ( (*(_BYTE *)(v53 + 26) & 8) != 0 )
              {
                if ( v100 )
                {
                  v55 = -v22;
                  v56 = -v24;
                  rcSrc2.right = *(_DWORD *)(v53 + 96) - *(_DWORD *)(v53 + 88);
                  v57 = *(_DWORD *)(v53 + 100) - *(_DWORD *)(v53 + 92);
                  rcDst.right = v55 + left;
                  rcSrc2.bottom = v57;
                  rcDst.bottom = v56 + top;
                  *(_QWORD *)&rcSrc2.left = 0LL;
                  rcDst.left = v55;
                  rcDst.top = v56;
                  IntersectRect(&rcDst, &rcDst, &rcSrc2);
                }
                if ( *(_DWORD *)(W32GetUserSessionState(v54, v53) + 44408) )
                {
                  InvalidateGDIWindows((struct tagWND *)v10, v53);
                  GreClientRgnUpdated((Gre::Base *)1);
                }
                if ( !v100 || (v40 = 1, (unsigned int)IsWindowDesktopComposed(v10)) )
                {
                  v40 = 0;
                }
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 26LL) & 8) != 0 )
            {
              UserSessionState = W32GetUserSessionState(v54, v53);
              updated = UpdateSprite(
                          *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                          (struct tagWND *)v10,
                          v62,
                          0LL,
                          &v107,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (struct tagRECT *)((unsigned __int64)&rcDst & -(__int64)(v40 != 0)));
            }
          }
          v5 = a2;
          v2 = a1;
          v8 = v99;
          v4 = v98;
          goto LABEL_88;
        }
        v40 = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed(v10) )
      {
        v58 = *(_DWORD **)(v10 + 40);
        LODWORD(v106) = v58[24] - v58[22];
        HIDWORD(v106) = v58[25] - v58[23];
        v59 = W32GetUserSessionState(HIDWORD(v106), v58);
        updated = UpdateSprite(
                    *(HDEV *)(*(_QWORD *)(v59 + 58104) + 40LL),
                    (struct tagWND *)v10,
                    v60,
                    0LL,
                    0LL,
                    (struct tagSIZE *)&v106,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    0LL);
      }
      goto LABEL_58;
    }
LABEL_88:
    if ( (*(_DWORD *)(v7 + 32) & 4) == 0 )
    {
      v63 = *(_QWORD *)(v7 + 8);
      if ( v63 && (v63 >= 0xFFFFFFFFFFFFFFFDuLL || v63 == 0xFFFF)
        || !(unsigned int)ValidateWindowPos((struct tagCVR *)v7, v2) )
      {
        *(_DWORD *)(v7 + 32) |= 4u;
        v65 = 772;
        v67 = 0;
        goto LABEL_96;
      }
      UnlinkWindow((struct tagWND *)v10, (__int64 *)v2);
      v64 = PWInsertAfter(*(_QWORD *)(v7 + 8));
      LinkWindow((struct tagWND *)v10, v64, (__int64)v2);
      v98 = ++v4;
      if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 19LL) & 4) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)v10, 0x304u, 1);
        v65 = 2056;
        LOBYTE(v66) = ~*(_BYTE *)(*(_QWORD *)(v10 + 40) + 24LL);
        v67 = (v66 >> 3) & 1;
LABEL_96:
        SetOrClrWF(v67, (struct tagWND *)v10, v65, 1);
      }
    }
    v68 = *(_DWORD *)(v7 + 156);
    if ( (v68 & 0x20) != 0 && (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 31LL) & 0x20) == 0 )
    {
      if ( (v68 & 0x200) != 0 )
      {
        NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(v7 + 128));
      }
      else
      {
        v115 = 0LL;
        if ( (v68 & 0x80u) != 0 )
        {
          v115 = *(struct tagRECT *)(v7 + 136);
        }
        v70 = IsRectEmptyInl(&v115);
        v72 = &v115;
        if ( v70 )
        {
          v72 = 0LL;
        }
        NewMonitor = GetNewMonitor((struct tagWND *)v10, v72, v71);
      }
      v73 = NewMonitor;
      if ( NewMonitor )
      {
        v74 = (*(_DWORD *)(v7 + 156) & 0x200) != 0 ? *(_QWORD *)(*(_QWORD *)(v10 + 40) + 256LL) : *(_QWORD *)(v7 + 128);
        if ( ValidateHmonitor(v74) != NewMonitor
          || (v75 = *(_QWORD *)(v10 + 40), (v76 = *(_WORD *)(v75 + 286)) != 0)
          && *(_WORD *)(*(_QWORD *)(v73 + 40) + 60LL) != v76
          && (*(_DWORD *)(v75 + 288) & 0xF) == 2
          && (*(_DWORD *)(*(_QWORD *)(v10 + 16) + 680LL) & 0x2000000) == 0
          && IsTopLevelWindow(v10)
          || (*(_BYTE *)(v75 + 288) & 0xF) == 3
          && (v77 = *(_WORD *)(*(_QWORD *)(v73 + 40) + 84LL), v77 != ((*(_DWORD *)(v75 + 288) >> 8) & 0x1FF))
          && v77 != *(_WORD *)(v10 + 304) )
        {
          *(_DWORD *)(v7 + 156) ^= ((unsigned __int8)*(_DWORD *)(v7 + 156) ^ (unsigned __int8)((unsigned __int8)UpdateMonitorForWindowAndChildren((struct tagWND **)v10, (struct tagMONITOR *)v73, (_QWORD *)(v7 + 160), 0) << 6)) & 0x40;
        }
      }
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v10);
    v78 = *(_DWORD *)(v7 + 32);
    if ( (v78 & 0x40) == 0 )
    {
      if ( (v78 & 0x80u) == 0 )
      {
        v3 = 0LL;
      }
      else
      {
        v89 = IsTrayWindow((_QWORD *)v10, 1);
        v3 = 0LL;
        if ( (*(_BYTE *)(v7 + 32) & 0x1F) != 0x1F && v89 && (*(_WORD *)(*(_QWORD *)(v10 + 40) + 42LL) & 0x2FFF) != 0x2AA )
        {
          *((_DWORD *)v5 + 6) |= 1u;
          *(_DWORD *)(v7 + 32) |= 0x20000000u;
        }
        SetRedrawProp(v10, 0);
        if ( (unsigned __int8)SetVisible(v10, 10LL) )
        {
          DecomposeWindowIfNeeded((struct tagWND *)v10);
        }
        v92 = W32GetUserSessionState(v91, v90);
        v93 = 3;
        if ( !*(_DWORD *)(v92 + 71872) )
        {
          v93 = 1;
        }
        xxxWindowEvent(0x8003u, (__int64 *)v10, 0, 0, v93);
      }
      goto LABEL_155;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 456LL) + 12LL) & 0x40) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      v80 = *(__int64 **)(*(_QWORD *)(v10 + 16) + 456LL);
      if ( IsEnabledDeviceUsageNoInline )
      {
        zzzSetStartGlass((__int64)v80, 5000LL);
      }
      else
      {
        zzzCalcStartCursorHide(v80, 5000LL);
      }
    }
    SetRedrawProp(v10, 0);
    v81 = SetVisible(v10, 9LL);
    v84 = W32GetUserSessionState(v83, v82);
    v85 = 3;
    if ( !*(_DWORD *)(v84 + 71872) )
    {
      v85 = 1;
    }
    xxxWindowEvent(0x8002u, (__int64 *)v10, 0, 0, v85);
    if ( v81 )
    {
      *(_DWORD *)(v7 + 156) |= 2u;
      if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 26LL) & 8) == 0 )
      {
        updated = ComposeWindowIfNeeded((struct tagWND *)v10, 0);
      }
    }
    v86 = IsTrayWindow((_QWORD *)v10, 1);
    v87 = *(_QWORD *)(v10 + 40);
    v3 = 0LL;
    v88 = *(_BYTE *)(v87 + 16) & 0x40;
    if ( (*(_WORD *)(v87 + 42) & 0x2FFF) == 0x2AA )
    {
      if ( v88 )
      {
        *((_DWORD *)v5 + 6) |= 1u;
        *(_DWORD *)(v7 + 32) |= 0x40000000u;
      }
      if ( v86 )
      {
        goto LABEL_155;
      }
LABEL_141:
      if ( !*(_QWORD *)(v10 + 120) )
      {
        goto LABEL_142;
      }
      goto LABEL_155;
    }
    if ( v88 )
    {
      *((_DWORD *)v5 + 6) |= 1u;
      *(_DWORD *)(v7 + 32) |= 0x40000000u;
    }
    if ( !v86 && !*(_QWORD *)(v10 + 120) )
    {
LABEL_142:
      if ( (*(_DWORD *)(v7 + 32) & 0x40000000) != 0 )
      {
        *(_DWORD *)(v7 + 156) |= 0x10u;
      }
      goto LABEL_155;
    }
    *((_DWORD *)v5 + 6) |= 1u;
    *(_DWORD *)(v7 + 32) |= 0x10000000u;
    if ( !v86 )
    {
      *(_DWORD *)(v7 + 156) |= 8u;
      goto LABEL_141;
    }
LABEL_155:
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 31LL) & 0x10) != 0 && (*(_DWORD *)(v7 + 32) & 0x8000) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)v10, 0x108u, 1);
    }
    v94 = *(_QWORD *)(v7 + 112);
    if ( v94 )
    {
      SelectWindowRgn((struct tagWND *)v10, v94, (*(_DWORD *)(v7 + 32) & 8) == 0);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v94);
LABEL_161:
    v7 += 168LL;
    v99 = --v8;
  }
  while ( v8 >= 0 );
  if ( v4 )
  {
    v95 = W32GetUserSessionState(v9, v6);
    xxxWindowEvent(0x8004u, (__int64 *)v2, -4, 0, *(_DWORD *)(v95 + 71872) != 0 ? 2 : 0);
  }
  LODWORD(v3) = updated;
LABEL_165:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v114, v6);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v111);
  return (unsigned int)v3;
}
