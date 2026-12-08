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

unsigned __int64 __fastcall xxxMenuWindowProc(struct tagTHREADINFO **a1, unsigned int a2, HDC a3, ULONG_PTR a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rsi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  BOOL v11; // r8d
  void **v12; // r9
  unsigned __int64 v13; // rdi
  struct tagTHREADINFO *v14; // rax
  unsigned __int64 ThreadPointerData; // rax
  struct tagTHREADINFO *v16; // r12
  __int64 v17; // rdx
  __int64 i; // rdi
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r13
  __int64 v22; // r12
  struct tagTHREADINFO *v23; // rax
  unsigned __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rdx
  struct tagMENUWND *v28; // rbx
  void *v29; // rax
  HDC v30; // rdx
  DWORD v31; // r8d
  struct tagTHREADINFO **v32; // rcx
  HDC DCEx; // rbx
  HDC v34; // rdx
  __int64 v35; // rdx
  HDC v36; // rdi
  int v37; // ebx
  HDC v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rdx
  HDC v41; // rbx
  HDC v42; // rdx
  struct tagTHREADINFO *v43; // rcx
  ULONG_PTR v44; // rdi
  int v45; // ecx
  int v46; // eax
  __int64 *v47; // rcx
  unsigned int ValidItem; // eax
  unsigned __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rdx
  struct tagITEM *v52; // rax
  __int64 v53; // rbx
  int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 *v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rdx
  struct tagMONITOR *v61; // rax
  int v62; // ebx
  __int64 v63; // rdi
  int v64; // edi
  __int64 v65; // rdx
  int v66; // r9d
  int v67; // r14d
  struct tagMONITOR *v68; // r12
  struct tagTHREADINFO *v69; // rax
  LONG v70; // edx
  int BestPos; // eax
  __int64 v72; // rdx
  __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  void ***v78; // r14
  struct tagTHREADINFO *v79; // rax
  __int64 v80; // rbx
  struct tagTHREADINFO *v81; // rax
  void **v82; // r9
  unsigned __int64 v83; // rax
  unsigned int v84; // ecx
  __int64 v85; // rdx
  __int64 v86; // rdx
  ULONG_PTR v87; // rdi
  unsigned int v88; // r13d
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  int v95; // eax
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rbx
  __int64 v101; // rdx
  struct tagTHREADINFO **v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 UserSessionState; // rax
  __int64 v106; // rdx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rcx
  struct tagTHREADINFO *v111; // rbx
  struct tagTHREADINFO *v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rdx
  struct tagTHREADINFO **v115; // rdi
  unsigned int v116; // ebx
  struct tagTHREADINFO **TopWindow; // rax
  __int64 v118; // rdx
  unsigned int v119; // eax
  __int64 v120; // r14
  __int64 *v121; // rax
  _SLIST_HEADER ***v122; // rbx
  __int64 v123; // rdi
  __int64 v124; // rdx
  __int64 v125; // rdi
  int v126; // r15d
  int v127; // r12d
  ULONG_PTR *v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rcx
  HDC FadeInternal; // r8
  int v143; // edx
  int v144; // eax
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rbx
  __int64 v152; // rdx
  __int64 v153; // rdx
  __int64 v154[2]; // [rsp+58h] [rbp-49h] BYREF
  ULONG_PTR v155[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v156; // [rsp+78h] [rbp-29h] BYREF
  int v157; // [rsp+80h] [rbp-21h] BYREF
  POINT pt; // [rsp+88h] [rbp-19h] BYREF
  struct tagMENUWND *v159[2]; // [rsp+90h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v161; // [rsp+A8h] [rbp+7h]
  ULONG_PTR v162[3]; // [rsp+B0h] [rbp+Fh] BYREF
  unsigned int v163; // [rsp+C8h] [rbp+27h]

  v4 = a2;
  v163 = a2;
  v155[0] = a4;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v154, 0LL);
  v8 = 0LL;
  BugCheckParameter3 = -1LL;
  v161 = 0LL;
  pt = 0LL;
  v156 = 0LL;
  v9 = PtiCurrent();
  v157 = 2;
  if ( a1[2] != v9 )
  {
    LODWORD(v159[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4336);
  }
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)a1, v4, (int)a3, a4, 668, 129, &v156) )
  {
    v8 = v156;
LABEL_267:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v10);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v154, v129);
    return v8;
  }
  if ( a1[2] != PtiCurrent() )
  {
    v11 = IsPointerInputMessageWithState(v4);
    if ( !v11 && !IsPointerParentNotify(v4, (__int16)a3) )
    {
      v12 = (void **)a4;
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
        v12 = (void **)ThreadPointerData;
LABEL_16:
        v8 = xxxSendMessage((_SLIST_HEADER **)a1, v4, (unsigned __int64)a3, v12);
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
  v159[0] = v16;
  v17 = *((_QWORD *)v16 + 1);
  *(_QWORD *)v16 = a1;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v154, v17);
  if ( *(_QWORD *)v154[0] )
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
    (MenuStateOwnerLockxxxUnlock *)&v156,
    (struct tagTHREADINFO **)i);
  if ( *(_QWORD *)v154[0] )
  {
    v19 = *(_QWORD *)v154[0];
    v21 = *(_QWORD *)(*(_QWORD *)v154[0] + 40LL);
  }
  else
  {
    v21 = 0LL;
  }
  v22 = 1LL;
  if ( !i || !v21 )
  {
    switch ( v4 )
    {
      case 0x1E0u:
        if ( !*(_QWORD *)v154[0] || *(char *)(*(_QWORD *)(*(_QWORD *)v159[0] + 40LL) + 19LL) < 0 )
        {
          goto LABEL_76;
        }
LABEL_195:
        if ( !a3 )
        {
          goto LABEL_303;
        }
        v93 = ValidateHmenu((__int64)a3, 1LL);
        if ( !v93 )
        {
          goto LABEL_303;
        }
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v162, v93);
        LockPopupMenu((__int64)v154, (__int64 *)(*(_QWORD *)v154[0] + 40LL), (__int64)v162);
        goto LABEL_212;
      case 0x81u:
        v28 = v159[0];
        if ( *(char *)(*(_QWORD *)(*(_QWORD *)v159[0] + 40LL) + 19LL) < 0 )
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
            if ( !*(_QWORD *)(*(_QWORD *)v154[0] + 24LL) )
            {
              goto LABEL_303;
            }
            v120 = MNGetpItem((__int64)v154, *(_DWORD *)(*(_QWORD *)v154[0] + 84LL));
            v121 = (__int64 *)safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v154[0] + 24LL));
            v122 = (_SLIST_HEADER ***)v121;
            if ( !v120 )
            {
              goto LABEL_303;
            }
            if ( !v121 )
            {
              goto LABEL_303;
            }
            v123 = v121[1];
            if ( !v123 )
            {
              goto LABEL_303;
            }
            v124 = *v121;
            if ( !*v121 )
            {
              goto LABEL_303;
            }
            v125 = *(_QWORD *)(v123 + 40);
            v126 = 0;
            LODWORD(v159[0]) = 0;
            v127 = 0;
            v157 = 0;
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v155, v124);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v162, v125);
            if ( !*(_DWORD *)(v125 + 64) )
            {
              xxxSendMessage(*v122, 482LL, 0LL, 0LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)v154[0] + 40LL) && MNIspItemValid(*(_QWORD *)(*(_QWORD *)v154[0] + 40LL), v120) )
            {
              xxxMNPositionHierarchy(
                (__int64 **)v154,
                v120,
                *(_DWORD *)(v125 + 64) + 6,
                *(_DWORD *)(v125 + 68) + 6,
                (int *)v159,
                &v157,
                0LL);
              v126 = (int)v159[0];
              v127 = v157;
            }
            xxxSetWindowPos((struct tagWND *)*v122, 0LL, v126, v127, 0, 0, 1029);
            Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v162);
            v128 = v155;
            goto LABEL_302;
          }
          if ( v4 != 6 )
          {
            if ( v4 != 15 )
            {
              if ( v4 == 20 && *(_QWORD *)(*(_QWORD *)(v21 + 40) + 24LL) )
              {
                MNEraseBackground(
                  (Gre::Base *)a3,
                  v21,
                  0,
                  0,
                  *((_DWORD *)a1[5] + 28) - *((_DWORD *)a1[5] + 26),
                  *((_DWORD *)a1[5] + 29) - *((_DWORD *)a1[5] + 27));
                goto LABEL_49;
              }
              goto LABEL_36;
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v162, v21);
            xxxHandleMenuPainting((unsigned int **)a1, (struct tagMENU ***)v162);
LABEL_212:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v162, v94);
            goto LABEL_303;
          }
          v95 = *(_DWORD *)(i + 8);
          if ( (v95 & 0x100) != 0 )
          {
            if ( (_WORD)a3 || (v95 & 0x200) != 0 || (**(_DWORD **)i & 0x80000) != 0 )
            {
              goto LABEL_36;
            }
            v155[0] = HMValidateHandleNoSecure(v155[0], 1);
            v96 = safe_cast_fnid_to_PMENUWND(v155[0]);
            v24 = v155[0];
            if ( !v155[0] )
            {
              goto LABEL_37;
            }
            if ( v96 )
            {
              v99 = *(_QWORD *)(v96 + 8);
              if ( v99 )
              {
                if ( *(_QWORD *)i == *(_QWORD *)(v99 + 64) )
                {
                  goto LABEL_37;
                }
              }
            }
            if ( (*(_DWORD *)(i + 8) & 0x10000) != 0 )
            {
              v100 = *(_QWORD *)(W32GetUserSessionState(v98, v97) + 20056);
              if ( v100 == *((_QWORD *)PtiCurrent() + 58) )
              {
                *(_DWORD *)(i + 8) &= ~0x10000u;
                PostMessage((struct tagWND *)a1, 0x1F2u, 0LL, 0LL);
                v4 = v163;
                goto LABEL_37;
              }
            }
LABEL_226:
            v102 = a1;
LABEL_227:
            PostMessage((struct tagWND *)v102, 0x1F3u, 0LL, 0LL);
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
          if ( !*(_QWORD *)(W32GetUserSessionState(1280LL, v101) + 20064)
            || (UserSessionState = W32GetUserSessionState(v104, v103),
                !IsWindowActivateable(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 152LL), v106))
            || (v110 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v108, v107) + 20064) + 152LL) + 40LL),
                (*(_WORD *)(v110 + 42) & 0x2FFF) == 0x29C) )
          {
            v115 = a1;
            v116 = 0;
            do
            {
              TopWindow = (struct tagTHREADINFO **)FindNextTopWindow::NextTopWindow((__int64)a1, 0LL, 0);
              a1 = TopWindow;
              if ( !TopWindow )
              {
                break;
              }
              if ( IsWindowActivateable(TopWindow[25], v118)
                && (*(_WORD *)(*((_QWORD *)a1[25] + 5) + 42LL) & 0x2FFF) != 0x29C )
              {
                a1 = (struct tagTHREADINFO **)a1[25];
                goto LABEL_232;
              }
              v119 = v116++;
            }
            while ( v119 < 0xFF );
            if ( !v116 )
            {
              goto LABEL_232;
            }
            v102 = v115;
            goto LABEL_227;
          }
          a1 = *(struct tagTHREADINFO ***)(*(_QWORD *)(W32GetUserSessionState(v110, v109) + 20064) + 152LL);
