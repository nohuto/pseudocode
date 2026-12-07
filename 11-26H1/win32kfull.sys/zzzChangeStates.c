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

__int64 __fastcall zzzChangeStates(struct tagWND *a1, struct tagSMWP *a2, __int64 a3, __int64 a4)
{
  struct tagWND *v4; // r15
  float *v5; // rbx
  int v6; // r13d
  struct tagSMWP *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  int v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  LONG top; // r13d
  __int64 DesktopWindow; // rax
  int v19; // r8d
  int v20; // r9d
  LONG v21; // ebx
  LONG v22; // r14d
  _DWORD *v23; // rdx
  int v24; // r15d
  int v25; // ecx
  unsigned int v26; // r15d
  int v27; // r12d
  unsigned int v28; // r12d
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // ecx
  int v33; // edx
  int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // rcx
  struct tagRECT v37; // xmm0
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r10
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // ebx
  BOOL v47; // r14d
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  char v52; // bl
  int v53; // r8d
  int v54; // edx
  char v55; // bl
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rbx
  HRGN ExplicitClipRgn; // rax
  unsigned __int64 v60; // rcx
  __int64 v61; // rdx
  struct tagPOINT *v62; // rcx
  LONG v63; // r15d
  LONG v64; // r12d
  LONG v65; // ecx
  _DWORD *v66; // rdx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 UserSessionState; // rax
  __int64 v70; // r8
  unsigned __int64 v71; // rax
  __int64 v72; // rax
  unsigned __int16 v73; // r8
  unsigned int v74; // ecx
  int v75; // ecx
  int v76; // edx
  __int64 NewMonitor; // rax
  BOOL v78; // eax
  RECT *v79; // r8
  struct tagRECT *v80; // rdx
  __int64 v81; // rbx
  __int64 v82; // rcx
  __int64 v83; // r9
  __int16 v84; // cx
  __int16 v85; // dx
  int v86; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 *v90; // rcx
  char v91; // bl
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rax
  int v97; // ecx
  bool v98; // al
  __int64 v99; // rcx
  char v100; // dl
  bool v101; // al
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // rax
  int v107; // ecx
  __int64 v108; // rdx
  __int64 v109; // rax
  int updated; // [rsp+60h] [rbp-A0h]
  int v112; // [rsp+64h] [rbp-9Ch]
  int v113; // [rsp+68h] [rbp-98h]
  int v114; // [rsp+6Ch] [rbp-94h]
  int v115; // [rsp+70h] [rbp-90h]
  unsigned int v116; // [rsp+74h] [rbp-8Ch]
  LONG left; // [rsp+78h] [rbp-88h]
  __int64 v120; // [rsp+90h] [rbp-70h] BYREF
  struct tagPOINT v121; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v123[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v124; // [rsp+B8h] [rbp-48h]
  _BYTE v125[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v126; // [rsp+C8h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR v128[2]; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v129; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp+0h] BYREF

  v4 = a1;
  updated = 0;
  v112 = 0;
  v5 = 0LL;
  v115 = 0;
  v6 = 0;
  v125[0] = 0;
  v126 = 0LL;
  v7 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v125, (__int64)a2, a3, a4);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v128, (__int64)v4);
  v11 = *((_QWORD *)v7 + 5);
  v12 = *((_DWORD *)v7 + 7) - 1;
  v113 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_165;
  }
  do
  {
    v13 = *(_QWORD *)v11;
    v114 = 0;
    v116 = 0;
    *(_QWORD *)&v129.left = 0LL;
    if ( !v13 )
    {
      goto LABEL_161;
    }
    v14 = HMValidateHandleNoSecure(v13, 1);
    if ( !v14 || !(unsigned int)IsStillWindowC(*(HWND *)(v11 + 8), v8) )
    {
      *(_DWORD *)(v11 + 32) = 6159;
      *(_QWORD *)v11 = 0LL;
    }
    v15 = *(_DWORD *)(v11 + 32);
    v13 = v15 & 0x18E7;
    if ( (v15 & 0x80000) == 0 && (_DWORD)v13 == 6151 )
    {
      *(_DWORD *)(v11 + 32) = v15 | 8;
      goto LABEL_161;
    }
    if ( (_DWORD)v13 == 6147
      && (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 19LL) & 4) == 0
      && (unsigned int)ValidateZorder((struct tagCVR *)v11) )
    {
      *(_DWORD *)(v11 + 32) |= 0xCu;
      v13 = *(_QWORD *)(v11 + 96);
      if ( v13 )
      {
        GreDeleteObject(v13);
        *(_QWORD *)(v11 + 96) = 0LL;
      }
      goto LABEL_161;
    }
    if ( (*(_DWORD *)(v11 + 32) & 0x1803) != 0x1803 )
    {
      v16 = *(_QWORD *)(v14 + 40);
      if ( ((*(_BYTE *)(v16 + 27) & 0x20) != 0 || (*(_BYTE *)(v16 + 26) & 8) != 0)
        && ((top = *(_DWORD *)(v16 + 100) - *(_DWORD *)(v16 + 92),
             left = *(_DWORD *)(v16 + 96) - *(_DWORD *)(v16 + 88),
             left != *(_DWORD *)(v11 + 24))
         || top != *(_DWORD *)(v11 + 28)) )
      {
        v114 = 1;
      }
      else
      {
        top = v129.top;
        left = v129.left;
      }
      if ( *(_DWORD *)(v16 + 88) != *(_DWORD *)(v11 + 16) || *(_DWORD *)(v16 + 92) != *(_DWORD *)(v11 + 20) )
      {
        v116 = 1;
      }
      v129 = *(struct tagRECT *)(*((_QWORD *)v4 + 5) + 104LL);
      if ( IsChildWindowDpiBoundary((const struct tagWND *)v14) )
      {
        if ( (*(_DWORD *)(v11 + 156) & 0x100) == 0 )
        {
          v5 = (float *)(v14 + 224);
          *(_DWORD *)(v14 + 224) = 0;
          *(_DWORD *)(v14 + 228) = 0;
        }
        LogicalToPhysicalInPlaceRectWithSubpixel(v4, &v129.left, v5);
        PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v14, &v129.left, v5);
        v115 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(v14 + 40) + 88LL) = *(_DWORD *)(v11 + 16);
      *(_DWORD *)(*(_QWORD *)(v14 + 40) + 92LL) = *(_DWORD *)(v11 + 20);
      DesktopWindow = GetDesktopWindow(v14);
      v21 = v129.top;
      v22 = v129.left;
      if ( v4 != (struct tagWND *)DesktopWindow )
      {
        *(_DWORD *)(*(_QWORD *)(v14 + 40) + 88LL) += v129.left;
        *(_DWORD *)(*(_QWORD *)(v14 + 40) + 92LL) += v21;
      }
      v23 = *(_DWORD **)(v14 + 40);
      v24 = v23[22];
      v25 = *(_DWORD *)(v11 + 24) + v24;
      v26 = v24 - v19;
      v27 = v23[23];
      v23[24] = v25;
      v28 = v27 - v20;
      *(_DWORD *)(*(_QWORD *)(v14 + 40) + 100LL) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 92LL) + *(_DWORD *)(v11 + 28);
      v29 = *(_QWORD *)(v14 + 40);
      v30 = *(_DWORD *)(v29 + 88);
      if ( *(_DWORD *)(v29 + 96) < v30 )
      {
        *(_DWORD *)(v29 + 96) = v30;
      }
      v31 = *(_QWORD *)(v14 + 40);
      v32 = *(_DWORD *)(v31 + 92);
      if ( *(_DWORD *)(v31 + 100) < v32 )
      {
        *(_DWORD *)(v31 + 100) = v32;
      }
      if ( v14 == *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 464LL) )
      {
        if ( a1 != (struct tagWND *)GetDesktopWindow(v14) )
        {
          v33 -= v22;
          v34 -= v21;
        }
        if ( v33 | v34 )
        {
          *(_DWORD *)(v35 + 484) += v33;
          *(_DWORD *)(v35 + 488) += v34;
        }
      }
      v36 = *(_QWORD *)(v14 + 40);
      v37 = *(struct tagRECT *)(v36 + 104);
      *(_DWORD *)(v36 + 104) = *(_DWORD *)(v11 + 40);
      v38 = *(_QWORD *)(v14 + 40);
      v39 = *(_DWORD *)(v11 + 44);
      v129 = v37;
      *(_DWORD *)(v38 + 108) = v39;
      v40 = GetDesktopWindow(v14);
      if ( v43 != v40 )
      {
        *(_DWORD *)(*(_QWORD *)(v14 + 40) + 104LL) += v22;
        *(_DWORD *)(*(_QWORD *)(v14 + 40) + 108LL) += v21;
      }
      *(_DWORD *)(*(_QWORD *)(v14 + 40) + 112LL) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 104LL) + *(_DWORD *)(v11 + 48);
      *(_DWORD *)(*(_QWORD *)(v14 + 40) + 116LL) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 108LL) + *(_DWORD *)(v11 + 52);
      v44 = *(_QWORD *)(v14 + 40);
      v45 = *(_QWORD *)&v129.left - *(_QWORD *)(v44 + 104);
      if ( *(_QWORD *)&v129.left == *(_QWORD *)(v44 + 104) )
      {
        v45 = *(_QWORD *)&v129.right - *(_QWORD *)(v44 + 112);
      }
      v46 = 0;
      v47 = v45 == 0;
      v48 = *(_DWORD *)(v11 + 32) >> 3;
      LOBYTE(v48) = (*(_DWORD *)(v11 + 32) & 8) == 0;
      FixupMonitorRgn((struct tagWND *)v14, v48, v41, v42);
      if ( !v114 )
      {
        goto LABEL_58;
      }
      *(_DWORD *)(v11 + 156) |= 1u;
      if ( (*(_DWORD *)(v11 + 156) & 0x1000) != 0 )
      {
        tagWND::ComputeDominantState(v14);
      }
      v51 = *(_QWORD *)(v14 + 40);
      if ( (*(_BYTE *)(v51 + 27) & 0x20) != 0 )
      {
        v52 = *(_BYTE *)(v51 + 26);
        if ( (v52 & 0x20) == 0 )
        {
          v53 = *(_DWORD *)(v51 + 92);
          v54 = *(_DWORD *)(v51 + 88);
          v55 = v52 & 8;
          *(_QWORD *)&v129.left = 0LL;
          v56 = RecreateRedirectionBitmap(
                  (struct _POINTL **)v14,
                  v54 - *(_DWORD *)(v11 + 80),
                  v53 - *(_DWORD *)(v11 + 84),
                  0,
                  0,
                  (Gre::Base **)((unsigned __int64)&v129 & -(__int64)(v55 != 0)));
          updated = v56;
          if ( v55 && v56 >= 0 )
          {
            v58 = *(_QWORD *)&v129.left;
            if ( *(_QWORD *)&v129.left )
            {
              if ( (unsigned int)SetOldRedirectionBitmap(v14, *(__int64 *)&v129.left, v49, v50) )
              {
                v58 = 0LL;
              }
            }
            else
            {
              v123[0] = 0;
              v124 = 0LL;
              AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v123, v57, v49, v50);
              xxxInternalInvalidate((struct tagWND *)v14, (HRGN)1, 0x401u);
              AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v123);
            }
          }
          else
          {
            v58 = *(_QWORD *)&v129.left;
          }
          if ( v58 )
          {
            DeleteOrSetRedirectionBitmap(v14, v58, 1);
          }
          v46 = 0;
