/*
 * XREFs of xxxRealDefWindowProc
 * Callers:
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 * Callees:
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DWP_DrawItem@@YAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserModeSupportsUserModeScrollBars@NonClient@Scrollbar@@YA_NXZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _FreeTouchInputInfo
 *     _GetDesktopWindow
 *     _GetProcessWindowStation
 *     _GetTopLevelWindow
 *     _InitPwSB
 *     _IsDescendant
 *     _PostMessage
 *     _SetMenuDefaultItem
 *     BuildHwndList
 *     CheckForMessageAccessCrossIL
 *     DefSetText
 *     DesktopVerifyHeapLargeUnicodeString
 *     DWP_GetIcon
 *     DWP_SetHotKey
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     FindNCHit
 *     FreeHwndList
 *     GetAppCompatFlags2
 *     GetContextHelpId
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     GreSetBkColor
 *     GreSetTextColor
 *     HMValidateHandleNoSecure
 *     IsImmersiveApplicationBandId
 *     MNClearCachedPopupSizes
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SfnCOPYGLOBALDATA
 *     TextCopy
 *     UserSetLastError
 *     WCSToMBEx
 *     WPP_RECORDER_AND_TRACE_SF_qDll
 *     xxxAdjustSize
 *     xxxCalcClientRect
 *     xxxClientDoScrollMenu
 *     xxxClientInitPSBInfo
 *     xxxClientShutdown
 *     xxxDefPointerProc
 *     xxxDestroyWindow
 *     xxxDoScrollMenu
 *     xxxDrawCaptionBar
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxDWP_EraseBkgnd
 *     xxxDWP_UpdateUIState
 *     xxxGetSysMenu
 *     xxxGetTitleBarInfoEx
 *     xxxHandleWindowPosChanged
 *     xxxInternalDoSyncPaint
 *     xxxInternalGetMessage
 *     xxxLoadUserApiHook
 *     xxxMessageBeep
 *     xxxRedrawTitle
 *     xxxReleaseCapture
 *     xxxSendHelpMessage
 *     xxxSendMinRectMessages
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetCapture
 *     xxxSleepThread2
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxWindowEvent
 */