LABEL_232:
          if ( !a1 )
          {
            goto LABEL_303;
          }
          v111 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v111, (__int64)a1, v162);
          v112 = a1[2];
          v113 = *((_QWORD *)v111 + 58);
          if ( *((_QWORD *)v112 + 58) == v113 )
          {
            xxxActivateWindowWithOptions((const struct tagWND *)a1, 0, 0, 1, 0);
          }
          else if ( *(_QWORD *)(W32GetUserSessionState(v113, v112) + 20056) == *((_QWORD *)v111 + 58) )
          {
            xxxSetForegroundWindowWithOptions((__int64)a1, 2LL, 0, 0);
          }
LABEL_301:
          v128 = v162;
LABEL_302:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v128, v114);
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
            PostMessage((struct tagWND *)a1, 0x1F2u, 0LL, 0LL);
            v151 = *(_QWORD *)(W32GetUserSessionState(v150, v149) + 20056);
            *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFEFFFF | (*((_QWORD *)PtiCurrent() + 58) != v151 ? 0x10000 : 0);
          }
          if ( !*(_QWORD *)(*(_QWORD *)v154[0] + 8LL) )
          {
            goto LABEL_303;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
            v162,
            *(_QWORD *)(*(_QWORD *)v154[0] + 8LL));
          if ( a3 && (*(_DWORD *)(i + 8) & 0x10000) == 0 )
          {
            v157 = 1;
          }
          xxxDWP_DoNCActivate(*(struct tagWND **)(*(_QWORD *)v154[0] + 8LL), v157, 1LL);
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
              v155[0] = (ULONG_PTR)*a1;
              xxxUserModeCallback(101LL, (__int64)v155, 8u, v20);
            }
            xxxMNDestroyHandler(v159[0]);