LABEL_58:
          if ( v26 || v28 )
          {
            ExplicitClipRgn = tagWND::GetExplicitClipRgn((tagWND *)v14);
            if ( ExplicitClipRgn )
            {
              GreOffsetRgn((__int64)ExplicitClipRgn, v26, v28);
            }
          }
          if ( *(_QWORD *)(v11 + 72) || v115 )
          {
            v60 = *(_QWORD *)(*(_QWORD *)(v14 + 40) + 136LL);
            if ( v60 > 1 )
            {
              GreOffsetRgn(v60, *(unsigned int *)(v11 + 72), *(unsigned int *)(v11 + 76));
            }
            OffsetChildren((struct tagWND *)v14, *(_DWORD *)(v11 + 72), *(_DWORD *)(v11 + 76), 0LL);
          }
          v61 = v116;
          if ( v116 || !v47 || v26 || v28 )
          {
            v62 = *(struct tagPOINT **)(v14 + 40);
            v121 = v62[11];
            rcDst = 0LL;
            if ( v116 )
            {
              if ( (*(_DWORD *)(v14 + 380) & 0x400) != 0 )
              {
                RemoveWindowFullScreen(v14, v116, v49, v50);
              }
              v61 = *(_QWORD *)(v14 + 40);
              if ( (*(_BYTE *)(v61 + 26) & 8) != 0 )
              {
                if ( v114 )
                {
                  v63 = -v26;
                  v64 = -v28;
                  rcSrc2.right = *(_DWORD *)(v61 + 96) - *(_DWORD *)(v61 + 88);
                  v65 = *(_DWORD *)(v61 + 100) - *(_DWORD *)(v61 + 92);
                  rcDst.right = v63 + left;
                  rcSrc2.bottom = v65;
                  rcDst.bottom = v64 + top;
                  *(_QWORD *)&rcSrc2.left = 0LL;
                  rcDst.left = v63;
                  rcDst.top = v64;
                  IntersectRect(&rcDst, &rcDst, &rcSrc2);
                }
                if ( *(_DWORD *)(W32GetUserSessionState(v62, v61, v49, v50) + 44408) )
                {
                  InvalidateGDIWindows((struct tagWND *)v14, v61, v49, v50);
                  GreClientRgnUpdated((Gre::Base *)1);
                }
                if ( !v114 || (v46 = 1, (unsigned int)IsWindowDesktopComposed(v14)) )
                {
                  v46 = 0;
                }
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 26LL) & 8) != 0 )
            {
              UserSessionState = W32GetUserSessionState(v62, v61, v49, v50);
              updated = UpdateSprite(
                          *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                          (struct tagWND *)v14,
                          v70,
                          0LL,
                          &v121,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (struct tagRECT *)((unsigned __int64)&rcDst & -(__int64)(v46 != 0)));
            }
          }
          v7 = a2;
          v4 = a1;
          v12 = v113;
          v6 = v112;
          goto LABEL_88;
        }
        v46 = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed(v14) )
      {
        v66 = *(_DWORD **)(v14 + 40);
        LODWORD(v120) = v66[24] - v66[22];
        HIDWORD(v120) = v66[25] - v66[23];
        v67 = W32GetUserSessionState(HIDWORD(v120), v66, v49, v50);
        updated = UpdateSprite(
                    *(HDEV *)(*(_QWORD *)(v67 + 58104) + 40LL),
                    (struct tagWND *)v14,
                    v68,
                    0LL,
                    0LL,
                    (struct tagSIZE *)&v120,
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
    if ( (*(_DWORD *)(v11 + 32) & 4) == 0 )
    {
      v71 = *(_QWORD *)(v11 + 8);
      if ( v71 && (v71 >= 0xFFFFFFFFFFFFFFFDuLL || v71 == 0xFFFF)
        || !(unsigned int)ValidateWindowPos((struct tagCVR *)v11, v4) )
      {
        *(_DWORD *)(v11 + 32) |= 4u;
        v73 = 772;
        v75 = 0;
        goto LABEL_96;
      }
      UnlinkWindow((struct tagWND *)v14, (__int64 *)v4);
      v72 = PWInsertAfter(*(_QWORD *)(v11 + 8));
      LinkWindow((struct tagWND *)v14, v72, (__int64)v4);
      v112 = ++v6;
      if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 19LL) & 4) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)v14, 0x304u, 1);
        v73 = 2056;
        LOBYTE(v74) = ~*(_BYTE *)(*(_QWORD *)(v14 + 40) + 24LL);
        v75 = (v74 >> 3) & 1;