unsigned __int64 __fastcall xxxRealDefWindowProc(HWND hWnd, __int64 a2, HWND a3, unsigned __int64 a4)
{
  unsigned int v6; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  ULONG v14; // ecx
  ULONG v15; // ecx
  unsigned __int64 v16; // rbx
  struct _LARGE_UNICODE_STRING *StrName; // rax
  unsigned int v18; // r8d
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // esi
  struct _LARGE_UNICODE_STRING *v23; // rax
  _WORD *v25; // rax
  int v26; // eax
  __int64 v27; // rax
  struct tagWND *v28; // rbx
  __int64 v29; // rdx
  ULONG_PTR *v30; // rcx
  char v31; // cl
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int TitleBarInfo; // eax
  struct tagWND *v36; // rbx
  __int64 v37; // rdx
  ULONG_PTR *v38; // rcx
  unsigned int v39; // esi
  unsigned int v40; // esi
  unsigned int v41; // esi
  unsigned int v42; // esi
  struct tagWND ***v43; // rax
  __int64 v44; // rdx
  int v45; // edi
  unsigned __int64 v46; // rdi
  int v47; // eax
  unsigned int v48; // esi
  unsigned int v49; // esi
  unsigned int v50; // esi
  unsigned int v51; // esi
  __int64 Icon; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  HWND v55; // rsi
  __int64 v56; // rbx
  unsigned int v57; // edx
  struct tagWND *v58; // rcx
  unsigned int v59; // esi
  struct tagTHREADINFO *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  struct tagTHREADINFO *v63; // rax
  __int64 ProcessWindowStation; // rax
  int NCHit; // esi
  HWND v66; // r13
  struct tagTHREADINFO *v67; // rax
  __int64 v68; // rdx
  Scrollbar::NonClient *v69; // rcx
  HWND v70; // rbx
  struct tagWND *v71; // rbx
  __int64 v72; // rax
  struct tagBWL *v73; // rax
  struct tagBWL *v74; // r14
  _QWORD *v75; // rbx
  __int64 v76; // rcx
  ULONG_PTR v77; // rax
  __int64 v78; // rdx
  unsigned int v79; // esi
  unsigned int v80; // esi
  unsigned int v81; // esi
  unsigned int v82; // esi
  __int64 v83; // r15
  __int64 v84; // rdx
  Gre::Base *v85; // rbx
  __int16 v86; // di
  __int64 v87; // rcx
  HDC v88; // rdx
  char v89; // si
  __int64 v90; // rax
  __int64 v91; // rdx
  Scrollbar::NonClient *v92; // rcx
  int inited; // eax
  struct tagTHREADINFO *v94; // rsi
  int v95; // eax
  int v96; // eax
  unsigned int v97; // ebx
  __int16 v98; // r12
  struct tagTHREADINFO *v99; // rax
  struct tagTHREADINFO *v100; // rbx
  unsigned __int64 v101; // r12
  __int64 v102; // rcx
  int v103; // eax
  struct tagTHREADINFO *v104; // rax
  struct tagWND *Host; // rax
  __int64 TopLevelWindow; // rax
  unsigned __int64 v107; // r9
  __int64 v108; // r8
  __int64 v109; // rdx
  HWND v110; // rcx
  struct tagTHREADINFO *v111; // rax
  Gre::Base *DCEx; // rbx
  HDC v113; // rdx
  struct tagTHREADINFO *v114; // rax
  __int64 v115; // rbx
  int v116; // eax
  struct tagWND *NonChildAncestor; // rsi
  __int64 v118; // rdx
  struct tagWND *v119; // rdi
  __int64 v120; // rbx
  struct tagTHREADINFO *v121; // rax
  struct tagTHREADINFO *v122; // r15
  __int64 v123; // r8
  __int64 *v124; // r8
  const struct tagWND *v125; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 v127; // rdx
  __int64 v128; // rax
  __int64 v129; // rbx
  __int64 v130; // rdx
  __int64 v131; // rdx
  unsigned int v132; // esi
  unsigned int v133; // esi
  unsigned int v134; // esi
  unsigned int v135; // esi
  __int64 v136; // rdi
  __int64 v137; // rbx
  __int64 v138; // rsi
  unsigned int v139; // ebx
  __int64 updated; // rax
  ULONG v141; // r15d
  __int16 v142; // r12
  _DWORD *v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int16 v146; // r8
  _DWORD *v147; // rcx
  __int64 v148; // rcx
  __int64 v149; // rdx
  unsigned int v150; // esi
  unsigned int v151; // esi
  unsigned int v152; // esi
  __int64 v153; // rcx
  int v154; // ebx
  __int64 v155; // rdx
  __int64 v156; // rcx
  int v157; // ebx
  __int64 v158; // rdx
  __int64 UserSessionState; // rax
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // rcx
  struct tagTHREADINFO *v171; // rax
  __int64 SysMenu; // rax
  __int64 v173; // rcx
  _QWORD *v174; // rcx
  _QWORD *v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rcx
  unsigned int v178; // esi
  unsigned int v179; // esi
  unsigned int v180; // esi
  __int64 v181; // rax
  __int64 v182; // rax
  int v183; // ebx
  unsigned __int64 v184; // [rsp+20h] [rbp-138h]
  __int64 v185; // [rsp+28h] [rbp-130h]
  __int64 v186; // [rsp+30h] [rbp-128h]
  __int64 v187; // [rsp+38h] [rbp-120h]
  char v188; // [rsp+60h] [rbp-F8h]
  ULONG BytesInMultiByteString; // [rsp+64h] [rbp-F4h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-F0h] BYREF
  ULONG_PTR v191[2]; // [rsp+78h] [rbp-E0h] BYREF
  _QWORD *v192[2]; // [rsp+88h] [rbp-D0h] BYREF
  _QWORD *v193; // [rsp+98h] [rbp-C0h]
  ULONG_PTR v194[2]; // [rsp+A0h] [rbp-B8h] BYREF
  _OWORD v195[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __int128 v196; // [rsp+D0h] [rbp-88h]
  _QWORD v197[2]; // [rsp+E8h] [rbp-70h] BYREF
  _QWORD v198[3]; // [rsp+F8h] [rbp-60h] BYREF

  v6 = a2;
  BugCheckParameter3[0] = (ULONG_PTR)hWnd;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v192, a2);
  if ( hWnd == (HWND)-1LL || v6 > 0x400 )
  {
    goto LABEL_445;
  }
  if ( v6 > 0xAC )
  {
    if ( v6 > 0x205 )
    {
      if ( v6 > 0x245 )
      {
        if ( v6 > 0x317 )
        {
          v178 = v6 - 793;
          if ( v178 )
          {
            v179 = v178 - 2;
            if ( v179 )
            {
              v180 = v179 - 36;
              if ( v180 )
              {
                if ( v180 == 10 && a3 )
                {
                  v181 = *((_QWORD *)hWnd + 13);
                  v182 = v181 ? *(_QWORD *)(v181 + 16) : 0LL;
                  if ( v182 && *(HWND *)(v182 + 1648) == hWnd )
                  {
                    xxxSetFocus((struct tagWND *)hWnd);
                  }
                }
                goto LABEL_445;
              }
              TitleBarInfo = xxxGetTitleBarInfoEx((struct tagWND *)hWnd, (struct tagTITLEBARINFO *)a4);
            }
            else
            {
              if ( !IsInsideUserApiHook(v9, v8)
                || (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0 )
              {
                goto LABEL_445;
              }
              TitleBarInfo = xxxLoadUserApiHook();
            }
            goto LABEL_435;
          }
          if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
          {
            if ( hWnd != (HWND)GetDesktopWindow((__int64)hWnd) )
            {
              v183 = *((_DWORD *)PtiCurrent() + 178);
              if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v183) & 0x800) == 0
                || !(unsigned int)xxxCallHook(12LL, (__int64)a3, a4, 10) )
              {
                PostShellHookMessagesEx((LastWokenThread *)0xC, a4);
              }
            }
            goto LABEL_445;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v198, (__int64 *)hWnd + 13);
          v72 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x319u, 0, 0, 0LL, 1, 1);
          v38 = v198;
          goto LABEL_439;
        }
        if ( v6 == 791 )
        {
          TitleBarInfo = xxxDWPPrint((struct tagWND *)hWnd, (Gre::Base *)a3, a4);
          goto LABEL_435;
        }
        if ( v6 != 582 && v6 != 583 && v6 != 590 && v6 != 591 )
        {
          if ( v6 != 787 )
          {
            goto LABEL_445;
          }
          v66 = hWnd + 10;
          if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 8) != 0
            || *(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL) != *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20056)
            && !xxxSetForegroundWindowWithOptions((__int64)hWnd, 2LL, 0, 0) )
          {
            goto LABEL_445;
          }
          goto LABEL_405;
        }
      }
      else if ( v6 != 581 )
      {
        if ( v6 <= 0x22A )
        {
          if ( v6 == 554 )
          {
            v46 = 1162627398LL;
            goto LABEL_394;
          }
          if ( v6 != 522 )
          {
            if ( v6 == 524 )
            {
LABEL_225:
              v98 = 0;
              if ( WORD1(a3) == 1 )
              {
                v98 = 1;
              }
              else if ( WORD1(a3) == 2 )
              {
                goto LABEL_376;
              }
              if ( !v98 )
              {
                goto LABEL_445;
              }
LABEL_376:
              if ( v6 != 524 )
              {
                v171 = PtiCurrent();
                GetMouseKeyFlags(*((_QWORD *)v171 + 58));
              }
              xxxSendTransformableMessageTimeout((struct tagWND *)hWnd, 0x319u, 0, 0, 0LL, 1, 1);
              goto LABEL_445;
            }
            if ( v6 != 526 )
            {
              if ( v6 - 536 > 1 )
              {
                goto LABEL_445;
              }
LABEL_373:
              v16 = 1LL;
              goto LABEL_436;
            }
          }
          if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_445;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v194, (__int64 *)hWnd + 13);
LABEL_381:
          xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), v6, 0, 0, 0LL, 1, 1);
          v30 = v194;
          goto LABEL_382;
        }
        if ( v6 == 555 )
        {
          v46 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 24LL) >> 4) & 1;
          goto LABEL_394;
        }
        if ( v6 == 576 )
        {
          if ( *((_QWORD *)PtiCurrent() + 149) == a4 )
          {
            *((_QWORD *)PtiCurrent() + 149) = 0LL;
          }
          FreeTouchInputInfo(a4);
          goto LABEL_445;
        }
        if ( v6 != 577 && v6 - 578 > 1 )
        {
          goto LABEL_445;
        }
      }
      updated = xxxDefPointerProc(v9, v6, (unsigned __int16)a3, 0LL);
      goto LABEL_389;
    }
    if ( v6 == 517 )
    {
      goto LABEL_364;
    }
    if ( v6 <= 0x11C )
    {
      if ( v6 == 284 )
      {
        goto LABEL_445;
      }
      if ( v6 <= 0x105 )
      {
        switch ( v6 )
        {
          case 0x105u:
            goto LABEL_261;
          case 0xAEu:
            DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10001u);
            xxxDrawCaptionBar((struct tagWND *)hWnd, DCEx, (__int16)a3);
            _ReleaseDC((HWND)DCEx, v113);
            goto LABEL_445;
          case 0xAFu:
            xxxDrawWindowFrame((struct tagWND *)hWnd, (Gre::Base *)a3, a4);
            goto LABEL_445;
        }
        if ( v6 != 256 )
        {
          if ( v6 != 257 )
          {
            if ( v6 != 260 )
            {
              goto LABEL_445;
            }
            v99 = PtiCurrent();
            v100 = v99;
            v101 = a4 >> 16;
            if ( (v101 & 0x2000) != 0 )
            {
              if ( (v101 & 0x4000) == 0 )
              {
                if ( a3 != (HWND)18 || (v102 = *((_QWORD *)v99 + 58), v103 = *(_DWORD *)(v102 + 556), (v103 & 8) != 0) )
                {
                  *(_DWORD *)(*((_QWORD *)v100 + 58) + 556LL) &= 0xFFFFFFF3;
                }
                else
                {
                  *(_DWORD *)(v102 + 556) = v103 | 8;
                  xxxDrawMenuBarUnderlines((__int64)hWnd, 1LL);
                }
              }
              *(_DWORD *)(*((_QWORD *)v100 + 58) + 556LL) &= ~0x10u;
              v104 = PtiCurrent();
              if ( *(_QWORD *)(*((_QWORD *)v104 + 58) + 144LL) && (_DWORD)a3 == 115 )
              {
                xxxCloseApplication(v104);
              }
              goto LABEL_445;
            }
            if ( a3 != (HWND)121 )
            {
              goto LABEL_445;
            }
            *(_DWORD *)(*((_QWORD *)v99 + 58) + 556LL) |= 0x10u;
            goto LABEL_257;
          }
LABEL_261:
          v114 = PtiCurrent();
          v115 = (__int64)v114;
          if ( a3 == (HWND)18
            && (v116 = *(_DWORD *)(*((_QWORD *)v114 + 58) + 556LL), (v116 & 0x80u) == 0)
            && (v116 & 0xC) == 8
            || a3 == (HWND)121 && (*(_DWORD *)(*(_QWORD *)(v115 + 464) + 556LL) & 0x10) != 0 )
          {
            NonChildAncestor = (struct tagWND *)GetNonChildAncestor((__int64)hWnd);
            Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
              BugCheckParameter3,
              v115,
              (__int64)NonChildAncestor);
            if ( a3 == (HWND)121 )
            {
              xxxDrawMenuBarUnderlines((__int64)hWnd, 1LL);
            }
            xxxSendTransformableMessageTimeout(NonChildAncestor, 0x112u, 0, 0, 0LL, 1, 0);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v118);
          }
          if ( a3 == (HWND)18 )
          {
            *(_DWORD *)(*(_QWORD *)(v115 + 464) + 556LL) &= ~0x80u;
            xxxDrawMenuBarUnderlines((__int64)hWnd, 0LL);
          }
          *(_DWORD *)(*(_QWORD *)(v115 + 464) + 556LL) &= 0xFFFFFFE3;
          goto LABEL_445;
        }
        if ( a3 != (HWND)27 )
        {
          if ( a3 != (HWND)121 )
          {
            goto LABEL_445;
          }
          v111 = PtiCurrent();
          *(_DWORD *)(*((_QWORD *)v111 + 58) + 556LL) |= 0x10u;
LABEL_257:
          if ( _GetKeyState(16) >= 0 )
          {
            goto LABEL_445;
          }
          goto LABEL_364;
        }
        if ( !(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)hWnd, v8) )
        {
          goto LABEL_445;
        }
        Host = CoreWindowProp::GetHost((const struct tagWND *)hWnd);
        if ( !Host )
        {
          goto LABEL_445;
        }
        TopLevelWindow = GetTopLevelWindow((__int64)Host);
        if ( !TopLevelWindow )
        {
          goto LABEL_445;
        }
        v107 = a4;
        v108 = 27LL;
        v109 = v6;
        v110 = (HWND)TopLevelWindow;
