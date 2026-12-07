/*
 * XREFs of xxxMenuWindowProc
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxWrapMenuWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDispatchMessage
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     __security_check_cookie
 *     _PostMessage
 *     _SetTimer
 *     FindBestPos
 *     FindTimer
 *     GetAppCompatFlags2
 *     GetDpiMetricsForCurrentThread
 *     GreGetLayout
 *     GreSetWindowOrg
 *     HMValidateHandleNoSecure
 *     IsMFMWFPWindow
 *     IsPointerInputMessageWithState
 *     IsPointerParentNotify
 *     LockPopupMenu
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MNAllocPopup
 *     MNAnimate
 *     MNCheckButtonDownState
 *     MNCreateAnimationBitmap
 *     MNDrawEdge
 *     MNEraseBackground
 *     MNFindNextValidItem
 *     MNGetpItem
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     xxxCallHandleMenuMessages
 *     xxxDefWindowProc
 *     xxxDWP_DoNCActivate
 *     xxxEndMenuLoop
 *     xxxMenuDraw
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNCompute
 *     xxxMNDoubleClick
 *     xxxMNDrawFullNC
 *     xxxMNEndMenuState
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxPlayEventSound
 *     xxxSendMessage
 *     xxxSendUAHMenuMessage
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxValidateClassAndSize
 *     xxxValidateRect
 *     zzzShowFade
 *     zzzStartFade
 */