LABEL_266:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
            goto LABEL_267;
          }
          if ( (*(_DWORD *)(v155[0] + 32) & 0x40) == 0 || (**(_DWORD **)v154[0] & 0x8000000) == 0 )
          {
            goto LABEL_36;
          }
          v131 = *(unsigned int *)(W32GetUserSessionState(*(_QWORD *)v154[0], 256LL) + 44192);
          if ( (v131 & 0x10) != 0 )
          {
            zzzStartFade(v131, v130);
          }
          else
          {
            *(_DWORD *)(i + 104) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            SetTimer((__int64)a1, 65531LL, 0xAu, 0LL, 0);
          }
LABEL_273:
          **(_DWORD **)v154[0] &= ~0x8000000u;
          goto LABEL_36;
        }
        if ( (*(_DWORD *)(v155[0] + 32) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v19, 256LL) + 68148) & 0x80000002) != 0x80000002 )
        {
          goto LABEL_273;
        }
        if ( (**(_DWORD **)v154[0] & 0x8000000) == 0 )
        {
          goto LABEL_273;
        }
        v133 = W32GetUserSessionState(*(_QWORD *)v154[0], v132);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v133 + 3048)) == 1 )
        {
          goto LABEL_273;
        }
        v136 = W32GetUserSessionState(v135, v134);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v136 + 3048)) == 4
          || (GetAppCompatFlags2(1024LL, v137) & 1) != 0 )
        {
          goto LABEL_273;
        }
        *(_DWORD *)(i + 116) = *((_DWORD *)a1[5] + 24) - *((_DWORD *)a1[5] + 22);
        v139 = (unsigned int)(*((_DWORD *)a1[5] + 25) - *((_DWORD *)a1[5] + 23));
        *(_DWORD *)(i + 120) = v139;
        if ( *(_DWORD *)(W32GetUserSessionState(v139, v138) + 44400)
          || (*(_DWORD *)(W32GetUserSessionState(v141, v140) + 68148) & 0x80000200) != 0x80000200 )
        {
          if ( !(unsigned int)MNCreateAnimationBitmap(i, *(unsigned int *)(i + 116), *(_DWORD *)(i + 120)) )
          {
            goto LABEL_273;
          }
          *(_QWORD *)(i + 96) = _GetDCEx((HWND)a1, (HRGN)1, 0x10081u);
          v143 = *(_DWORD *)(i + 8) ^ (*(_DWORD *)(i + 8) ^ (**(_DWORD **)v154[0] >> 4)) & 0xF80000;
          v144 = 0;
          *(_DWORD *)(i + 8) = v143;
          if ( (v143 & 0x180000) == 0 )
          {
            v144 = *(_DWORD *)(i + 116);
          }
          *(_DWORD *)(i + 108) = v144;
          if ( (v143 & 0x600000) == 0 )
          {
            LODWORD(v8) = *(_DWORD *)(i + 120);
          }
          FadeInternal = *(HDC *)(i + 136);
          *(_DWORD *)(i + 112) = v8;
        }
        else
        {
          FadeInternal = CreateFadeInternal((struct tagWND *)a1, 0LL, 175, 17, 0);
          if ( !FadeInternal )
          {
            goto LABEL_273;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v21 + 40) + 40LL) |= 8u;
        xxxSendMessage((_SLIST_HEADER **)a1, 791LL, (unsigned __int64)FadeInternal, (void **)0xE);
        *(_DWORD *)(*(_QWORD *)(v21 + 40) + 40LL) &= ~8u;
        v148 = *(unsigned int *)(W32GetUserSessionState(v146, v145) + 44192);
        if ( (v148 & 0x10) != 0 )
        {
          zzzShowFade(v148, v147);
        }
        goto LABEL_36;
    }
    goto LABEL_36;
  }
  v23 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v23, v21, &BugCheckParameter3);
  if ( !*(_QWORD *)(*(_QWORD *)v154[0] + 64LL)
    || (v19 = 1LL,
        **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v159[0] + 16LL) + 640LL) == *(_QWORD *)(*(_QWORD *)v154[0] + 64LL)) )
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
    else if ( (unsigned int)xxxCallHandleMenuMessages(i, (__int64 *)a1, v4, (__int64)a3, v155[0]) )
    {
      goto LABEL_76;
    }
  }
  if ( v4 <= 0x1E1 )
  {
    if ( v4 == 481 )
    {
      if ( !v161 || (v21 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, 256LL)) != 0 )
      {
        v8 = *(_QWORD *)v21;
      }
      goto LABEL_266;
    }
    if ( v4 <= 0x81 )
    {
      if ( v4 == 129 )
      {
        v28 = v159[0];
LABEL_45:
        if ( !*((_QWORD *)v28 + 1) && !*((_QWORD *)v28 + 2) )
        {
          v29 = MNAllocPopup(1LL, 256LL);
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v154, (__int64)v29);
          if ( *(_QWORD *)v154[0] )
          {
            *((_QWORD *)v28 + 1) = *(_QWORD *)v154[0];
            **(_DWORD **)v154[0] |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)v154[0] + 80LL) = -1;
            v155[1] = (ULONG_PTR)a1;
            v155[0] = *(_QWORD *)v154[0] + 16LL;
            HMAssignmentLock((__int64)v155, 0LL);
LABEL_49:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
            v8 = 1LL;
            goto LABEL_267;
          }
        }