LABEL_289:
        PostMessage(v110, v109, v108, v107);
        goto LABEL_445;
      }
      if ( v6 != 262 )
      {
        if ( v6 != 265 )
        {
          if ( v6 == 274 )
          {
            xxxSysCommand((struct tagWND *)hWnd, (int)a3, a4);
            goto LABEL_445;
          }
          if ( v6 == 281 )
          {
            if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
            {
              goto LABEL_445;
            }
            v119 = (struct tagWND *)*((_QWORD *)hWnd + 13);
            v120 = *(_QWORD *)(*((_QWORD *)v119 + 2) + 456LL);
            v121 = PtiCurrent();
            if ( !(unsigned int)CheckForMessageAccessCrossIL(
                                  *((_QWORD *)v121 + 57),
                                  v120,
                                  v119,
                                  0x119u,
                                  (unsigned __int64)a3,
                                  a4) )
            {
              goto LABEL_445;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v194, (__int64 *)hWnd + 13);
            v72 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x119u, 0, 0, 0LL, 1, 1);
            v38 = v194;
          }
          else
          {
            if ( v6 != 282 || (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
            {
              goto LABEL_445;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v197, (__int64 *)hWnd + 13);
            v72 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x11Au, 0, 0, 0LL, 1, 1);
            v38 = v197;
          }
          goto LABEL_439;
        }
        if ( a3 == (HWND)0xFFFF )
        {
          goto LABEL_445;
        }
        v107 = a4;
        v108 = (__int64)a3;
        v109 = 258LL;
        goto LABEL_288;
      }
      v122 = PtiCurrent();
      *(_DWORD *)(*((_QWORD *)v122 + 58) + 556LL) &= 0xFFFFFFF3;
      if ( a3 == (HWND)13 && (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0x20) != 0 )
      {
        v107 = 0LL;
        v109 = 274LL;
        v108 = 61728LL;
LABEL_288:
        v110 = hWnd;
        goto LABEL_289;
      }
      if ( (a4 & 0x20000000) == 0 || !a3 )
      {
        if ( a3 != (HWND)27 )
        {
          xxxMessageBeep(0);
        }
        goto LABEL_445;
      }
      if ( a3 == (HWND)9 || a3 == (HWND)27 )
      {
        goto LABEL_445;
      }
      if ( a3 == (HWND)32 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v194, (__int64)v122, (__int64 *)hWnd + 13);
          goto LABEL_381;
        }
        v123 = *(_QWORD *)(*((_QWORD *)v122 + 58) + 144LL);
        if ( v123 && (unsigned int)IsImmersiveApplicationBandId(*(_DWORD *)(*(_QWORD *)(v123 + 40) + 236LL)) )
        {
          PostIAMShellHookMessage(0x21u, *v124);
          goto LABEL_445;
        }
        v125 = *(const struct tagWND **)(*((_QWORD *)v122 + 58) + 144LL);
        if ( v125 && (*((_DWORD *)v125 + 95) & 0x40000000) != 0 )
        {
          CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v125);
          if ( (unsigned int)CoreWindowProp::IsComponent(
                               *(const struct tagWND **)(*((_QWORD *)v122 + 58) + 144LL),
                               v127) )
          {
            CompositionInputWindowUIOwner = CoreWindowProp::GetTopLevelHostForComponent(
                                              *(const struct tagWND **)(*((_QWORD *)v122 + 58) + 144LL),
                                              v8);
          }
          if ( CompositionInputWindowUIOwner )
          {
            v128 = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
            v129 = v128;
            if ( v128 )
            {
              Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
                BugCheckParameter3,
                (__int64)v122,
                v128);
              xxxForceForegroundWindowNoRestoreFocus(v129, 0);
              if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v130) )
              {
                PostMessage(v129, 274LL, 61696LL, 32LL);
              }
              Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
                BugCheckParameter3,
                v131);
            }
          }
          goto LABEL_445;
        }
      }
      xxxSendTransformableMessageTimeout((struct tagWND *)hWnd, 0x112u, 0, 0, 0LL, 1, 0);
      goto LABEL_445;
    }
    if ( v6 > 0x134 )
    {
      v150 = v6 - 309;
      if ( v150 )
      {
        v151 = v150 - 1;
        if ( !v151 )
        {
          goto LABEL_355;
        }
        v152 = v151 - 1;
        if ( v152 )
        {
          if ( v152 != 1 )
          {
            goto LABEL_445;
          }
          goto LABEL_355;
        }
        v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21040);
        if ( *(_WORD *)(v9 + 6996) < 8u
          || (v153 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21040),
              v154 = *(_DWORD *)(v153 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v153, v155) + 21040),
              v154 != *(_DWORD *)(v9 + 4568))
          || (v156 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21040),
              v157 = *(_DWORD *)(v156 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v156, v158) + 21040),
              v157 == *(_DWORD *)(v9 + 4588)) )
        {
          UserSessionState = W32GetUserSessionState(v9, v8);
          GreSetBkColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4648LL));
          v162 = W32GetUserSessionState(v161, v160);
          GreSetTextColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(v162 + 21040) + 4628LL));
          v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v164, v163) + 21040) + 4944LL);
          goto LABEL_436;
        }
        v136 = 4648LL;
        v138 = 4856LL;
      }
      else
      {
        v136 = 4628LL;
        v138 = 4816LL;
      }
      v137 = 4640LL;
      goto LABEL_363;
    }
    if ( v6 == 308 )
    {
LABEL_319:
      v136 = 4588LL;
      v137 = 4600LL;
      v138 = 4736LL;
LABEL_363:
      v165 = W32GetUserSessionState(v9, v8);
      GreSetBkColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(v165 + 21040) + v136));
      v168 = W32GetUserSessionState(v167, v166);
      GreSetTextColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(v168 + 21040) + v137));
      v16 = *(_QWORD *)(v138 + *(_QWORD *)(W32GetUserSessionState(v170, v169) + 21040));
      goto LABEL_436;
    }
    v132 = v6 - 295;
    if ( v132 )
    {
      v133 = v132 - 1;
      if ( v133 )
      {
        v134 = v133 - 1;
        if ( !v134 )
        {
          v139 = *(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v8);
          return v139 & 4 | ((((unsigned __int64)v139 >> 2) | v139 & 0x40) >> 5);
        }
        v135 = v134 - 9;
        if ( v135 )
        {
          if ( v135 != 1 )
          {
            goto LABEL_445;
          }
          goto LABEL_319;
        }
LABEL_355:
        v136 = 4628LL;
        v137 = 4600LL;
        v138 = 4816LL;
        goto LABEL_363;
      }
      updated = xxxDWP_UpdateUIState((struct tagWND **)hWnd, (__int64)a3, a4);
LABEL_389:
      v16 = updated;
      goto LABEL_436;
    }
    BugCheckParameter3[0] = (unsigned __int16)a3;
    v141 = WORD1(a3);
    BytesInMultiByteString = WORD1(a3);
    if ( (WORD1(a3) & 0xFFF8) != 0 || (unsigned __int16)a3 > 3u || a4 )
    {
      goto LABEL_445;
    }
    if ( (_WORD)a3 == 3 )
    {
      v142 = 0;
      v143 = *(_DWORD **)(W32GetUserSessionState(3LL, v8) + 21040);
      if ( (*v143 & 0x80u) == 0 )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v143, v8) + 21040);
        if ( (*(_DWORD *)(v8 + 7004) & 0x20) == 0 )
        {
          v8 = *(_QWORD *)(W32GetUserSessionState(v144, v8) + 21040);
          if ( *(int *)(v8 + 7004) < 0 && (GetAppCompatFlags2(1024LL, v8) & 2) == 0 )
          {
            v146 = ((**(_DWORD **)(W32GetUserSessionState(v145, v8) + 21040) & 0x40) != 0) + 1;
            v142 = 3;
            goto LABEL_339;
          }
        }
      }
    }
    else
    {
      v147 = *(_DWORD **)(W32GetUserSessionState((unsigned __int16)a3, v8) + 21040);
      if ( (*v147 & 0x80u) != 0
        || (v148 = *(_QWORD *)(W32GetUserSessionState(v147, v8) + 21040), (*(_DWORD *)(v148 + 7004) & 0x20) != 0)
        || *(int *)(*(_QWORD *)(W32GetUserSessionState(v148, v8) + 21040) + 7004LL) >= 0
        || (GetAppCompatFlags2(1024LL, v8) & 2) != 0 )
      {
        LOWORD(v141) = WORD1(a3) & 0xFFFC;
        BytesInMultiByteString = v141;
      }
      v142 = BytesInMultiByteString;
    }
    v146 = BugCheckParameter3[0];