unsigned __int64 __fastcall xxxMenuWindowProc(struct tagTHREADINFO **a1, unsigned int a2, HDC a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rsi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  BOOL v11; // r8d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdi
  struct tagTHREADINFO *v14; // rax
  unsigned __int64 ThreadPointerData; // rax
  struct tagTHREADINFO *v16; // r12
  __int64 v17; // rdx
  __int64 i; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r13
  __int64 v23; // r12
  struct tagTHREADINFO *v24; // rax
  int v25; // r13d
  __int64 v26; // rdx
  __int64 v27; // rdx
  struct tagMENUWND *v29; // rbx
  void *v30; // rax
  HRGN v31; // rdx
  DWORD v32; // r8d
  HWND v33; // rcx
  HDC DCEx; // rbx
  HDC v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  HDC v39; // rdi
  int v40; // ebx
  HDC v41; // rdx
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  HDC v46; // rbx
  HDC v47; // rdx
  struct tagTHREADINFO *v48; // rcx
  ULONG_PTR v49; // rdi
  int v50; // ecx
  int v51; // eax
  __int64 *v52; // rcx
  unsigned int ValidItem; // eax
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rdx
  struct tagITEM *v57; // rax
  __int64 v58; // rbx
  int v59; // edi
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 *v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rdx
  struct tagMONITOR *v66; // rax
  int v67; // ebx
  __int64 v68; // rdi
  int v69; // edi
  __int64 v70; // rdx
  int v71; // r14d
  struct tagMONITOR *v72; // r12
  struct tagTHREADINFO *v73; // rax
  LONG v74; // edx
  __int64 v75; // rdx
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 *v81; // r14
  struct tagTHREADINFO *v82; // rax
  __int64 v83; // rbx
  struct tagTHREADINFO *v84; // rax
  __int64 v85; // r9
  __int64 v86; // rax
  unsigned int v87; // ecx
  __int64 v88; // rdx
  __int64 v89; // rdx
  int v90; // edi
  unsigned int v91; // r13d
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  __int64 v100; // rax
  __int64 v101; // rdx
  int v102; // eax
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rbx
  __int64 v110; // rdx
  __int64 v111; // r8
  __int64 v112; // r9
  struct tagWND *v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  __int64 UserSessionState; // rax
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  struct tagTHREADINFO *v128; // rbx
  __int64 v129; // r8
  __int64 v130; // r9
  struct tagTHREADINFO *v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  struct tagWND *v134; // rdi
  unsigned int v135; // ebx
  const struct tagWND **TopWindow; // rax
  __int64 v137; // rdx
  __int64 v138; // r8
  __int64 v139; // r9
  unsigned int v140; // eax
  __int64 v141; // r14
  __int64 *v142; // rax
  struct tagWND **v143; // rbx
  __int64 v144; // rdi
  __int64 v145; // rdx
  __int64 v146; // rdi
  ULONG_PTR *v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // r9
  __int64 v153; // rdx
  __int64 v154; // r8
  __int64 v155; // r9
  __int64 v156; // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r8
  __int64 v160; // r9
  __int64 v161; // rax
  __int64 v162; // rdx
  __int64 v163; // rdx
  __int64 v164; // r8
  __int64 v165; // r9
  __int64 v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // r8
  __int64 v170; // r9
  HDC FadeInternal; // r8
  int v172; // edx
  int v173; // eax
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // r9
  __int64 v178; // rdx
  __int64 v179; // rcx
  __int64 v180; // r8
  __int64 v181; // r9
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // r8
  __int64 v185; // r9
  __int64 v186; // rbx
  __int64 v187; // rdx
  __int64 v188; // rdx
  __int64 v189[2]; // [rsp+58h] [rbp-49h] BYREF
  ULONG_PTR v190[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v191; // [rsp+78h] [rbp-29h] BYREF
  int v192; // [rsp+80h] [rbp-21h] BYREF
  POINT pt; // [rsp+88h] [rbp-19h] BYREF
  struct tagMENUWND *v194[2]; // [rsp+90h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v196; // [rsp+A8h] [rbp+7h]
  ULONG_PTR v197[3]; // [rsp+B0h] [rbp+Fh] BYREF
  unsigned int v198; // [rsp+C8h] [rbp+27h]

  v4 = a2;
  v198 = a2;
  v190[0] = a4;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v189, 0LL);
  v8 = 0LL;
  BugCheckParameter3 = -1LL;
  v196 = 0LL;
  pt = 0LL;
  v191 = 0LL;
  v9 = PtiCurrent();
  v192 = 2;
  if ( a1[2] != v9 )
  {
    LODWORD(v194[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4336);
  }
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)a1, v4, (__int64)a3, a4, 668, 129, &v191) )
  {
    v8 = v191;
LABEL_267:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v10);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v189, v148);
    return v8;
  }
  if ( a1[2] != PtiCurrent() )
  {
    v11 = IsPointerInputMessageWithState(v4);
    if ( !v11 && !IsPointerParentNotify(v4, (__int16)a3) )
    {
      v12 = a4;
      goto LABEL_16;
    }
    LOWORD(v13) = 0;
    if ( v11 )
    {
      LOWORD(v13) = (_WORD)a3;
    }
    else
    {
      if ( !IsPointerParentNotify(v4, (__int16)a3) )
      {
LABEL_14:
        v14 = PtiCurrent();
        ThreadPointerData = GetThreadPointerData(
                              (struct _LIST_ENTRY *)((char *)v14 + 1208),
                              (unsigned __int16)v13,
                              0LL,
                              0LL);
        if ( !ThreadPointerData )
        {
          goto LABEL_267;
        }
        v12 = ThreadPointerData;
LABEL_16:
        v8 = xxxSendMessage(a1, v4, a3, v12);
        goto LABEL_267;
      }
      v13 = (unsigned __int64)a3 >> 16;
    }
    if ( (_WORD)v13 == 1 )
    {
      goto LABEL_267;
    }
    goto LABEL_14;
  }
  v16 = a1[35];
  v194[0] = v16;
  v17 = *((_QWORD *)v16 + 1);
  *(_QWORD *)v16 = a1;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v189, v17);
  if ( *(_QWORD *)v189[0] )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 16LL) + 640LL); i; i = *(_QWORD *)(i + 48) )
    {
      if ( *(_QWORD *)i == *(_QWORD *)(*((_QWORD *)v16 + 1) + 64LL) )
      {
        break;
      }
    }
  }
  else
  {
    i = 0LL;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
    (MenuStateOwnerLockxxxUnlock *)&v191,
    (struct tagTHREADINFO **)i);
  if ( *(_QWORD *)v189[0] )
  {
    v19 = *(_QWORD *)v189[0];
    v22 = *(_QWORD *)(*(_QWORD *)v189[0] + 40LL);
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 1LL;
  if ( !i || !v22 )
  {
    switch ( v4 )
    {
      case 0x1E0u:
        if ( !*(_QWORD *)v189[0] || *(char *)(*(_QWORD *)(*(_QWORD *)v194[0] + 40LL) + 19LL) < 0 )
        {
          goto LABEL_76;
        }
LABEL_195:
        if ( !a3 )
        {
          goto LABEL_303;
        }
        v100 = ValidateHmenu((__int64)a3, 1LL);
        if ( !v100 )
        {
          goto LABEL_303;
        }
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v197, v100);
        LockPopupMenu((__int64)v189, (__int64 *)(*(_QWORD *)v189[0] + 40LL), (__int64)v197);
        goto LABEL_212;
      case 0x81u:
        v29 = v194[0];
        if ( *(char *)(*(_QWORD *)(*(_QWORD *)v194[0] + 40LL) + 19LL) < 0 )
        {
          goto LABEL_76;
        }
        goto LABEL_45;
      case 0x70u:
LABEL_202:
        if ( v4 <= 0x18 )
        {
          if ( v4 == 24 )
          {
            if ( !a3 )
            {
              xxxMNCancel(i, 0, 0, 0LL);
            }
            goto LABEL_36;
          }
          if ( v4 == 3 || v4 == 5 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)v189[0] + 24LL) )
            {
              goto LABEL_303;
            }
            v141 = MNGetpItem((__int64)v189, *(_DWORD *)(*(_QWORD *)v189[0] + 84LL));
            v142 = (__int64 *)safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v189[0] + 24LL));
            v143 = (struct tagWND **)v142;
            if ( !v141 )
            {
              goto LABEL_303;
            }
            if ( !v142 )
            {
              goto LABEL_303;
            }
            v144 = v142[1];
            if ( !v144 )
            {
              goto LABEL_303;
            }
            v145 = *v142;
            if ( !*v142 )
            {
              goto LABEL_303;
            }
            v146 = *(_QWORD *)(v144 + 40);
            LODWORD(v194[0]) = 0;
            v192 = 0;
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v190, v145);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v197, v146);
            if ( !*(_DWORD *)(v146 + 64) )
            {
              xxxSendMessage(*v143, 482LL, 0LL, 0LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)v189[0] + 40LL) && MNIspItemValid(*(_QWORD *)(*(_QWORD *)v189[0] + 40LL), v141) )
            {
              xxxMNPositionHierarchy(
                (__int64 **)v189,
                v141,
                *(_DWORD *)(v146 + 64) + 6,
                *(_DWORD *)(v146 + 68) + 6,
                (int *)v194,
                &v192,
                0LL);
            }
            xxxSetWindowPos(*v143, 0, 0, 1029);
            Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v197);
            v147 = v190;
            goto LABEL_302;
          }
          if ( v4 != 6 )
          {
            if ( v4 != 15 )
            {
              if ( v4 == 20 && *(_QWORD *)(*(_QWORD *)(v22 + 40) + 24LL) )
              {
                MNEraseBackground(
                  (Gre::Base *)a3,
                  v22,
                  0,
                  0,
                  *((_DWORD *)a1[5] + 28) - *((_DWORD *)a1[5] + 26),
                  *((_DWORD *)a1[5] + 29) - *((_DWORD *)a1[5] + 27));
                goto LABEL_49;
              }
              goto LABEL_36;
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v197, v22);
            xxxHandleMenuPainting((unsigned int **)a1, (struct tagMENU ***)v197);
LABEL_212:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v197, v101);
            goto LABEL_303;
          }
          v102 = *(_DWORD *)(i + 8);
          if ( (v102 & 0x100) != 0 )
          {
            if ( (_WORD)a3 || (v102 & 0x200) != 0 || (**(_DWORD **)i & 0x80000) != 0 )
            {
              goto LABEL_36;
            }
            v190[0] = HMValidateHandleNoSecure(v190[0], 1);
            v103 = safe_cast_fnid_to_PMENUWND(v190[0]);
            v25 = v190[0];
            if ( !v190[0] )
            {
              goto LABEL_37;
            }
            if ( v103 )
            {
              v108 = *(_QWORD *)(v103 + 8);
              if ( v108 )
              {
                if ( *(_QWORD *)i == *(_QWORD *)(v108 + 64) )
                {
                  goto LABEL_37;
                }
              }
            }
            if ( (*(_DWORD *)(i + 8) & 0x10000) != 0 )
            {
              v109 = *(_QWORD *)(W32GetUserSessionState(v105, v104, v106, v107) + 20056);
              if ( v109 == *((_QWORD *)PtiCurrent() + 58) )
              {
                *(_DWORD *)(i + 8) &= ~0x10000u;
                PostMessage(a1, 498LL, 0LL, 0LL);
                v4 = v198;
                goto LABEL_37;
              }
            }
LABEL_226:
            v113 = (struct tagWND *)a1;
LABEL_227:
            PostMessage(v113, 499LL, 0LL, 0LL);
            goto LABEL_303;
          }
          if ( !(_WORD)a3 )
          {
            goto LABEL_303;
          }
          if ( *((_WORD *)PtiCurrent() + 332) >= 0x500u )
          {
            goto LABEL_226;
          }
          if ( !*(_QWORD *)(W32GetUserSessionState(1280LL, v110, v111, v112) + 20064)
            || (UserSessionState = W32GetUserSessionState(v115, v114, v116, v117),
                !IsWindowActivateable(
                   *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 152LL),
                   v119,
                   v120,
                   v121))
            || (v126 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v123, v122, v124, v117) + 20064)
                                             + 152LL)
                                 + 40LL),
                (*(_WORD *)(v126 + 42) & 0x2FFF) == 0x29C) )
          {
            v134 = (struct tagWND *)a1;
            v135 = 0;
            do
            {
              TopWindow = (const struct tagWND **)FindNextTopWindow::NextTopWindow((__int64)a1, 0LL, 0LL, v117);
              a1 = TopWindow;
              if ( !TopWindow )
              {
                break;
              }
              if ( IsWindowActivateable(TopWindow[25], v137, v138, v139)
                && (*(_WORD *)(*((_QWORD *)a1[25] + 5) + 42LL) & 0x2FFF) != 0x29C )
              {
                a1 = (struct tagTHREADINFO **)a1[25];
                goto LABEL_232;
              }
              v140 = v135++;
            }
            while ( v140 < 0xFF );
            if ( !v135 )
            {
              goto LABEL_232;
            }
            v113 = v134;
            goto LABEL_227;
          }
          a1 = *(struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v126, v125, v127, v117) + 20064) + 152LL);