LABEL_76:
        v22 = 0LL;
        goto LABEL_38;
      }
      goto LABEL_202;
    }
    if ( v4 == 131 )
    {
      v44 = v155[0];
      xxxDefWindowProc((HWND)a1, 0x83u, (HWND)a3, v155[0]);
      if ( (*(_DWORD *)(v21 + 124) & 3) != 0 )
      {
        v45 = *((_DWORD *)GetDpiMetricsForCurrentThread() + 9);
        *(_DWORD *)(v44 + 4) += v45;
        *(_DWORD *)(v44 + 12) -= v45;
      }
      goto LABEL_303;
    }
    if ( v4 != 132 )
    {
      if ( v4 == 133 )
      {
        if ( (**(_DWORD **)v154[0] & 0x8000000) != 0 )
        {
          xxxValidateRect((__int64)a1, 0LL);
        }
        else
        {
          if ( (*(_DWORD *)(v21 + 124) & 3) != 0 )
          {
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v21, 256LL) )
            {
              v30 = 0LL;
              v31 = 65537;
              v32 = *(struct tagTHREADINFO ***)(*(_QWORD *)v154[0] + 16LL);
            }
            else
            {
              v31 = 328833;
              v30 = a3;
              v32 = a1;
            }
            DCEx = _GetDCEx((HWND)v32, (HRGN)v30, v31);
            xxxMNDrawFullNC((HWND)a1, (__int64)DCEx, (HDC **)v154);
          }
          else
          {
            if ( !MNIsFlatMenu(*(_QWORD *)v154[0], 256LL) )
            {
              v39 = xxxDefWindowProc((HWND)a1, v4, (HWND)a3, v155[0]);
              if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v21, v40) && *(_QWORD *)(*(_QWORD *)v154[0] + 16LL) )
              {
                v41 = _GetDCEx(*(HWND *)(*(_QWORD *)v154[0] + 16LL), 0LL, 0x10001u);
                xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v154[0] + 16LL), 149LL, (_QWORD *)v21, (__int64)v41);
                _ReleaseDC((HWND)v41, v42);
              }
              MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
              v8 = v39;
              goto LABEL_267;
            }
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v21, v35) )
            {
              v36 = _GetDCEx(*(HWND *)(*(_QWORD *)v154[0] + 16LL), 0LL, 0x10001u);
              v37 = xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v154[0] + 16LL), 149LL, (_QWORD *)v21, (__int64)v36);
              _ReleaseDC((HWND)v36, v38);
              if ( v37 )
              {
                goto LABEL_303;
              }
            }
            DCEx = _GetDCEx((HWND)a1, (HRGN)a3, 0x50481u);
            MNDrawEdge(v21, (__int64)DCEx, (tagRECT *)((char *)a1[5] + 88), 0);
          }
          _ReleaseDC((HWND)DCEx, v34);
        }