LABEL_96:
        SetOrClrWF(v75, (struct tagWND *)v14, v73, 1);
      }
    }
    v76 = *(_DWORD *)(v11 + 156);
    if ( (v76 & 0x20) != 0 && (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0x20) == 0 )
    {
      if ( (v76 & 0x200) != 0 )
      {
        NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(v11 + 128));
      }
      else
      {
        v129 = 0LL;
        if ( (v76 & 0x80u) != 0 )
        {
          v129 = *(struct tagRECT *)(v11 + 136);
        }
        v78 = IsRectEmptyInl(&v129);
        v80 = &v129;
        if ( v78 )
        {
          v80 = 0LL;
        }
        NewMonitor = GetNewMonitor((struct tagWND *)v14, v80, v79);
      }
      v81 = NewMonitor;
      if ( NewMonitor )
      {
        v82 = (*(_DWORD *)(v11 + 156) & 0x200) != 0
            ? *(_QWORD *)(*(_QWORD *)(v14 + 40) + 256LL)
            : *(_QWORD *)(v11 + 128);
        if ( ValidateHmonitor(v82) != NewMonitor
          || (v83 = *(_QWORD *)(v14 + 40), (v84 = *(_WORD *)(v83 + 286)) != 0)
          && *(_WORD *)(*(_QWORD *)(v81 + 40) + 60LL) != v84
          && (*(_DWORD *)(v83 + 288) & 0xF) == 2
          && (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 680LL) & 0x2000000) == 0
          && IsTopLevelWindow(v14)
          || (*(_BYTE *)(v83 + 288) & 0xF) == 3
          && (v85 = *(_WORD *)(*(_QWORD *)(v81 + 40) + 84LL), v85 != ((*(_DWORD *)(v83 + 288) >> 8) & 0x1FF))
          && v85 != *(_WORD *)(v14 + 304) )
        {
          *(_DWORD *)(v11 + 156) ^= ((unsigned __int8)*(_DWORD *)(v11 + 156) ^ (unsigned __int8)((unsigned __int8)UpdateMonitorForWindowAndChildren((struct tagWND **)v14, (struct tagMONITOR *)v81, (_QWORD *)(v11 + 160), 0) << 6)) & 0x40;
        }
      }
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v14);
    v86 = *(_DWORD *)(v11 + 32);
    if ( (v86 & 0x40) == 0 )
    {
      if ( (v86 & 0x80u) == 0 )
      {
        v5 = 0LL;
      }
      else
      {
        v101 = IsTrayWindow((_QWORD *)v14, 1);
        v5 = 0LL;
        if ( (*(_BYTE *)(v11 + 32) & 0x1F) != 0x1F
          && v101
          && (*(_WORD *)(*(_QWORD *)(v14 + 40) + 42LL) & 0x2FFF) != 0x2AA )
        {
          *((_DWORD *)v7 + 6) |= 1u;
          *(_DWORD *)(v11 + 32) |= 0x20000000u;
        }
        SetRedrawProp(v14, 0);
        if ( (unsigned __int8)SetVisible(v14, 10LL) )
        {
          DecomposeWindowIfNeeded((struct tagWND *)v14);
        }
        v106 = W32GetUserSessionState(v103, v102, v104, v105);
        v107 = 3;
        if ( !*(_DWORD *)(v106 + 71872) )
        {
          v107 = 1;
        }
        xxxWindowEvent(0x8003u, (__int64 *)v14, 0, 0, v107);
      }
      goto LABEL_155;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 456LL) + 12LL) & 0x40) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      v90 = *(__int64 **)(*(_QWORD *)(v14 + 16) + 456LL);
      if ( IsEnabledDeviceUsageNoInline )
      {
        zzzSetStartGlass((__int64)v90, 5000LL, v88, v89);
      }
      else
      {
        zzzCalcStartCursorHide(v90, 5000LL, v88, v89);
      }
    }
    SetRedrawProp(v14, 0);
    v91 = SetVisible(v14, 9LL);
    v96 = W32GetUserSessionState(v93, v92, v94, v95);
    v97 = 3;
    if ( !*(_DWORD *)(v96 + 71872) )
    {
      v97 = 1;
    }
    xxxWindowEvent(0x8002u, (__int64 *)v14, 0, 0, v97);
    if ( v91 )
    {
      *(_DWORD *)(v11 + 156) |= 2u;
      if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 26LL) & 8) == 0 )
      {
        updated = ComposeWindowIfNeeded((struct tagWND *)v14, 0);
      }
    }
    v98 = IsTrayWindow((_QWORD *)v14, 1);
    v99 = *(_QWORD *)(v14 + 40);
    v5 = 0LL;
    v100 = *(_BYTE *)(v99 + 16) & 0x40;
    if ( (*(_WORD *)(v99 + 42) & 0x2FFF) == 0x2AA )
    {
      if ( v100 )
      {
        *((_DWORD *)v7 + 6) |= 1u;
        *(_DWORD *)(v11 + 32) |= 0x40000000u;
      }
      if ( v98 )
      {
        goto LABEL_155;
      }
LABEL_141:
      if ( !*(_QWORD *)(v14 + 120) )
      {
        goto LABEL_142;
      }
      goto LABEL_155;
    }
    if ( v100 )
    {
      *((_DWORD *)v7 + 6) |= 1u;
      *(_DWORD *)(v11 + 32) |= 0x40000000u;
    }
    if ( !v98 && !*(_QWORD *)(v14 + 120) )
    {
LABEL_142:
      if ( (*(_DWORD *)(v11 + 32) & 0x40000000) != 0 )
      {
        *(_DWORD *)(v11 + 156) |= 0x10u;
      }
      goto LABEL_155;
    }
    *((_DWORD *)v7 + 6) |= 1u;
    *(_DWORD *)(v11 + 32) |= 0x10000000u;
    if ( !v98 )
    {
      *(_DWORD *)(v11 + 156) |= 8u;
      goto LABEL_141;
    }
LABEL_155:
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0x10) != 0 && (*(_DWORD *)(v11 + 32) & 0x8000) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)v14, 0x108u, 1);
    }
    v108 = *(_QWORD *)(v11 + 112);
    if ( v108 )
    {
      SelectWindowRgn((struct tagWND *)v14, v108, (*(_DWORD *)(v11 + 32) & 8) == 0);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v108);
LABEL_161:
    v11 += 168LL;
    v113 = --v12;
  }
  while ( v12 >= 0 );
  if ( v6 )
  {
    v109 = W32GetUserSessionState(v13, v8, v9, v10);
    xxxWindowEvent(0x8004u, (__int64 *)v4, 0xFFFFFFFC, 0, *(_DWORD *)(v109 + 71872) != 0 ? 2 : 0);
  }
  LODWORD(v5) = updated;
LABEL_165:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v128, v8);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v125);
  return (unsigned int)v5;
}