LABEL_339:
    if ( !v142 )
    {
      goto LABEL_445;
    }
    if ( (v142 & 1) != 0 )
    {
      v8 = (v146 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL) >> 7);
    }
    else
    {
      v8 = 0LL;
    }
    if ( (v142 & 2) != 0 )
    {
      v8 = (v146 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL) >> 6) & 1 | (unsigned int)v8;
    }
    if ( (v142 & 4) != 0 )
    {
      v8 = (v146 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL) >> 2) & 1 | (unsigned int)v8;
    }
    if ( !(_DWORD)v8 )
    {
      goto LABEL_445;
    }
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) == 0x40 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v194, (__int64 *)hWnd + 13);
      v46 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x127u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v194, v149);
      goto LABEL_394;
    }
    Icon = xxxSendTransformableMessageTimeout((struct tagWND *)hWnd, 0x128u, 0, 0, 0LL, 1, 1);
    goto LABEL_125;
  }
  if ( v6 == 172 )
  {
    goto LABEL_225;
  }
  if ( v6 > 0x3B )
  {
    if ( v6 <= 0x80 )
    {
      if ( v6 == 128 )
      {
        Icon = (__int64)xxxDWP_SetIcon((struct tagWND *)hWnd, (unsigned __int64)a3, (HICON)a4);
        goto LABEL_125;
      }
      if ( v6 <= 0x50 )
      {
        if ( v6 != 80 )
        {
          v48 = v6 - 70;
          if ( !v48 )
          {
            if ( (*(_DWORD *)(a4 + 32) & 1) == 0 )
            {
              xxxAdjustSize((struct tagWND *)hWnd, (int *)(a4 + 24), (int *)(a4 + 28));
            }
            goto LABEL_445;
          }
          v49 = v48 - 1;
          if ( !v49 )
          {
            xxxHandleWindowPosChanged((struct tagWND *)hWnd, a4);
            goto LABEL_445;
          }
          v50 = v49 - 2;
          if ( v50 )
          {
            v51 = v50 - 4;
            if ( !v51 )
            {
              GetContextHelpId((__int64)hWnd);
              xxxSendHelpMessage((struct tagWND *)hWnd);
              goto LABEL_445;
            }
            if ( v51 != 2 || !ValidateHwnd((__int64)a3) )
            {
              goto LABEL_445;
            }
            goto LABEL_373;
          }
          LODWORD(v186) = 0;
          Icon = (__int64)SfnCOPYGLOBALDATA(0LL, 0LL, (__int64)a3, (char *)a4, 0LL, 0LL, v186, 0LL);
LABEL_125:
          v46 = Icon;
          goto LABEL_394;
        }
        v54 = *((_QWORD *)PtiCurrent() + 58);
        v55 = *(HWND *)(v54 + 136);
        if ( !v55
          || v55 == hWnd
          || (v56 = *((_QWORD *)hWnd + 17),
              **(_WORD **)(v56 + 8) == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v54, v53) + 21040) + 904LL)) )
        {
          v59 = 256;
          if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
          {
            v60 = PtiCurrent();
            if ( v60 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v62, v61) + 20072)
              || (v63 = PtiCurrent(), (unsigned __int8)IsKeyboardDelegationTarget((__int64)v63)) )
            {
              v59 = 0;
            }
          }
          ProcessWindowStation = GetProcessWindowStation(0LL);
          if ( !xxxActivateKeyboardLayout(ProcessWindowStation, a4, v59, (__int64)hWnd) )
          {
            UserSetLastError(1457);
          }
          goto LABEL_445;
        }
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v55);
        v57 = 80;
        v58 = (struct tagWND *)v55;