LABEL_232:
          if ( !a1 )
          {
            goto LABEL_303;
          }
          v128 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v128, (__int64)a1, v197);
          v131 = a1[2];
          v132 = *((_QWORD *)v128 + 58);
          if ( *((_QWORD *)v131 + 58) == v132 )
          {
            xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, 0);
          }
          else if ( *(_QWORD *)(W32GetUserSessionState(v132, v131, v129, v130) + 20056) == *((_QWORD *)v128 + 58) )
          {
            xxxSetForegroundWindowWithOptions(a1, 2LL, 0LL);
          }
LABEL_301:
          v147 = v197;
LABEL_302:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v147, v133);
          goto LABEL_303;
        }
        if ( v4 == 28 )
        {
          if ( (*(_DWORD *)(i + 8) & 0x100) == 0 || a1 != *(struct tagTHREADINFO ***)(*(_QWORD *)i + 56LL) )
          {
            goto LABEL_303;
          }
          if ( a3 )
          {
            PostMessage(a1, 498LL, 0LL, 0LL);
            v186 = *(_QWORD *)(W32GetUserSessionState(v183, v182, v184, v185) + 20056);
            *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFEFFFF | (*((_QWORD *)PtiCurrent() + 58) != v186 ? 0x10000 : 0);
          }
          if ( !*(_QWORD *)(*(_QWORD *)v189[0] + 8LL) )
          {
            goto LABEL_303;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
            v197,
            *(_QWORD *)(*(_QWORD *)v189[0] + 8LL));
          if ( a3 && (*(_DWORD *)(i + 8) & 0x10000) == 0 )
          {
            v192 = 1;
          }
          xxxDWP_DoNCActivate(*(struct tagWND **)(*(_QWORD *)v189[0] + 8LL), v192, 1LL);
          goto LABEL_301;
        }
        if ( v4 != 70 )
        {
          if ( v4 != 71 )
          {
            if ( v4 != 112 )
            {
              goto LABEL_36;
            }
            if ( i && (*(_DWORD *)(i + 8) & 0x400) != 0 )
            {
              v190[0] = (ULONG_PTR)*a1;
              xxxUserModeCallback(101LL, (__int64)v190, 8u, v21);
            }
            xxxMNDestroyHandler(v194[0]);
LABEL_266:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
            goto LABEL_267;
          }
          if ( (*(_DWORD *)(v190[0] + 32) & 0x40) == 0 || (**(_DWORD **)v189[0] & 0x8000000) == 0 )
          {
            goto LABEL_36;
          }
          v150 = *(unsigned int *)(W32GetUserSessionState(*(_QWORD *)v189[0], 256LL, v20, v21) + 44192);
          if ( (v150 & 0x10) != 0 )
          {
            zzzStartFade(v150, v149, v151, v152);
          }
          else
          {
            *(_DWORD *)(i + 104) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            SetTimer((__int64)a1, 65531LL, 0xAu, 0LL, 0);
          }
LABEL_273:
          **(_DWORD **)v189[0] &= ~0x8000000u;
          goto LABEL_36;
        }
        if ( (*(_DWORD *)(v190[0] + 32) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v19, 256LL, v20, v21) + 68148) & 0x80000002) != 0x80000002 )
        {
          goto LABEL_273;
        }
        if ( (**(_DWORD **)v189[0] & 0x8000000) == 0 )
        {
          goto LABEL_273;
        }
        v156 = W32GetUserSessionState(*(_QWORD *)v189[0], v153, v154, v155);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v156 + 3048)) == 1 )
        {
          goto LABEL_273;
        }
        v161 = W32GetUserSessionState(v158, v157, v159, v160);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v161 + 3048)) == 4
          || (GetAppCompatFlags2(1024LL, v162) & 1) != 0 )
        {
          goto LABEL_273;
        }
        *(_DWORD *)(i + 116) = *((_DWORD *)a1[5] + 24) - *((_DWORD *)a1[5] + 22);
        v166 = (unsigned int)(*((_DWORD *)a1[5] + 25) - *((_DWORD *)a1[5] + 23));
        *(_DWORD *)(i + 120) = v166;
        if ( *(_DWORD *)(W32GetUserSessionState(v166, v163, v164, v165) + 44400)
          || (*(_DWORD *)(W32GetUserSessionState(v168, v167, v169, v170) + 68148) & 0x80000200) != 0x80000200 )
        {
          if ( !(unsigned int)MNCreateAnimationBitmap(i, *(unsigned int *)(i + 116), *(unsigned int *)(i + 120), v170) )
          {
            goto LABEL_273;
          }
          *(_QWORD *)(i + 96) = _GetDCEx((HWND)a1, (HRGN)1, 0x10081u);
          v172 = *(_DWORD *)(i + 8) ^ (*(_DWORD *)(i + 8) ^ (**(_DWORD **)v189[0] >> 4)) & 0xF80000;
          v173 = 0;
          *(_DWORD *)(i + 8) = v172;
          if ( (v172 & 0x180000) == 0 )
          {
            v173 = *(_DWORD *)(i + 116);
          }
          *(_DWORD *)(i + 108) = v173;
          if ( (v172 & 0x600000) == 0 )
          {
            LODWORD(v8) = *(_DWORD *)(i + 120);
          }
          FadeInternal = *(HDC *)(i + 136);
          *(_DWORD *)(i + 112) = v8;
        }
        else
        {
          FadeInternal = CreateFadeInternal((struct tagWND *)a1, 0LL, 175LL, 17LL, 0);
          if ( !FadeInternal )
          {
            goto LABEL_273;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v22 + 40) + 40LL) |= 8u;
        xxxSendMessage(a1, 791LL, FadeInternal, 14LL);
        *(_DWORD *)(*(_QWORD *)(v22 + 40) + 40LL) &= ~8u;
        v179 = *(unsigned int *)(W32GetUserSessionState(v175, v174, v176, v177) + 44192);
        if ( (v179 & 0x10) != 0 )
        {
          zzzShowFade(v179, v178, v180, v181);
        }
        goto LABEL_36;
    }
    goto LABEL_36;
  }
  v24 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v24, v22, &BugCheckParameter3);
  if ( !*(_QWORD *)(*(_QWORD *)v189[0] + 64LL)
    || (v20 = *(_QWORD *)v189[0],
        v19 = 1LL,
        **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v194[0] + 16LL) + 640LL) == *(_QWORD *)(*(_QWORD *)v189[0] + 64LL)) )
  {
    v19 = 0LL;
  }
  if ( (*(_DWORD *)(i + 8) & 0x300) == 0x100 )
  {
    if ( (_DWORD)v19 )
    {
      if ( v4 - 512 <= 0xE || v4 - 256 <= 9 || v4 - 160 <= 0xD )
      {
        goto LABEL_36;
      }
    }
    else if ( (unsigned int)xxxCallHandleMenuMessages(i, (__int64 *)a1, v4, (__int64)a3, v190[0]) )
    {
      goto LABEL_76;
    }
  }
  if ( v4 <= 0x1E1 )
  {
    if ( v4 == 481 )
    {
      if ( !v196 || (v22 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, 256LL)) != 0 )
      {
        v8 = *(_QWORD *)v22;
      }
      goto LABEL_266;
    }
    if ( v4 <= 0x81 )
    {
      if ( v4 == 129 )
      {
        v29 = v194[0];
LABEL_45:
        if ( !*((_QWORD *)v29 + 1) && !*((_QWORD *)v29 + 2) )
        {
          v30 = MNAllocPopup(1LL, 256LL, v20, v21);
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v189, (__int64)v30);
          if ( *(_QWORD *)v189[0] )
          {
            *((_QWORD *)v29 + 1) = *(_QWORD *)v189[0];
            **(_DWORD **)v189[0] |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)v189[0] + 80LL) = -1;
            v190[1] = (ULONG_PTR)a1;
            v190[0] = *(_QWORD *)v189[0] + 16LL;
            HMAssignmentLock((__int64)v190, 0LL);
LABEL_49:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
            v8 = 1LL;
            goto LABEL_267;
          }
        }