LABEL_303:
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v152);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v154, v153);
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
                  MNAnimate(i, 1LL);
                }
                goto LABEL_303;
              }
              if ( a3 == (HDC)65534 )
              {
                **(_DWORD **)v154[0] &= ~0x80u;
                xxxMNOpenHierarchy((__int64 **)v154, i);
                goto LABEL_303;
              }
              if ( a3 != (HDC)0xFFFF )
              {
                if ( (unsigned __int64)(a3 - 0x3FFFFFFF) <= 1 )
                {
                  if ( (*(_DWORD *)(i + 8) & 8) != 0 )
                  {
                    xxxMNDoScroll((HDC **)v154, (unsigned int)a3, 0);
                  }
                  else
                  {
                    FindTimer((__int64)a1, (unsigned int)a3, 0, 1, 0LL);
                  }
                }
                goto LABEL_303;
              }
              **(_DWORD **)v154[0] &= ~0x80u;
              goto LABEL_69;
            }
            FindTimer((__int64)a1, 65529LL, 0, 1, 0LL);
            if ( (*(_DWORD *)(i + 8) & 0x1000) == 0 )
            {
              goto LABEL_303;
            }
            goto LABEL_74;
          }
LABEL_77:
          xxxMNChar((__int64 **)v154, i, (unsigned int)a3);
          goto LABEL_303;
        }
      }
      xxxMNKeyDown((__int64 **)v154, i, (unsigned int)a3);
      goto LABEL_303;
    }
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      pt.x = SLOWORD(v155[0]);
      v43 = a1[5];
      pt.y = SWORD1(v155[0]);
      if ( PtInRect((const RECT *)((char *)v43 + 88), pt) )
      {
        goto LABEL_38;
      }
      goto LABEL_76;
    }