LABEL_112:
        xxxSendTransformableMessageTimeout(v58, v57, 0, 0, 0LL, 1, 1);
LABEL_40:
        v30 = BugCheckParameter3;
LABEL_382:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v30, v29);
        goto LABEL_445;
      }
      if ( v6 == 81 )
      {
        v73 = BuildHwndList(*((struct tagWND **)hWnd + 14), 2LL, 0LL, 1);
        v74 = v73;
        if ( v73 )
        {
          v75 = (_QWORD *)((char *)v73 + 32);
          v76 = *((_QWORD *)v73 + 4);
          if ( v76 != 1 )
          {
            do
            {
              v77 = HMValidateHandleNoSecure(v76, 1);
              BugCheckParameter3[0] = v77;
              if ( v77 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v191, v77);
                xxxSendTransformableMessageTimeout((struct tagWND *)BugCheckParameter3[0], 0x51u, 0, 0, 0LL, 1, 1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v191, v78);
              }
              v76 = *++v75;
            }
            while ( *v75 != 1LL );
          }
          FreeHwndList(v74, v8);
        }
        goto LABEL_445;
      }
      if ( v6 != 83 )
      {
        if ( v6 == 85 )
        {
          if ( a4 != 3 )
          {
            goto LABEL_445;
          }
          v46 = 2LL - ((*(_BYTE *)(*((_QWORD *)hWnd + 5) + 19LL) & 0x20) != 0);
LABEL_394:
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v8);
          return v46;
        }
        if ( v6 != 123 )
        {
          if ( v6 != 127 )
          {
            goto LABEL_445;
          }
          Icon = DWP_GetIcon((__int64)hWnd, (unsigned int)a3);
          goto LABEL_125;
        }
        NCHit = FindNCHit((__int64)hWnd, a4);
        if ( (unsigned int)(NCHit - 6) <= 1 )
        {
          v67 = PtiCurrent();
          if ( (unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v67 + 58) + 144LL), (__int64)hWnd) )
          {
            if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
              && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v69, v68) )
            {
              xxxClientDoScrollMenu(*(_QWORD *)hWnd, v68, NCHit - 6, a4);
            }
            else
            {
              xxxDoScrollMenu((struct tagWND *)hWnd, v68, NCHit - 6, a4);
            }
          }
          goto LABEL_445;
        }
        v66 = hWnd + 10;
        if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64 *)hWnd + 13);
          v57 = 123;
          v58 = (struct tagWND *)*((_QWORD *)hWnd + 13);
          goto LABEL_112;
        }
        if ( hWnd != *(HWND *)(*((_QWORD *)PtiCurrent() + 58) + 144LL) )
        {
          goto LABEL_445;
        }
        if ( NCHit != 2 )
        {
          if ( NCHit != 3 )
          {
            goto LABEL_445;
          }
          goto LABEL_221;
        }