LABEL_76:
        v23 = 0LL;
        goto LABEL_38;
      }
      goto LABEL_202;
    }
    if ( v4 == 131 )
    {
      v49 = v190[0];
      xxxDefWindowProc((int)a1, 131, (int)a3, v190[0]);
      if ( (*(_DWORD *)(v22 + 124) & 3) != 0 )
      {
        v50 = *((_DWORD *)GetDpiMetricsForCurrentThread() + 9);
        *(_DWORD *)(v49 + 4) += v50;
        *(_DWORD *)(v49 + 12) -= v50;
      }
      goto LABEL_303;
    }
    if ( v4 != 132 )
    {
      if ( v4 == 133 )
      {
        if ( (**(_DWORD **)v189[0] & 0x8000000) != 0 )
        {
          xxxValidateRect((__int64)a1, 0LL);
        }
        else
        {
          if ( (*(_DWORD *)(v22 + 124) & 3) != 0 )
          {
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v22, 256LL, v20, v21) )
            {
              v31 = 0LL;
              v32 = 65537;
              v33 = *(HWND *)(*(_QWORD *)v189[0] + 16LL);
            }
            else
            {
              v32 = 328833;
              v31 = (HRGN)a3;
              v33 = (HWND)a1;
            }
            DCEx = _GetDCEx(v33, v31, v32);
            xxxMNDrawFullNC((HWND)a1, (__int64)DCEx, (HDC **)v189);
          }
          else
          {
            if ( !MNIsFlatMenu(*(_QWORD *)v189[0], 256LL, v20, v21) )
            {
              v42 = xxxDefWindowProc((int)a1, v4, (int)a3, v190[0]);
              if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v22, v43, v44, v45)
                && *(_QWORD *)(*(_QWORD *)v189[0] + 16LL) )
              {
                v46 = _GetDCEx(*(HWND *)(*(_QWORD *)v189[0] + 16LL), 0LL, 0x10001u);
                xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v189[0] + 16LL), 149LL, (_QWORD *)v22, (__int64)v46);
                _ReleaseDC((HWND)v46, v47);
              }
              MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
              v8 = v42;
              goto LABEL_267;
            }
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v22, v36, v37, v38) )
            {
              v39 = _GetDCEx(*(HWND *)(*(_QWORD *)v189[0] + 16LL), 0LL, 0x10001u);
              v40 = xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v189[0] + 16LL), 149LL, (_QWORD *)v22, (__int64)v39);
              _ReleaseDC((HWND)v39, v41);
              if ( v40 )
              {
                goto LABEL_303;
              }
            }
            DCEx = _GetDCEx((HWND)a1, (HRGN)a3, 0x50481u);
            MNDrawEdge(v22, (__int64)DCEx, (_DWORD *)a1[5] + 22, 0LL);
          }
          _ReleaseDC((HWND)DCEx, v35);
        }