LABEL_36:
    v24 = v155[0];
LABEL_37:
    v22 = xxxDefWindowProc((HWND)a1, v4, (HWND)a3, v24);
LABEL_38:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v25);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v154, v26);
    return v22;
  }
  if ( v4 > 0x2A3 )
  {
    if ( v4 != 791 )
    {
      if ( v4 != 792 )
      {
        goto LABEL_36;
      }
      xxxMenuDraw((Gre::Base *)a3, (struct tagMENU *)v21, (__int64)a1);
      goto LABEL_303;
    }
    v87 = v155[0];
    if ( (v155[0] & 2) != 0 && (*(_DWORD *)(v21 + 124) & 3) != 0 )
    {
      if ( a3 && (*((_BYTE *)a1[5] + 26) & 0x40) != 0 && (GreGetLayout((__int64)a3) & 1) == 0 )
      {
        v88 = GreSetLayout((__int64)a3, (unsigned int)(*((_DWORD *)a1[5] + 24) - *((_DWORD *)a1[5] + 22)), 1LL);
      }
      else
      {
        LODWORD(v22) = 0;
        v88 = 0;
      }
      xxxMNDrawFullNC((HWND)a1, (__int64)a3, (HDC **)v154);
      if ( (_DWORD)v22 )
      {
        GreSetLayout((__int64)a3, (unsigned int)(*((_DWORD *)a1[5] + 24) - *((_DWORD *)a1[5] + 22)), v88);
      }
      GreGetDCPoint((__int64)a3, 8LL, (__int64)&pt);
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      GreSetWindowOrg((__int64)a3, pt.x - 3, pt.y - *((_DWORD *)DpiMetricsForCurrentThread + 9) - 3);
      xxxDefWindowProc((HWND)a1, 0x317u, (HWND)a3, v87 & 0xFFFFFFFFFFFFFFFDuLL);
      GreSetWindowOrg((__int64)a3, pt.x, pt.y);
      goto LABEL_303;
    }
    v49 = xxxDefWindowProc((HWND)a1, 0x317u, (HWND)a3, v155[0]);
    if ( !(unsigned int)MNIsUAHMenu((struct tagMENU *)v21, v90)
      || (v92 = v154[0], v91 = *(_QWORD *)v154[0], !*(_QWORD *)(*(_QWORD *)v154[0] + 16LL))
      || !(unsigned int)xxxSendUAHMenuMessage(*(_QWORD *)(*(_QWORD *)v154[0] + 16LL), 149LL, (_QWORD *)v21, (__int64)a3) )
    {
      if ( MNIsFlatMenu(v92, v91) )
      {
        MNDrawEdge(v21, (__int64)a3, (tagRECT *)((char *)a1[5] + 88), 0);
      }
    }
    goto LABEL_120;
  }
  if ( v4 == 675 )
  {
    *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFFBFFF | ~(unsigned __int16)(*(_DWORD *)(i + 8) >> 1) & 0x4000;
    **(_DWORD **)v154[0] &= ~0x100000u;
    MNSetTimerToAutoDismiss((struct tagMENUSTATE *)i, (struct tagWND *)a1);
    if ( *(_QWORD *)(*(_QWORD *)v154[0] + 16LL) == *(_QWORD *)(*(_QWORD *)i + 56LL) )
    {
      xxxMNSelectItem((__int64 **)v154, i, -1);
    }
    goto LABEL_303;
  }
  if ( v4 > 0x1ED )
  {
    switch ( v4 )
    {
      case 0x1EEu:
        xxxMNMouseMove((__int64 **)v154, i, v155[0]);
        goto LABEL_303;
      case 0x1EFu:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v21 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          xxxMNButtonUp((__int64 **)v154, i, (int)a3, v155[0]);
        }
        goto LABEL_303;
      case 0x1F0u:
        v22 = (unsigned __int16)MNSetTimerToOpenHierarchy((__int64 **)v154);
        goto LABEL_38;
      case 0x1F1u:
        xxxMNDoubleClick(i, (HDC **)v154, (int)a3);
        goto LABEL_303;
      case 0x1F2u:
        xxxActivateWindowWithOptions(*(const struct tagWND **)(*(_QWORD *)v154[0] + 16LL), 0, 0, 1, 0);
        goto LABEL_303;
    }
    if ( v4 != 499 )
    {
      if ( v4 != 500 )
      {
        goto LABEL_36;
      }
      if ( v161 )
      {
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, 256LL);
      }
      if ( (*(_DWORD *)(i + 8) & 0x80u) == 0 )
      {
        goto LABEL_76;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v154[0] + 8LL) )
      {
        goto LABEL_76;
      }
      LOBYTE(v74) = IsMFMWFPWindow(*(_QWORD *)(i + 64));
      if ( !v74 )
      {
        goto LABEL_76;
      }
      v76 = safe_cast_fnid_to_PMENUWND(v75);
      if ( !v76 )
      {
        goto LABEL_76;
      }
      v77 = *(_QWORD *)(v76 + 8);
      if ( !v77 )
      {
        goto LABEL_76;
      }
      v78 = *(void ****)(v77 + 40);
      if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
      {
        v79 = PtiCurrent();
        *(_DWORD *)(*((_QWORD *)v79 + 58) + 556LL) &= ~0x100000u;
      }
      ++*(_DWORD *)(i + 40);
      v80 = *(_QWORD *)(*(_QWORD *)v154[0] + 8LL);
      v81 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v81, v80, v155);
      *(_DWORD *)(i + 8) |= 0x8000u;
      v82 = 0LL;
      if ( v78 )
      {
        v82 = *v78;
      }
      v83 = xxxSendMessage(*(_SLIST_HEADER ***)(*(_QWORD *)v154[0] + 8LL), 291LL, *(unsigned int *)(i + 72), v82);
      v84 = *(_DWORD *)(i + 8) & 0xFFFF7FFF;
      *(_DWORD *)(i + 8) = v84;
      if ( v83 == 1 )
      {
        if ( !(unsigned int)xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1) )
        {
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v155, v85);
          goto LABEL_74;
        }
      }
      else
      {
        *(_DWORD *)(i + 8) = v84 | 0x2000;
        MNCheckButtonDownState(i);
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          xxxMNSetCapture((__int64)v154, i);
        }
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v155, v86);
        xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v155, v85);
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
    if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v21 + 40) + 44LL) || (unsigned __int64)a3 >= 0xFFFFFFFC )
    {
      xxxMNButtonDown((__int64 **)v154, i, (unsigned int)a3, 1);
    }
    goto LABEL_303;
  }
  if ( v4 != 482 )
  {
    switch ( v4 )
    {
      case 0x1E3u:
        v57 = (__int64 *)xxxMNOpenHierarchy((__int64 **)v154, i);
        if ( v57 == (__int64 *)-1LL )
        {
          goto LABEL_76;
        }
        if ( v57 )
        {
          v8 = *v57;
        }
        goto LABEL_266;
      case 0x1E4u:
LABEL_69:
        xxxMNCloseHierarchy(*(_QWORD *)v154[0], i);
        goto LABEL_303;
      case 0x1E5u:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v21 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          v52 = xxxMNSelectItem((__int64 **)v154, i, (int)a3);
          if ( v52 )
          {
            v53 = *((_QWORD *)v52 + 2);
            v54 = *(_DWORD *)(*(_QWORD *)v52 + 4LL);
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
            Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
              &BugCheckParameter3,
              v55);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v154, v56);
            return (unsigned __int16)v54 | (unsigned __int64)(v53 != 0 ? 0x10 : 0);
          }
        }
        goto LABEL_303;
      case 0x1E6u:
        xxxMNCancel(i, (unsigned int)a3, LOWORD(v155[0]), 0LL);
        goto LABEL_303;
    }
    if ( v4 != 487 )
    {
      if ( v4 == 491 )
      {
        v22 = xxxMNFindWindowFromPoint((__int64 **)v154, a3, v155[0]);
        LOBYTE(v46) = IsMFMWFPWindow(v22);
        if ( !v46 )
        {
          goto LABEL_38;
        }
        if ( v47 )
        {
          v22 = *v47;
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
    ValidItem = MNFindNextValidItem(v21, -1, 1, 1);
    v49 = (int)ValidItem;
    xxxSendMessage((_SLIST_HEADER **)a1, 485LL, ValidItem, 0LL);
LABEL_120:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v50);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v154, v51);
    return v49;
  }
  if ( *(_QWORD *)(*(_QWORD *)v154[0] + 8LL) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v155, *(_QWORD *)(*(_QWORD *)v154[0] + 8LL));
    v58 = *(_QWORD *)(*(_QWORD *)v154[0] + 8LL);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v162, v21);
    xxxMNCompute((__int64 **)v162, v58, (__int64)a1, 0, 0, 0, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v162, v59);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v155, v60);
  }
  v61 = _MonitorFromWindowInternal((struct tagWND *)a1, 1u, 0);
  v62 = *(_DWORD *)(v21 + 64);
  v155[0] = (ULONG_PTR)v61;
  v63 = (__int64)v61;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v162, v21);
  v64 = MNCheckScroll((__int64 **)v154, (__int64 **)v162, v63);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v162, v65);
  if ( a3 )
  {
    v66 = 0;
    v67 = (8 * (_BYTE)a3) & 0x20 | 0x214;
    if ( (*((_BYTE *)a1[5] + 31) & 0x10) != 0 )
    {
      *(_OWORD *)v159 = 0LL;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v162, *(_QWORD *)v154[0]);
      v68 = (struct tagMONITOR *)v155[0];
      MNGetPopupBoundsRect((__int64 *)v162, v155[0], (tagRECT *)v159, 1);
      v69 = a1[5];
      v70 = *((_DWORD *)v69 + 23);
      LODWORD(v155[0]) = *((_DWORD *)v69 + 22);
      HIDWORD(v155[0]) = v70;
      BestPos = FindBestPos(v155[0], v70, v62, v64, (struct tagRECT *)v159, 0, (unsigned int ***)v154, v68, v155[0]);
      LODWORD(v8) = (__int16)BestPos;
      v66 = SHIWORD(BestPos);
    }
    else
    {
      v67 |= 2u;
    }
    xxxSetWindowPos((struct tagWND *)a1, 0LL, v8, v66, v62 + 6, v64 + 6, v67);
  }
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v156);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v72);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v154, v73);
  return ((unsigned __int16)v64 << 16) | (unsigned __int16)v62;
}