LABEL_405:
        v97 = (*(_BYTE *)(*(_QWORD *)v66 + 31LL) & 0x21) != 0 ? 61728 : 61488;
LABEL_406:
        SysMenu = xxxGetSysMenu((struct tagWND *)hWnd, 1LL);
        v193 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v192, SysMenu);
        if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v192) )
        {
          if ( IsInsideUserApiHook(v173, v8) )
          {
            v174 = v193;
            if ( !v193 )
            {
              v174 = (_QWORD *)*v192[0];
            }
            MNClearCachedPopupSizes(v174);
          }
          v175 = v193;
          if ( !v193 )
          {
            v175 = (_QWORD *)*v192[0];
          }
          SetMenuDefaultItem(v175, v97, 0);
          PostShellHookMessagesEx((LastWokenThread *)9, *(_QWORD *)hWnd);
          Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v194, (__int64)v192);
          if ( a4 == 0xFFFFFFFF )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v177, v176) + 21040) + 2120LL) & 8) != 0 )
            {
              *(_OWORD *)((char *)v198 + 4) = 0LL;
              LODWORD(v198[0]) = 20;
              if ( (unsigned int)xxxSendMinRectMessages((__int64 *)hWnd, (__int64)v198 + 4) )
              {
                xxxTrackPopupMenuEx(v192, 0x240u, SHIDWORD(v198[0]), v198[1], (__int64)hWnd, (__int64)v198);
              }
            }
          }
          else
          {
            xxxTrackPopupMenuEx(v192, 0x202u, (__int16)a4, SWORD1(a4), (__int64)hWnd, 0LL);
          }
          Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v194);
        }
        goto LABEL_445;
      }
      v70 = hWnd + 26;
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
      {
        v70 = hWnd + 30;
      }
      v71 = *(struct tagWND **)v70;
      if ( !v71 || v71 == (struct tagWND *)GetThreadDesktopWindow(0LL, v8) )
      {
        goto LABEL_445;
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v191, (__int64)v71);
      v72 = xxxSendTransformableMessageTimeout(v71, 0x53u, 0, 0, 0LL, 1, 1);
      v38 = v191;
LABEL_439:
      v16 = v72;
      goto LABEL_440;
    }
    if ( v6 <= 0x88 )
    {
      if ( v6 == 136 )
      {
        SetOrClrWF(0, (struct tagWND *)hWnd, 0x280u, 1);
        xxxInternalDoSyncPaint((struct tagWND *)hWnd, (unsigned int)a3);
        goto LABEL_445;
      }
      v79 = v6 - 129;
      if ( v79 )
      {
        v80 = v79 - 2;
        if ( !v80 )
        {
          xxxCalcClientRect((struct tagWND *)hWnd, (_DWORD *)a4, 0);
          goto LABEL_445;
        }
        v81 = v80 - 1;
        if ( !v81 )
        {
          v47 = FindNCHit((__int64)hWnd, a4);
          goto LABEL_167;
        }
        v82 = v81 - 1;
        if ( !v82 )
        {
          SetOrClrWF(1, (struct tagWND *)hWnd, 0x180u, 1);
          v85 = (Gre::Base *)_GetDCEx(hWnd, (HRGN)a3, 0x50481u);
          v86 = 0;
          if ( v85 )
          {
            v87 = *((_QWORD *)hWnd + 5);
            if ( (*(_BYTE *)(v87 + 16) & 0x40) != 0 )
            {
              v86 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(v87, v84) + 20056);
            }
            xxxDrawWindowFrame((struct tagWND *)hWnd, v85, v86);
            _ReleaseDC((HWND)v85, v88);
          }
          SetOrClrWF(0, (struct tagWND *)hWnd, 0x180u, 1);
          goto LABEL_445;
        }
        if ( v82 == 1 )
        {
          xxxDWP_DoNCActivate((struct tagWND *)hWnd, (_WORD)a3 != 0, a4);
          v83 = 1LL;
LABEL_199:
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v8);
          return v83;
        }