LABEL_303:
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v187);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v189, v188);
        return 0LL;
      }
      if ( v4 != 256 )
      {
        if ( v4 == 258 )
        {
          goto LABEL_77;
        }
        if ( v4 != 260 )
        {
          if ( v4 != 262 )
          {
            if ( v4 != 275 )
            {
              if ( v4 != 480 )
              {
                goto LABEL_36;
              }
              goto LABEL_195;
            }
            if ( a3 != (HDC)65529 )
            {
              if ( a3 == (HDC)65531 )
              {
                if ( *(_QWORD *)(i + 96) )
                {
                  MNAnimate(i, 1LL, v20, v21);
                }
                goto LABEL_303;
              }
              if ( a3 == (HDC)65534 )
              {
                **(_DWORD **)v189[0] &= ~0x80u;
                xxxMNOpenHierarchy((__int64 **)v189, i);
                goto LABEL_303;
              }
              if ( a3 != (HDC)0xFFFF )
              {
                if ( (unsigned __int64)(a3 - 0x3FFFFFFF) <= 1 )
                {
                  if ( (*(_DWORD *)(i + 8) & 8) != 0 )
                  {
                    xxxMNDoScroll((HDC **)v189, (unsigned int)a3, 0);
                  }
                  else
                  {
                    FindTimer((__int64)a1, (unsigned int)a3, 0LL, 1LL, 0LL);
                  }
                }
                goto LABEL_303;
              }
              **(_DWORD **)v189[0] &= ~0x80u;
              goto LABEL_69;
            }
            FindTimer((__int64)a1, 65529LL, 0LL, 1LL, 0LL);
            if ( (*(_DWORD *)(i + 8) & 0x1000) == 0 )
            {
              goto LABEL_303;
            }
            goto LABEL_74;
          }
LABEL_77:
          xxxMNChar((__int64 **)v189, i, (unsigned int)a3);
          goto LABEL_303;
        }
      }
      xxxMNKeyDown((__int64 **)v189, i, (unsigned int)a3);
      goto LABEL_303;
    }
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      pt.x = SLOWORD(v190[0]);
      v48 = a1[5];
      pt.y = SWORD1(v190[0]);
      if ( PtInRect((const RECT *)((char *)v48 + 88), pt) )
      {
        goto LABEL_38;
      }
      goto LABEL_76;
    }
LABEL_36:
    v25 = v190[0];
LABEL_37:
    v23 = xxxDefWindowProc((int)a1, v4, (int)a3, v25);
LABEL_38:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v26);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v189, v27);
    return v23;
  }
  if ( v4 > 0x2A3 )
  {
    if ( v4 != 791 )
    {
      if ( v4 != 792 )
      {
        goto LABEL_36;
      }
      xxxMenuDraw((Gre::Base *)a3, (struct tagMENU *)v22, (__int64)a1);
      goto LABEL_303;
    }
    v90 = v190[0];
    if ( (v190[0] & 2) != 0 && (*(_DWORD *)(v22 + 124) & 3) != 0 )
    {
      if ( a3 && (*((_BYTE *)a1[5] + 26) & 0x40) != 0 && (GreGetLayout((__int64)a3) & 1) == 0 )
      {
        v91 = GreSetLayout((__int64)a3, (unsigned int)(*((_DWORD *)a1[5] + 24) - *((_DWORD *)a1[5] + 22)), 1LL);
      }
      else
      {
        LODWORD(v23) = 0;
        v91 = 0;
      }
      xxxMNDrawFullNC((HWND)a1, (__int64)a3, (HDC **)v189);
      if ( (_DWORD)v23 )
      {
        GreSetLayout((__int64)a3, (unsigned int)(*((_DWORD *)a1[5] + 24) - *((_DWORD *)a1[5] + 22)), v91);
      }
      GreGetDCPoint((__int64)a3, 8LL, (__int64)&pt);
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      GreSetWindowOrg((__int64)a3, pt.x - 3, pt.y - *((_DWORD *)DpiMetricsForCurrentThread + 9) - 3);
      xxxDefWindowProc((int)a1, 791, (int)a3, v90 & 0xFFFFFFFD);
      GreSetWindowOrg((__int64)a3, pt.x, pt.y);
      goto LABEL_303;
    }
    v54 = xxxDefWindowProc((int)a1, 791, (int)a3, v190[0]);
    if ( !(unsigned int)MNIsUAHMenu((struct tagMENU *)v22, v93, v94, v95)
      || (v97 = v189[0], v96 = *(_QWORD *)v189[0], !*(_QWORD *)(*(_QWORD *)v189[0] + 16LL))
      || !(unsigned int)xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v189[0] + 16LL), 149LL, (_QWORD *)v22, (__int64)a3) )
    {
      if ( MNIsFlatMenu(v97, v96, v98, v99) )
      {
        MNDrawEdge(v22, (__int64)a3, (_DWORD *)a1[5] + 22, 0LL);
      }
    }
    goto LABEL_120;
  }
  if ( v4 == 675 )
  {
    *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFFBFFF | ~(unsigned __int16)(*(_DWORD *)(i + 8) >> 1) & 0x4000;
    **(_DWORD **)v189[0] &= ~0x100000u;
    MNSetTimerToAutoDismiss((struct tagMENUSTATE *)i, (struct tagWND *)a1, v20, v21);
    if ( *(_QWORD *)(*(_QWORD *)v189[0] + 16LL) == *(_QWORD *)(*(_QWORD *)i + 56LL) )
    {
      xxxMNSelectItem((__int64 **)v189, i, -1);
    }
    goto LABEL_303;
  }
  if ( v4 > 0x1ED )
  {
    switch ( v4 )
    {
      case 0x1EEu:
        xxxMNMouseMove((__int64 **)v189, i, v190[0]);
        goto LABEL_303;
      case 0x1EFu:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          xxxMNButtonUp((__int64 **)v189, i, (int)a3, v190[0]);
        }
        goto LABEL_303;
      case 0x1F0u:
        v23 = (unsigned __int16)MNSetTimerToOpenHierarchy((__int64 **)v189, 256LL, v20, v21);
        goto LABEL_38;
      case 0x1F1u:
        xxxMNDoubleClick(i, (HDC **)v189, (int)a3);
        goto LABEL_303;
      case 0x1F2u:
        xxxActivateWindowWithOptions(*(_QWORD *)(*(_QWORD *)v189[0] + 16LL), 0LL, 0LL, 1LL, 0);
        goto LABEL_303;
    }
    if ( v4 != 499 )
    {
      if ( v4 != 500 )
      {
        goto LABEL_36;
      }
      if ( v196 )
      {
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, 256LL);
      }
      if ( (*(_DWORD *)(i + 8) & 0x80u) == 0 )
      {
        goto LABEL_76;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v189[0] + 8LL) )
      {
        goto LABEL_76;
      }
      LOBYTE(v77) = IsMFMWFPWindow(*(_QWORD *)(i + 64));
      if ( !v77 )
      {
        goto LABEL_76;
      }
      v79 = safe_cast_fnid_to_PMENUWND(v78);
      if ( !v79 )
      {
        goto LABEL_76;
      }
      v80 = *(_QWORD *)(v79 + 8);
      if ( !v80 )
      {
        goto LABEL_76;
      }
      v81 = *(__int64 **)(v80 + 40);
      if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
      {
        v82 = PtiCurrent();
        *(_DWORD *)(*((_QWORD *)v82 + 58) + 556LL) &= ~0x100000u;
      }
      ++*(_DWORD *)(i + 40);
      v83 = *(_QWORD *)(*(_QWORD *)v189[0] + 8LL);
      v84 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v84, v83, v190);
      *(_DWORD *)(i + 8) |= 0x8000u;
      v85 = 0LL;
      if ( v81 )
      {
        v85 = *v81;
      }
      v86 = xxxSendMessage(*(_QWORD *)(*(_QWORD *)v189[0] + 8LL), 291LL, *(unsigned int *)(i + 72), v85);
      v87 = *(_DWORD *)(i + 8) & 0xFFFF7FFF;
      *(_DWORD *)(i + 8) = v87;
      if ( v86 == 1 )
      {
        if ( !(unsigned int)xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1) )
        {
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v190, v88);
          goto LABEL_74;
        }
      }
      else
      {
        *(_DWORD *)(i + 8) = v87 | 0x2000;
        MNCheckButtonDownState(i);
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          xxxMNSetCapture((__int64)v189, i);
        }
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v190, v89);
        xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v190, v88);
      goto LABEL_76;
    }