LABEL_445:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v8);
        return 0LL;
      }
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 30LL) & 0x30) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v89 = 0;
          v83 = 1LL;
        }
        else
        {
          v83 = 1LL;
          v89 = 1;
        }
        v188 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v89 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v90 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8);
          WPP_RECORDER_AND_TRACE_SF_qDll(
            WPP_GLOBAL_Control->Logger,
            v89,
            v188,
            *(void **)(v90 + 70528),
            v184,
            v185,
            v186,
            v187);
        }
        if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
          && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v92, v91) )
        {
          inited = xxxClientInitPSBInfo(*(_QWORD *)hWnd);
        }
        else
        {
          if ( InitPwSB((__int64 *)hWnd) )
          {
            goto LABEL_186;
          }
          inited = 0;
        }
        if ( !inited )
        {
          goto LABEL_445;
        }
      }
      else
      {
        v83 = 1LL;
      }
LABEL_186:
      if ( a4 )
      {
        v191[0] = a4 + 80;
        if ( !*((_QWORD *)hWnd + 3) || !v191[0] || !*(_QWORD *)(v191[0] + 8) )
        {
          *(_DWORD *)(*((_QWORD *)hWnd + 5) + 184LL) = 0;
          goto LABEL_199;
        }
        if ( *(int *)(v191[0] + 4) < 0 && *(_DWORD *)v191[0] && **(_BYTE **)(v191[0] + 8) == 0xFF
          || *(int *)(v191[0] + 4) >= 0 && *(_DWORD *)v191[0] >= 2u && **(_WORD **)(v191[0] + 8) == 0xFFFF )
        {
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v8);
          return 1LL;
        }
      }
      SetOrClrWF(1, (struct tagWND *)hWnd, 0x202u, 1);
      TitleBarInfo = DefSetText((__int64 *)hWnd, (unsigned int *)(a4 + 80));
      goto LABEL_435;
    }
    if ( v6 == 161 || v6 == 162 || v6 == 163 )
    {
      xxxDWP_NCMouse((struct tagWND *)hWnd, v6, (int)a3);
      goto LABEL_445;
    }
    if ( v6 != 164 )
    {
      goto LABEL_445;
    }
    memset(v195, 0, sizeof(v195));
    v196 = 0LL;
    v94 = PtiCurrent();
    v95 = FindNCHit((__int64)hWnd, a4);
    if ( (unsigned int)(v95 - 6) <= 1 )
    {
      if ( !(unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v94 + 58) + 144LL), (__int64)hWnd) )
      {
        goto LABEL_445;
      }
    }
    else if ( (unsigned int)(v95 - 2) > 1 || hWnd != *(HWND *)(*((_QWORD *)v94 + 58) + 144LL) )
    {
      goto LABEL_445;
    }
    xxxSetCapture((__int64)hWnd);
    while ( 1 )
    {
      LODWORD(v184) = 1;
      if ( (unsigned int)xxxInternalGetMessage(v195, 0LL, 0x200u, 0x20Eu, v184, 0) )
      {
        if ( DWORD2(v195[0]) == 517 )
        {
          break;
        }
      }
      if ( hWnd != *(HWND *)(*((_QWORD *)v94 + 58) + 128LL) || !(unsigned int)xxxSleepThread2(6u, 0, 1, 0, 0LL) )
      {
        goto LABEL_445;
      }
    }
    xxxReleaseCapture();
    v96 = FindNCHit((__int64)hWnd, WORD2(v196) | (WORD4(v196) << 16));
    if ( ((v96 - 2) & 0xFFFFFFFA) != 0 )
    {
      goto LABEL_445;
    }
    v66 = hWnd + 10;
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 232LL) & 0x40) != 0 )
    {
      if ( v96 == 2 )
      {
        goto LABEL_405;
      }
      if ( v96 == 3 )
      {
LABEL_221:
        v97 = 61536;
        goto LABEL_406;
      }
    }