LABEL_74:
    xxxEndMenuLoop(i, *(_QWORD *)i);
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      xxxMNEndMenuState(i);
    }
    goto LABEL_76;
  }
  if ( v4 == 493 )
  {
    if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL) || (unsigned __int64)a3 >= 0xFFFFFFFC )
    {
      xxxMNButtonDown((__int64 **)v189, i, (unsigned int)a3, 1);
    }
    goto LABEL_303;
  }
  if ( v4 != 482 )
  {
    switch ( v4 )
    {
      case 0x1E3u:
        v62 = (__int64 *)xxxMNOpenHierarchy((__int64 **)v189, i);
        if ( v62 == (__int64 *)-1LL )
        {
          goto LABEL_76;
        }
        if ( v62 )
        {
          v8 = *v62;
        }
        goto LABEL_266;
      case 0x1E4u:
LABEL_69:
        xxxMNCloseHierarchy(*(_QWORD *)v189[0], i);
        goto LABEL_303;
      case 0x1E5u:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          v57 = xxxMNSelectItem((__int64 **)v189, i, (int)a3);
          if ( v57 )
          {
            v58 = *((_QWORD *)v57 + 2);
            v59 = *(_DWORD *)(*(_QWORD *)v57 + 4LL);
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
            Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
              &BugCheckParameter3,
              v60);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v189, v61);
            return (unsigned __int16)v59 | (unsigned __int64)(v58 != 0 ? 0x10 : 0);
          }
        }
        goto LABEL_303;
      case 0x1E6u:
        xxxMNCancel(i, (unsigned int)a3, LOWORD(v190[0]), 0LL);
        goto LABEL_303;
    }
    if ( v4 != 487 )
    {
      if ( v4 == 491 )
      {
        v23 = xxxMNFindWindowFromPoint((__int64 **)v189, a3, v190[0], v21);
        LOBYTE(v51) = IsMFMWFPWindow(v23);
        if ( !v51 )
        {
          goto LABEL_38;
        }
        if ( v52 )
        {
          v23 = *v52;
          goto LABEL_38;
        }
        goto LABEL_76;
      }
      if ( v4 == 492 )
      {
        xxxPlayEventSound(5u);
        xxxShowWindowEx((const struct tagWND *)a1, BYTE1(*(_DWORD *)(i + 8)) & 1 | 4, 0);
        goto LABEL_303;
      }
      goto LABEL_36;
    }
    ValidItem = MNFindNextValidItem(v22, -1, 1, 1);
    v54 = (int)ValidItem;
    xxxSendMessage(a1, 485LL, ValidItem, 0LL);
LABEL_120:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v55);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v189, v56);
    return v54;
  }
  if ( *(_QWORD *)(*(_QWORD *)v189[0] + 8LL) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v190, *(_QWORD *)(*(_QWORD *)v189[0] + 8LL));
    v63 = *(_QWORD *)(*(_QWORD *)v189[0] + 8LL);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v197, v22);
    xxxMNCompute((__int64 **)v197, v63, (__int64)a1, 0, 0, 0, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v197, v64);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v190, v65);
  }
  v66 = _MonitorFromWindowInternal((struct tagWND *)a1, 1u, 0);
  v67 = *(_DWORD *)(v22 + 64);
  v190[0] = (ULONG_PTR)v66;
  v68 = (__int64)v66;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v197, v22);
  v69 = MNCheckScroll((__int64 **)v189, (__int64 **)v197, v68);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v197, v70);
  if ( a3 )
  {
    v71 = (8 * (_BYTE)a3) & 0x20 | 0x214;
    if ( (*((_BYTE *)a1[5] + 31) & 0x10) != 0 )
    {
      *(_OWORD *)v194 = 0LL;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v197, *(_QWORD *)v189[0]);
      v72 = (struct tagMONITOR *)v190[0];
      MNGetPopupBoundsRect((__int64 *)v197, v190[0], (tagRECT *)v194, 1);
      v73 = a1[5];
      v74 = *((_DWORD *)v73 + 23);
      LODWORD(v190[0]) = *((_DWORD *)v73 + 22);
      HIDWORD(v190[0]) = v74;
      FindBestPos(v190[0], v74, v67, v69, (struct tagRECT *)v194, 0, (unsigned int ***)v189, v72, v190[0]);
    }
    else
    {
      v71 |= 2u;
    }
    xxxSetWindowPos((struct tagWND *)a1, v67 + 6, v69 + 6, v71);
  }
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v191);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v75);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v189, v76);
  return ((unsigned __int16)v69 << 16) | (unsigned __int16)v67;
}