LABEL_364:
    xxxSendTransformableMessageTimeout((struct tagWND *)hWnd, 0x7Bu, 0, 0, 0LL, 1, 0);
    goto LABEL_445;
  }
  if ( v6 == 59 )
  {
    v47 = xxxClientShutdown((__int64)hWnd, (int)a3);
LABEL_167:
    v83 = v47;
    goto LABEL_199;
  }
  if ( v6 <= 0x19 )
  {
    if ( v6 != 25 )
    {
      if ( v6 <= 0xF )
      {
        if ( v6 != 15 )
        {
          v10 = v6 - 6;
          if ( v10 )
          {
            v11 = v10 - 5;
            if ( v11 )
            {
              v12 = v11 - 1;
              if ( !v12 )
              {
                v26 = DefSetText((__int64 *)hWnd, (unsigned int *)a4);
                v16 = v26;
                if ( v26 )
                {
                  xxxRedrawTitle(hWnd, 8LL);
                  xxxWindowEvent(0x800Cu, (__int64 *)hWnd, 0, 0, 0);
                }
                goto LABEL_436;
              }
              v13 = v12 - 1;
              if ( v13 )
              {
                if ( v13 == 1 )
                {
                  v14 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 184LL);
                  if ( v14 )
                  {
                    BytesInMultiByteString = 0;
                    if ( a4 )
                    {
                      RtlUnicodeToMultiByteSize(&BytesInMultiByteString, *((PCWCH *)hWnd + 23), v14);
                      v15 = BytesInMultiByteString;
                    }
                    else
                    {
                      v15 = v14 >> 1;
                      BytesInMultiByteString = v15;
                    }
                    v16 = v15;
                    goto LABEL_436;
                  }
                }
                goto LABEL_445;
              }
              if ( a3 )
              {
                if ( *((_QWORD *)hWnd + 23) )
                {
                  *(_OWORD *)BugCheckParameter3 = 0LL;
                  StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                              (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(hWnd + 46),
                              (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
                  DesktopVerifyHeapLargeUnicodeString(*((_QWORD *)hWnd + 3), (ULONG_PTR)StrName);
                }
                v18 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 184LL);
                if ( v18 )
                {
                  v19 = *(_DWORD *)(a4 + 4);
                  if ( v19 >= 0 )
                  {
                    *(_OWORD *)BugCheckParameter3 = 0LL;
                    v23 = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                            (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(hWnd + 46),
                            (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
                    v22 = TextCopy((__int64)v23, *(char **)(a4 + 8), (unsigned int)a3);
                    v20 = 2 * v22;
                  }
                  else
                  {
                    v20 = WCSToMBEx(
                            0,
                            *((WCHAR **)hWnd + 23),
                            v18 >> 1,
                            (PCHAR *)(a4 + 8),
                            (v19 & 0x7FFFFFFFu) - 1,
                            v185);
                    v22 = v20;
                    *(_BYTE *)(v20 + *(_QWORD *)(a4 + 8)) = 0;
                  }
                  *(_DWORD *)a4 = v20;
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v21);
                  return v22;
                }
                v25 = *(_WORD **)(a4 + 8);
                if ( *(int *)(a4 + 4) >= 0 )
                {
                  *v25 = 0;
                }
                else
                {
                  *(_BYTE *)v25 = 0;
                }
              }
            }
            else
            {
              xxxDWP_SetRedraw((struct tagWND *)hWnd, a3 != 0LL);
            }
            goto LABEL_445;
          }
          if ( a3 )
          {
            xxxSetFocus((struct tagWND *)hWnd);
          }
          if ( *(char *)(*((_QWORD *)hWnd + 5) + 232LL) >= 0 )
          {
            goto LABEL_445;
          }
          v27 = *((_QWORD *)hWnd + 2);
          v28 = *(struct tagWND **)(v27 + 1648);
          if ( !v28 )
          {
            goto LABEL_445;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
            BugCheckParameter3,
            *(_QWORD *)(v27 + 1648));
          xxxSendNotifyMessage(v28, 0x349u, (unsigned __int64)a3, 0LL, 0);
          goto LABEL_40;
        }
LABEL_67:
        xxxDWP_Paint((struct tagWND *)hWnd);
        goto LABEL_445;
      }
      if ( v6 == 16 )
      {
        xxxDestroyWindow((struct tagWND *)hWnd);
        goto LABEL_445;
      }
      if ( v6 != 17 && v6 != 19 )
      {
        if ( v6 != 20 )
        {
          if ( v6 != 24 )
          {
            goto LABEL_445;
          }
          if ( !(_WORD)a4 )
          {
            goto LABEL_445;
          }
          v8 = *((_QWORD *)hWnd + 5);
          v31 = *(_BYTE *)(v8 + 31);
          if ( (v31 & 0xC0) != 0x80 && (v31 & 0xC0) != 0xC0 && !*((_QWORD *)hWnd + 15) )
          {
            goto LABEL_445;
          }
          if ( a3 )
          {
            if ( (v31 & 0x10) != 0 || (*(_BYTE *)(v8 + 17) & 0x40) == 0 )
            {
              goto LABEL_445;
            }
          }
          else if ( (v31 & 0x10) == 0 )
          {
            goto LABEL_445;
          }
          SetOrClrWF(0, (struct tagWND *)hWnd, 0x140u, 1);
          if ( !a3 )
          {
            SetOrClrWF(1, (struct tagWND *)hWnd, 0x140u, 1);
          }
          v34 = W32GetUserSessionState(v33, v32);
          xxxShowWindowEx((const struct tagWND *)hWnd, a3 != 0LL ? 4 : 0, *(_DWORD *)(v34 + 68144) & 0x10000);
          goto LABEL_445;
        }
LABEL_66:
        TitleBarInfo = xxxDWP_EraseBkgnd((const struct tagWND *)hWnd, v6, (HDC)a3);
LABEL_435:
        v16 = TitleBarInfo;
        goto LABEL_436;
      }
      goto LABEL_373;
    }
    goto LABEL_319;
  }
  if ( v6 <= 0x2B )
  {
    switch ( v6 )
    {
      case 0x2Bu:
        DWP_DrawItem((struct tagDRAWITEMSTRUCT *)a4, v8);
        goto LABEL_445;
      case 0x1Fu:
        xxxDWP_DoCancelMode((struct tagWND *)hWnd);
        goto LABEL_445;
      case 0x20u:
        TitleBarInfo = xxxDWP_SetCursor((struct tagWND *)hWnd, a3, (__int16)a4, WORD1(a4));
        goto LABEL_435;
    }
    if ( v6 != 33 )
    {
      if ( v6 == 38 )
      {
        goto LABEL_67;
      }
      if ( v6 != 39 )
      {
        goto LABEL_445;
      }
      goto LABEL_66;
    }
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) == 0x40 )
    {
      v36 = (struct tagWND *)*((_QWORD *)hWnd + 13);
    }
    else
    {
      v36 = 0LL;
    }
    if ( !v36 )
    {
LABEL_74:
      if ( (_DWORD)a4 == 33619970 )
      {
        v16 = 3LL;
      }
      else
      {
        v16 = 1LL;
      }
      goto LABEL_436;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v36);
    v16 = xxxSendTransformableMessageTimeout(v36, 0x21u, 0, 0, 0LL, 1, 1);
    v38 = BugCheckParameter3;
    if ( !v16 )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v37);
      goto LABEL_74;
    }
LABEL_440:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v38, v37);
    goto LABEL_436;
  }
  v39 = v6 - 46;
  if ( !v39 || (v40 = v39 - 1) == 0 )
  {
    v16 = -1LL;
    goto LABEL_436;
  }
  v41 = v40 - 3;
  if ( !v41 )
  {
    v46 = (int)DWP_SetHotKey((struct tagWND *)hWnd, (unsigned int)a3);
    goto LABEL_394;
  }
  v42 = v41 - 1;
  if ( v42 )
  {
    if ( v42 != 2 )
    {
      goto LABEL_445;
    }
    v16 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 16LL) >> 6) & 1;
LABEL_436:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v8);
    return v16;
  }
  v43 = HotKeyHelper((struct tagWND *)hWnd, v8);
  v45 = 0;
  if ( *v43 )
  {
    v45 = *((_DWORD *)*v43 + 2);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v192, v44);
  return v45;
}
