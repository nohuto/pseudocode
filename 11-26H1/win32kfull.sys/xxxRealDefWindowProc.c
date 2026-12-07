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
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // esi
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  ULONG v16; // ecx
  ULONG v17; // ecx
  unsigned __int64 v18; // rbx
  struct _LARGE_UNICODE_STRING *StrName; // rax
  unsigned int v20; // r8d
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  int v24; // esi
  struct _LARGE_UNICODE_STRING *v25; // rax
  _WORD *v27; // rax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  struct tagWND *v32; // rbx
  __int64 v33; // rdx
  ULONG_PTR *v34; // rcx
  char v35; // cl
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  int TitleBarInfo; // eax
  struct tagWND *v42; // rbx
  __int64 v43; // rdx
  ULONG_PTR *v44; // rcx
  unsigned int v45; // esi
  unsigned int v46; // esi
  unsigned int v47; // esi
  unsigned int v48; // esi
  struct tagWND ***v49; // rax
  __int64 v50; // rdx
  int v51; // edi
  unsigned __int64 v52; // rdi
  int v53; // eax
  unsigned int v54; // esi
  unsigned int v55; // esi
  unsigned int v56; // esi
  unsigned int v57; // esi
  __int64 Icon; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  HWND v63; // rsi
  __int64 v64; // rbx
  unsigned int v65; // edx
  struct tagWND *v66; // rcx
  unsigned int v67; // esi
  struct tagTHREADINFO *v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  struct tagTHREADINFO *v73; // rax
  __int64 ProcessWindowStation; // rax
  int NCHit; // esi
  HWND v76; // r13
  struct tagTHREADINFO *v77; // rax
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rdx
  Scrollbar::NonClient *v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  HWND v85; // rbx
  struct tagWND *v86; // rbx
  __int64 v87; // rax
  struct tagBWL *v88; // rax
  __int64 v89; // r8
  __int64 v90; // r9
  struct tagBWL *v91; // r14
  _QWORD *v92; // rbx
  __int64 v93; // rcx
  ULONG_PTR v94; // rax
  __int64 v95; // rdx
  unsigned int v96; // esi
  unsigned int v97; // esi
  unsigned int v98; // esi
  unsigned int v99; // esi
  __int64 v100; // r15
  __int64 v101; // rdx
  Gre::Base *v102; // rbx
  __int64 v103; // r8
  __int64 v104; // r9
  __int16 v105; // di
  __int64 v106; // rcx
  HDC v107; // rdx
  char v108; // si
  unsigned int *v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rdx
  Scrollbar::NonClient *v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rdx
  int inited; // eax
  struct tagTHREADINFO *v117; // rsi
  int v118; // eax
  int v119; // eax
  unsigned int v120; // ebx
  __int16 v121; // r12
  struct tagTHREADINFO *v122; // rax
  struct tagTHREADINFO *v123; // rbx
  unsigned __int64 v124; // r12
  __int64 v125; // rcx
  int v126; // eax
  struct tagTHREADINFO *v127; // rax
  __int64 v128; // r8
  __int64 v129; // r9
  struct tagWND *Host; // rax
  __int64 TopLevelWindow; // rax
  unsigned __int64 v132; // r9
  __int64 v133; // r8
  __int64 v134; // rdx
  HWND v135; // rcx
  struct tagTHREADINFO *v136; // rax
  Gre::Base *DCEx; // rbx
  HDC v138; // rdx
  struct tagTHREADINFO *v139; // rax
  __int64 v140; // rbx
  int v141; // eax
  struct tagWND *NonChildAncestor; // rsi
  __int64 v143; // rdx
  struct tagWND *v144; // rdi
  __int64 v145; // rbx
  struct tagTHREADINFO *v146; // rax
  __int64 v147; // r9
  struct tagTHREADINFO *v148; // r15
  __int64 *v149; // r8
  const struct tagWND *v150; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 v152; // rdx
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // r8
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rbx
  __int64 v159; // rdx
  __int64 v160; // rdx
  unsigned int v161; // esi
  unsigned int v162; // esi
  unsigned int v163; // esi
  unsigned int v164; // esi
  __int64 v165; // rdi
  __int64 v166; // rbx
  __int64 v167; // rsi
  unsigned int v168; // ebx
  __int64 updated; // rax
  ULONG v170; // r15d
  __int16 v171; // r12
  _DWORD *v172; // rcx
  __int64 v173; // r8
  __int64 v174; // r9
  __int64 v175; // rcx
  __int64 v176; // r8
  __int64 v177; // r9
  __int64 v178; // rcx
  __int64 v179; // r8
  __int64 v180; // r9
  __int16 v181; // r8
  _DWORD *v182; // rcx
  __int64 v183; // r8
  __int64 v184; // r9
  __int64 v185; // rcx
  __int64 v186; // r8
  __int64 v187; // r9
  __int64 v188; // rdx
  unsigned int v189; // esi
  unsigned int v190; // esi
  unsigned int v191; // esi
  __int64 v192; // rcx
  int v193; // ebx
  __int64 v194; // rdx
  __int64 v195; // r8
  __int64 v196; // r9
  __int64 v197; // rcx
  int v198; // ebx
  __int64 v199; // rdx
  __int64 v200; // r8
  __int64 v201; // r9
  __int64 UserSessionState; // rax
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // r8
  __int64 v206; // r9
  __int64 v207; // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // r8
  __int64 v211; // r9
  __int64 v212; // rax
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // r8
  __int64 v216; // r9
  __int64 v217; // rax
  __int64 v218; // rdx
  __int64 v219; // rcx
  __int64 v220; // r8
  __int64 v221; // r9
  struct tagTHREADINFO *v222; // rax
  __int64 SysMenu; // rax
  __int64 v224; // rcx
  __int64 v225; // r8
  __int64 v226; // r9
  _QWORD *v227; // rcx
  _QWORD *v228; // rcx
  __int64 v229; // r8
  __int64 v230; // r9
  __int64 v231; // rdx
  __int64 v232; // rcx
  __int64 v233; // r8
  __int64 v234; // r9
  unsigned int v235; // esi
  unsigned int v236; // esi
  unsigned int v237; // esi
  __int64 v238; // rax
  __int64 v239; // rax
  int v240; // ebx
  __int64 v241; // r8
  __int64 v242; // r9
  unsigned __int64 v243; // [rsp+20h] [rbp-138h]
  __int64 v244; // [rsp+28h] [rbp-130h]
  __int64 v245; // [rsp+30h] [rbp-128h]
  __int64 v246; // [rsp+38h] [rbp-120h]
  char v247; // [rsp+60h] [rbp-F8h]
  ULONG BytesInMultiByteString; // [rsp+64h] [rbp-F4h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-F0h] BYREF
  ULONG_PTR v250[2]; // [rsp+78h] [rbp-E0h] BYREF
  _QWORD *v251[2]; // [rsp+88h] [rbp-D0h] BYREF
  _QWORD *v252; // [rsp+98h] [rbp-C0h]
  ULONG_PTR v253[2]; // [rsp+A0h] [rbp-B8h] BYREF
  _OWORD v254[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __int128 v255; // [rsp+D0h] [rbp-88h]
  _QWORD v256[2]; // [rsp+E8h] [rbp-70h] BYREF
  _QWORD v257[3]; // [rsp+F8h] [rbp-60h] BYREF

  v6 = a2;
  BugCheckParameter3[0] = (ULONG_PTR)hWnd;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v251, a2);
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
          v235 = v6 - 793;
          if ( v235 )
          {
            v236 = v235 - 2;
            if ( v236 )
            {
              v237 = v236 - 36;
              if ( v237 )
              {
                if ( v237 == 10 && a3 )
                {
                  v238 = *((_QWORD *)hWnd + 13);
                  v239 = v238 ? *(_QWORD *)(v238 + 16) : 0LL;
                  if ( v239 && *(HWND *)(v239 + 1648) == hWnd )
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
              if ( !IsInsideUserApiHook(v9, v8, v10, v11)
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
              v240 = *((_DWORD *)PtiCurrent() + 178);
              if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v240) & 0x800) == 0
                || !(unsigned int)xxxCallHook(12LL, (__int64)a3, a4, 10LL) )
              {
                PostShellHookMessagesEx((LastWokenThread *)0xC, a4, v241, v242);
              }
            }
            goto LABEL_445;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v257, (__int64 *)hWnd + 13);
          v87 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x319u, 0, 0, 0LL, 1, 1);
          v44 = v257;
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
          v76 = hWnd + 10;
          if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 8) != 0
            || *(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL) != *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 20056)
            && !xxxSetForegroundWindowWithOptions((__int64)hWnd, 2LL, 0LL, 0LL) )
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
            v52 = 1162627398LL;
            goto LABEL_394;
          }
          if ( v6 != 522 )
          {
            if ( v6 == 524 )
            {
LABEL_225:
              v121 = 0;
              if ( WORD1(a3) == 1 )
              {
                v121 = 1;
              }
              else if ( WORD1(a3) == 2 )
              {
                goto LABEL_376;
              }
              if ( !v121 )
              {
                goto LABEL_445;
              }
LABEL_376:
              if ( v6 != 524 )
              {
                v222 = PtiCurrent();
                GetMouseKeyFlags(*((_QWORD *)v222 + 58));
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
              v18 = 1LL;
              goto LABEL_436;
            }
          }
          if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_445;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v253, (__int64 *)hWnd + 13);
LABEL_381:
          xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), v6, 0, 0, 0LL, 1, 1);
          v34 = v253;
          goto LABEL_382;
        }
        if ( v6 == 555 )
        {
          v52 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 24LL) >> 4) & 1;
          goto LABEL_394;
        }
        if ( v6 == 576 )
        {
          if ( *((_QWORD *)PtiCurrent() + 149) == a4 )
          {
            *((_QWORD *)PtiCurrent() + 149) = 0LL;
          }
          FreeTouchInputInfo(a4, 1LL);
          goto LABEL_445;
        }
        if ( v6 != 577 && v6 - 578 > 1 )
        {
          goto LABEL_445;
        }
      }
      updated = xxxDefPointerProc(v9, v6, (__int64)a3, 0LL);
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
            _ReleaseDC((HWND)DCEx, v138);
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
            v122 = PtiCurrent();
            v123 = v122;
            v124 = a4 >> 16;
            if ( (v124 & 0x2000) != 0 )
            {
              if ( (v124 & 0x4000) == 0 )
              {
                if ( a3 != (HWND)18 || (v125 = *((_QWORD *)v122 + 58), v126 = *(_DWORD *)(v125 + 556), (v126 & 8) != 0) )
                {
                  *(_DWORD *)(*((_QWORD *)v123 + 58) + 556LL) &= 0xFFFFFFF3;
                }
                else
                {
                  *(_DWORD *)(v125 + 556) = v126 | 8;
                  xxxDrawMenuBarUnderlines((__int64)hWnd, 1LL);
                }
              }
              *(_DWORD *)(*((_QWORD *)v123 + 58) + 556LL) &= ~0x10u;
              v127 = PtiCurrent();
              if ( *(_QWORD *)(*((_QWORD *)v127 + 58) + 144LL) && (_DWORD)a3 == 115 )
              {
                xxxCloseApplication(v127);
              }
              goto LABEL_445;
            }
            if ( a3 != (HWND)121 )
            {
              goto LABEL_445;
            }
            *(_DWORD *)(*((_QWORD *)v122 + 58) + 556LL) |= 0x10u;
            goto LABEL_257;
          }
LABEL_261:
          v139 = PtiCurrent();
          v140 = (__int64)v139;
          if ( a3 == (HWND)18
            && (v141 = *(_DWORD *)(*((_QWORD *)v139 + 58) + 556LL), (v141 & 0x80u) == 0)
            && (v141 & 0xC) == 8
            || a3 == (HWND)121 && (*(_DWORD *)(*(_QWORD *)(v140 + 464) + 556LL) & 0x10) != 0 )
          {
            NonChildAncestor = (struct tagWND *)GetNonChildAncestor((__int64)hWnd);
            Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
              BugCheckParameter3,
              v140,
              (__int64)NonChildAncestor);
            if ( a3 == (HWND)121 )
            {
              xxxDrawMenuBarUnderlines((__int64)hWnd, 1LL);
            }
            xxxSendTransformableMessageTimeout(NonChildAncestor, 0x112u, 0, 0, 0LL, 1, 0);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v143);
          }
          if ( a3 == (HWND)18 )
          {
            *(_DWORD *)(*(_QWORD *)(v140 + 464) + 556LL) &= ~0x80u;
            xxxDrawMenuBarUnderlines((__int64)hWnd, 0LL);
          }
          *(_DWORD *)(*(_QWORD *)(v140 + 464) + 556LL) &= 0xFFFFFFE3;
          goto LABEL_445;
        }
        if ( a3 != (HWND)27 )
        {
          if ( a3 != (HWND)121 )
          {
            goto LABEL_445;
          }
          v136 = PtiCurrent();
          *(_DWORD *)(*((_QWORD *)v136 + 58) + 556LL) |= 0x10u;
LABEL_257:
          if ( _GetKeyState(16) >= 0 )
          {
            goto LABEL_445;
          }
          goto LABEL_364;
        }
        if ( !(unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)hWnd, v8, v10, v11) )
        {
          goto LABEL_445;
        }
        Host = CoreWindowProp::GetHost((const struct tagWND *)hWnd, v8, v128, v129);
        if ( !Host )
        {
          goto LABEL_445;
        }
        TopLevelWindow = GetTopLevelWindow((__int64)Host);
        if ( !TopLevelWindow )
        {
          goto LABEL_445;
        }
        v132 = a4;
        v133 = 27LL;
        v134 = v6;
        v135 = (HWND)TopLevelWindow;
LABEL_289:
        PostMessage(v135, v134, v133, v132);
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
            v144 = (struct tagWND *)*((_QWORD *)hWnd + 13);
            v145 = *(_QWORD *)(*((_QWORD *)v144 + 2) + 456LL);
            v146 = PtiCurrent();
            if ( !(unsigned int)CheckForMessageAccessCrossIL(
                                  *((_QWORD *)v146 + 57),
                                  v145,
                                  v144,
                                  0x119u,
                                  (unsigned __int64)a3,
                                  a4) )
            {
              goto LABEL_445;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v253, (__int64 *)hWnd + 13);
            v87 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x119u, 0, 0, 0LL, 1, 1);
            v44 = v253;
          }
          else
          {
            if ( v6 != 282 || (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
            {
              goto LABEL_445;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v256, (__int64 *)hWnd + 13);
            v87 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x11Au, 0, 0, 0LL, 1, 1);
            v44 = v256;
          }
          goto LABEL_439;
        }
        if ( a3 == (HWND)0xFFFF )
        {
          goto LABEL_445;
        }
        v132 = a4;
        v133 = (__int64)a3;
        v134 = 258LL;
        goto LABEL_288;
      }
      v148 = PtiCurrent();
      *(_DWORD *)(*((_QWORD *)v148 + 58) + 556LL) &= 0xFFFFFFF3;
      if ( a3 == (HWND)13 && (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0x20) != 0 )
      {
        v132 = 0LL;
        v134 = 274LL;
        v133 = 61728LL;
LABEL_288:
        v135 = hWnd;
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
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v253, (__int64)v148, (__int64 *)hWnd + 13);
          goto LABEL_381;
        }
        v149 = *(__int64 **)(*((_QWORD *)v148 + 58) + 144LL);
        if ( v149 && (unsigned int)IsImmersiveApplicationBandId(*(_DWORD *)(v149[5] + 236)) )
        {
          PostIAMShellHookMessage(0x21u, *v149);
          goto LABEL_445;
        }
        v150 = *(const struct tagWND **)(*((_QWORD *)v148 + 58) + 144LL);
        if ( v150 && (*((_DWORD *)v150 + 95) & 0x40000000) != 0 )
        {
          CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v150, v8, (__int64)v149, v147);
          if ( (unsigned int)CoreWindowProp::IsComponent(
                               *(const struct tagWND **)(*((_QWORD *)v148 + 58) + 144LL),
                               v152,
                               v153,
                               v154) )
          {
            CompositionInputWindowUIOwner = CoreWindowProp::GetTopLevelHostForComponent(
                                              *(const struct tagWND **)(*((_QWORD *)v148 + 58) + 144LL),
                                              v8,
                                              v155,
                                              v156);
          }
          if ( CompositionInputWindowUIOwner )
          {
            v157 = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
            v158 = v157;
            if ( v157 )
            {
              Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
                BugCheckParameter3,
                (__int64)v148,
                v157);
              xxxForceForegroundWindowNoRestoreFocus(v158, 0);
              if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v159) )
              {
                PostMessage(v158, 274LL, 61696LL, 32LL);
              }
              Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
                BugCheckParameter3,
                v160);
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
      v189 = v6 - 309;
      if ( v189 )
      {
        v190 = v189 - 1;
        if ( !v190 )
        {
          goto LABEL_355;
        }
        v191 = v190 - 1;
        if ( v191 )
        {
          if ( v191 != 1 )
          {
            goto LABEL_445;
          }
          goto LABEL_355;
        }
        v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 21040);
        if ( *(_WORD *)(v9 + 6996) < 8u
          || (v192 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 21040),
              v193 = *(_DWORD *)(v192 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v192, v194, v195, v196) + 21040),
              v193 != *(_DWORD *)(v9 + 4568))
          || (v197 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 21040),
              v198 = *(_DWORD *)(v197 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v197, v199, v200, v201) + 21040),
              v198 == *(_DWORD *)(v9 + 4588)) )
        {
          UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
          GreSetBkColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4648LL));
          v207 = W32GetUserSessionState(v204, v203, v205, v206);
          GreSetTextColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(v207 + 21040) + 4628LL));
          v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v209, v208, v210, v211) + 21040) + 4944LL);
          goto LABEL_436;
        }
        v165 = 4648LL;
        v167 = 4856LL;
      }
      else
      {
        v165 = 4628LL;
        v167 = 4816LL;
      }
      v166 = 4640LL;
      goto LABEL_363;
    }
    if ( v6 == 308 )
    {
LABEL_319:
      v165 = 4588LL;
      v166 = 4600LL;
      v167 = 4736LL;
LABEL_363:
      v212 = W32GetUserSessionState(v9, v8, v10, v11);
      GreSetBkColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(v212 + 21040) + v165));
      v217 = W32GetUserSessionState(v214, v213, v215, v216);
      GreSetTextColor((__int64)a3, *(_DWORD *)(*(_QWORD *)(v217 + 21040) + v166));
      v18 = *(_QWORD *)(v167 + *(_QWORD *)(W32GetUserSessionState(v219, v218, v220, v221) + 21040));
      goto LABEL_436;
    }
    v161 = v6 - 295;
    if ( v161 )
    {
      v162 = v161 - 1;
      if ( v162 )
      {
        v163 = v162 - 1;
        if ( !v163 )
        {
          v168 = *(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v8);
          return v168 & 4 | ((((unsigned __int64)v168 >> 2) | v168 & 0x40) >> 5);
        }
        v164 = v163 - 9;
        if ( v164 )
        {
          if ( v164 != 1 )
          {
            goto LABEL_445;
          }
          goto LABEL_319;
        }
LABEL_355:
        v165 = 4628LL;
        v166 = 4600LL;
        v167 = 4816LL;
        goto LABEL_363;
      }
      updated = xxxDWP_UpdateUIState((struct tagWND **)hWnd, (__int64)a3, a4, v11);
LABEL_389:
      v18 = updated;
      goto LABEL_436;
    }
    BugCheckParameter3[0] = (unsigned __int16)a3;
    v170 = WORD1(a3);
    BytesInMultiByteString = WORD1(a3);
    if ( (WORD1(a3) & 0xFFF8) != 0 || (unsigned __int16)a3 > 3u || a4 )
    {
      goto LABEL_445;
    }
    if ( (_WORD)a3 == 3 )
    {
      v171 = 0;
      v172 = *(_DWORD **)(W32GetUserSessionState(3LL, v8, v10, v11) + 21040);
      if ( (*v172 & 0x80u) == 0 )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v172, v8, v173, v174) + 21040);
        if ( (*(_DWORD *)(v8 + 7004) & 0x20) == 0 )
        {
          v8 = *(_QWORD *)(W32GetUserSessionState(v175, v8, v176, v177) + 21040);
          if ( *(int *)(v8 + 7004) < 0 && (GetAppCompatFlags2(1024LL, v8) & 2) == 0 )
          {
            v181 = ((**(_DWORD **)(W32GetUserSessionState(v178, v8, v179, v180) + 21040) & 0x40) != 0) + 1;
            v171 = 3;
            goto LABEL_339;
          }
        }
      }
    }
    else
    {
      v182 = *(_DWORD **)(W32GetUserSessionState((unsigned __int16)a3, v8, v10, v11) + 21040);
      if ( (*v182 & 0x80u) != 0
        || (v185 = *(_QWORD *)(W32GetUserSessionState(v182, v8, v183, v184) + 21040),
            (*(_DWORD *)(v185 + 7004) & 0x20) != 0)
        || *(int *)(*(_QWORD *)(W32GetUserSessionState(v185, v8, v186, v187) + 21040) + 7004LL) >= 0
        || (GetAppCompatFlags2(1024LL, v8) & 2) != 0 )
      {
        LOWORD(v170) = WORD1(a3) & 0xFFFC;
        BytesInMultiByteString = v170;
      }
      v171 = BytesInMultiByteString;
    }
    v181 = BugCheckParameter3[0];
LABEL_339:
    if ( !v171 )
    {
      goto LABEL_445;
    }
    if ( (v171 & 1) != 0 )
    {
      v8 = (v181 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL) >> 7);
    }
    else
    {
      v8 = 0LL;
    }
    if ( (v171 & 2) != 0 )
    {
      v8 = (v181 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL) >> 6) & 1 | (unsigned int)v8;
    }
    if ( (v171 & 4) != 0 )
    {
      v8 = (v181 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 27LL) >> 2) & 1 | (unsigned int)v8;
    }
    if ( !(_DWORD)v8 )
    {
      goto LABEL_445;
    }
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) == 0x40 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v253, (__int64 *)hWnd + 13);
      v52 = xxxSendTransformableMessageTimeout(*((struct tagWND **)hWnd + 13), 0x127u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v253, v188);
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
          v54 = v6 - 70;
          if ( !v54 )
          {
            if ( (*(_DWORD *)(a4 + 32) & 1) == 0 )
            {
              xxxAdjustSize((struct tagWND *)hWnd, (int *)(a4 + 24), (int *)(a4 + 28));
            }
            goto LABEL_445;
          }
          v55 = v54 - 1;
          if ( !v55 )
          {
            xxxHandleWindowPosChanged((struct tagWND *)hWnd, a4);
            goto LABEL_445;
          }
          v56 = v55 - 2;
          if ( v56 )
          {
            v57 = v56 - 4;
            if ( !v57 )
            {
              GetContextHelpId((__int64)hWnd);
              xxxSendHelpMessage((struct tagWND *)hWnd);
              goto LABEL_445;
            }
            if ( v57 != 2 || !ValidateHwnd((__int64)a3) )
            {
              goto LABEL_445;
            }
            goto LABEL_373;
          }
          LODWORD(v245) = 0;
          Icon = (__int64)SfnCOPYGLOBALDATA(0LL, 0LL, (__int64)a3, (char *)a4, 0LL, 0LL, v245, 0LL);
LABEL_125:
          v52 = Icon;
          goto LABEL_394;
        }
        v60 = *((_QWORD *)PtiCurrent() + 58);
        v63 = *(HWND *)(v60 + 136);
        if ( !v63
          || v63 == hWnd
          || (v64 = *((_QWORD *)hWnd + 17),
              **(_WORD **)(v64 + 8) == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v60, v59, v61, v62) + 21040) + 904LL)) )
        {
          v67 = 256;
          if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
          {
            v68 = PtiCurrent();
            if ( v68 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v70, v69, v71, v72) + 20072)
              || (v73 = PtiCurrent(), (unsigned __int8)IsKeyboardDelegationTarget((__int64)v73)) )
            {
              v67 = 0;
            }
          }
          ProcessWindowStation = GetProcessWindowStation(0LL);
          if ( !xxxActivateKeyboardLayout(ProcessWindowStation, a4, v67, (__int64)hWnd) )
          {
            UserSetLastError(1457);
          }
          goto LABEL_445;
        }
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v63);
        v65 = 80;
        v66 = (struct tagWND *)v63;
LABEL_112:
        xxxSendTransformableMessageTimeout(v66, v65, 0, 0, 0LL, 1, 1);
LABEL_40:
        v34 = BugCheckParameter3;
LABEL_382:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v34, v33);
        goto LABEL_445;
      }
      if ( v6 == 81 )
      {
        v88 = BuildHwndList(*((struct tagWND **)hWnd + 14), 2LL, 0LL, 1LL);
        v91 = v88;
        if ( v88 )
        {
          v92 = (_QWORD *)((char *)v88 + 32);
          v93 = *((_QWORD *)v88 + 4);
          if ( v93 != 1 )
          {
            do
            {
              v94 = HMValidateHandleNoSecure(v93, 1);
              BugCheckParameter3[0] = v94;
              if ( v94 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v250, v94);
                xxxSendTransformableMessageTimeout((struct tagWND *)BugCheckParameter3[0], 0x51u, 0, 0, 0LL, 1, 1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v250, v95);
              }
              v93 = *++v92;
            }
            while ( *v92 != 1LL );
          }
          FreeHwndList(v91, v8, v89, v90);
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
          v52 = 2LL - ((*(_BYTE *)(*((_QWORD *)hWnd + 5) + 19LL) & 0x20) != 0);
LABEL_394:
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v8);
          return v52;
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
          v77 = PtiCurrent();
          if ( (unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v77 + 58) + 144LL), (__int64)hWnd) )
          {
            if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(
                                 v78,
                                 v8,
                                 v79,
                                 v80)
              && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v82, v81, v83, v84) )
            {
              xxxClientDoScrollMenu(*(_QWORD *)hWnd, v81, NCHit - 6, a4);
            }
            else
            {
              xxxDoScrollMenu((struct tagWND *)hWnd, v81, NCHit - 6, a4);
            }
          }
          goto LABEL_445;
        }
        v76 = hWnd + 10;
        if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64 *)hWnd + 13);
          v65 = 123;
          v66 = (struct tagWND *)*((_QWORD *)hWnd + 13);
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
        v120 = (*(_BYTE *)(*(_QWORD *)v76 + 31LL) & 0x21) != 0 ? 61728 : 61488;
LABEL_406:
        SysMenu = xxxGetSysMenu((struct tagWND *)hWnd, 1LL);
        v252 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v251, SysMenu);
        if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v251) )
        {
          if ( IsInsideUserApiHook(v224, v8, v225, v226) )
          {
            v227 = v252;
            if ( !v252 )
            {
              v227 = (_QWORD *)*v251[0];
            }
            MNClearCachedPopupSizes(v227);
          }
          v228 = v252;
          if ( !v252 )
          {
            v228 = (_QWORD *)*v251[0];
          }
          SetMenuDefaultItem(v228, v120, 0);
          PostShellHookMessagesEx((LastWokenThread *)9, *(_QWORD *)hWnd, v229, v230);
          Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v253, (__int64)v251);
          if ( a4 == 0xFFFFFFFF )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v232, v231, v233, v234) + 21040) + 2120LL) & 8) != 0 )
            {
              *(_OWORD *)((char *)v257 + 4) = 0LL;
              LODWORD(v257[0]) = 20;
              if ( (unsigned int)xxxSendMinRectMessages((__int64 *)hWnd, (__int64)v257 + 4) )
              {
                xxxTrackPopupMenuEx(v251, 0x240u, SHIDWORD(v257[0]), v257[1], (__int64)hWnd, (__int64)v257);
              }
            }
          }
          else
          {
            xxxTrackPopupMenuEx(v251, 0x202u, (__int16)a4, SWORD1(a4), (__int64)hWnd, 0LL);
          }
          Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v253);
        }
        goto LABEL_445;
      }
      v85 = hWnd + 26;
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0xC0) != 0x40 )
      {
        v85 = hWnd + 30;
      }
      v86 = *(struct tagWND **)v85;
      if ( !v86 || v86 == (struct tagWND *)GetThreadDesktopWindow(0LL, v8) )
      {
        goto LABEL_445;
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v250, (__int64)v86);
      v87 = xxxSendTransformableMessageTimeout(v86, 0x53u, 0, 0, 0LL, 1, 1);
      v44 = v250;
LABEL_439:
      v18 = v87;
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
      v96 = v6 - 129;
      if ( v96 )
      {
        v97 = v96 - 2;
        if ( !v97 )
        {
          xxxCalcClientRect((struct tagWND *)hWnd, (_DWORD *)a4, 0);
          goto LABEL_445;
        }
        v98 = v97 - 1;
        if ( !v98 )
        {
          v53 = FindNCHit((__int64)hWnd, a4);
          goto LABEL_167;
        }
        v99 = v98 - 1;
        if ( !v99 )
        {
          SetOrClrWF(1, (struct tagWND *)hWnd, 0x180u, 1);
          v102 = (Gre::Base *)_GetDCEx(hWnd, (HRGN)a3, 0x50481u);
          v105 = 0;
          if ( v102 )
          {
            v106 = *((_QWORD *)hWnd + 5);
            if ( (*(_BYTE *)(v106 + 16) & 0x40) != 0 )
            {
              v105 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(
                                                                                 v106,
                                                                                 v101,
                                                                                 v103,
                                                                                 v104)
                                                                             + 20056);
            }
            xxxDrawWindowFrame((struct tagWND *)hWnd, v102, v105);
            _ReleaseDC((HWND)v102, v107);
          }
          SetOrClrWF(0, (struct tagWND *)hWnd, 0x180u, 1);
          goto LABEL_445;
        }
        if ( v99 == 1 )
        {
          xxxDWP_DoNCActivate((struct tagWND *)hWnd, (_WORD)a3 != 0, a4);
          v100 = 1LL;
LABEL_199:
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v8);
          return v100;
        }
LABEL_445:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v8);
        return 0LL;
      }
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 30LL) & 0x30) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v108 = 0;
          v100 = 1LL;
        }
        else
        {
          v100 = 1LL;
          v108 = 1;
        }
        v109 = &WPP_RECORDER_INITIALIZED;
        v247 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v108 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v110 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8, v10, v11);
          WPP_RECORDER_AND_TRACE_SF_qDll(
            WPP_GLOBAL_Control->Logger,
            v108,
            v247,
            *(void **)(v110 + 70528),
            v243,
            v244,
            v245,
            v246);
        }
        if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(
                             v109,
                             v8,
                             v10,
                             v11)
          && Scrollbar::NonClient::UserModeSupportsUserModeScrollBars(v112, v111, v113, v114) )
        {
          inited = xxxClientInitPSBInfo(*(_QWORD *)hWnd, v115);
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
        v100 = 1LL;
      }
LABEL_186:
      if ( a4 )
      {
        v250[0] = a4 + 80;
        if ( !*((_QWORD *)hWnd + 3) || !v250[0] || !*(_QWORD *)(v250[0] + 8) )
        {
          *(_DWORD *)(*((_QWORD *)hWnd + 5) + 184LL) = 0;
          goto LABEL_199;
        }
        if ( *(int *)(v250[0] + 4) < 0 && *(_DWORD *)v250[0] && **(_BYTE **)(v250[0] + 8) == 0xFF
          || *(int *)(v250[0] + 4) >= 0 && *(_DWORD *)v250[0] >= 2u && **(_WORD **)(v250[0] + 8) == 0xFFFF )
        {
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v8);
          return 1LL;
        }
      }
      SetOrClrWF(1, (struct tagWND *)hWnd, 0x202u, 1);
      TitleBarInfo = DefSetText((__int64 *)hWnd, (unsigned int *)(a4 + 80));
      goto LABEL_435;
    }
    if ( v6 == 161 || v6 == 162 || v6 == 163 )
    {
      xxxDWP_NCMouse((struct tagWND *)hWnd, v6, (unsigned int)a3, a4);
      goto LABEL_445;
    }
    if ( v6 != 164 )
    {
      goto LABEL_445;
    }
    memset(v254, 0, sizeof(v254));
    v255 = 0LL;
    v117 = PtiCurrent();
    v118 = FindNCHit((__int64)hWnd, a4);
    if ( (unsigned int)(v118 - 6) <= 1 )
    {
      if ( !(unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v117 + 58) + 144LL), (__int64)hWnd) )
      {
        goto LABEL_445;
      }
    }
    else if ( (unsigned int)(v118 - 2) > 1 || hWnd != *(HWND *)(*((_QWORD *)v117 + 58) + 144LL) )
    {
      goto LABEL_445;
    }
    xxxSetCapture((__int64)hWnd);
    while ( 1 )
    {
      LODWORD(v243) = 1;
      if ( (unsigned int)xxxInternalGetMessage(v254, 0LL, 0x200u, 0x20Eu, v243, 0) )
      {
        if ( DWORD2(v254[0]) == 517 )
        {
          break;
        }
      }
      if ( hWnd != *(HWND *)(*((_QWORD *)v117 + 58) + 128LL) || !(unsigned int)xxxSleepThread2(6u, 0, 1, 0, 0LL) )
      {
        goto LABEL_445;
      }
    }
    xxxReleaseCapture();
    v119 = FindNCHit((__int64)hWnd, WORD2(v255) | (WORD4(v255) << 16));
    if ( ((v119 - 2) & 0xFFFFFFFA) != 0 )
    {
      goto LABEL_445;
    }
    v76 = hWnd + 10;
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 232LL) & 0x40) != 0 )
    {
      if ( v119 == 2 )
      {
        goto LABEL_405;
      }
      if ( v119 == 3 )
      {
LABEL_221:
        v120 = 61536;
        goto LABEL_406;
      }
    }
LABEL_364:
    xxxSendTransformableMessageTimeout((struct tagWND *)hWnd, 0x7Bu, 0, 0, 0LL, 1, 0);
    goto LABEL_445;
  }
  if ( v6 == 59 )
  {
    v53 = xxxClientShutdown((__int64)hWnd, (int)a3);
LABEL_167:
    v100 = v53;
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
          v12 = v6 - 6;
          if ( v12 )
          {
            v13 = v12 - 5;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( !v14 )
              {
                v28 = DefSetText((__int64 *)hWnd, (unsigned int *)a4);
                v18 = v28;
                if ( v28 )
                {
                  xxxRedrawTitle(hWnd, 8LL, v29, v30);
                  xxxWindowEvent(0x800Cu, (__int64 *)hWnd, 0, 0, 0);
                }
                goto LABEL_436;
              }
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  v16 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 184LL);
                  if ( v16 )
                  {
                    BytesInMultiByteString = 0;
                    if ( a4 )
                    {
                      RtlUnicodeToMultiByteSize(&BytesInMultiByteString, *((PCWCH *)hWnd + 23), v16);
                      v17 = BytesInMultiByteString;
                    }
                    else
                    {
                      v17 = v16 >> 1;
                      BytesInMultiByteString = v17;
                    }
                    v18 = v17;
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
                v20 = *(_DWORD *)(*((_QWORD *)hWnd + 5) + 184LL);
                if ( v20 )
                {
                  v21 = *(_DWORD *)(a4 + 4);
                  if ( v21 >= 0 )
                  {
                    *(_OWORD *)BugCheckParameter3 = 0LL;
                    v25 = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                            (tagWND::ProtectedLargeUnicodeStringWNDstrName *)(hWnd + 46),
                            (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
                    v24 = TextCopy((__int64)v25, *(char **)(a4 + 8), (unsigned int)a3);
                    v22 = 2 * v24;
                  }
                  else
                  {
                    v22 = WCSToMBEx(
                            0,
                            *((WCHAR **)hWnd + 23),
                            v20 >> 1,
                            (PCHAR *)(a4 + 8),
                            (v21 & 0x7FFFFFFFu) - 1,
                            v244);
                    v24 = v22;
                    *(_BYTE *)(v22 + *(_QWORD *)(a4 + 8)) = 0;
                  }
                  *(_DWORD *)a4 = v22;
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v23);
                  return v24;
                }
                v27 = *(_WORD **)(a4 + 8);
                if ( *(int *)(a4 + 4) >= 0 )
                {
                  *v27 = 0;
                }
                else
                {
                  *(_BYTE *)v27 = 0;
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
          v31 = *((_QWORD *)hWnd + 2);
          v32 = *(struct tagWND **)(v31 + 1648);
          if ( !v32 )
          {
            goto LABEL_445;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
            BugCheckParameter3,
            *(_QWORD *)(v31 + 1648));
          xxxSendNotifyMessage(v32, 0x349u, (unsigned __int64)a3, 0LL, 0);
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
          v35 = *(_BYTE *)(v8 + 31);
          if ( (v35 & 0xC0) != 0x80 && (v35 & 0xC0) != 0xC0 && !*((_QWORD *)hWnd + 15) )
          {
            goto LABEL_445;
          }
          if ( a3 )
          {
            if ( (v35 & 0x10) != 0 || (*(_BYTE *)(v8 + 17) & 0x40) == 0 )
            {
              goto LABEL_445;
            }
          }
          else if ( (v35 & 0x10) == 0 )
          {
            goto LABEL_445;
          }
          SetOrClrWF(0, (struct tagWND *)hWnd, 0x140u, 1);
          if ( !a3 )
          {
            SetOrClrWF(1, (struct tagWND *)hWnd, 0x140u, 1);
          }
          v40 = W32GetUserSessionState(v37, v36, v38, v39);
          xxxShowWindowEx((const struct tagWND *)hWnd, a3 != 0LL ? 4 : 0, *(_DWORD *)(v40 + 68144) & 0x10000);
          goto LABEL_445;
        }
LABEL_66:
        TitleBarInfo = xxxDWP_EraseBkgnd((const struct tagWND *)hWnd, v6, (HDC)a3, v11);
LABEL_435:
        v18 = TitleBarInfo;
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
        DWP_DrawItem((struct tagDRAWITEMSTRUCT *)a4, v8, v10, v11);
        goto LABEL_445;
      case 0x1Fu:
        xxxDWP_DoCancelMode((struct tagWND *)hWnd);
        goto LABEL_445;
      case 0x20u:
        TitleBarInfo = xxxDWP_SetCursor((struct tagWND *)hWnd, a3, (unsigned int)(__int16)a4, WORD1(a4));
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
      v42 = (struct tagWND *)*((_QWORD *)hWnd + 13);
    }
    else
    {
      v42 = 0LL;
    }
    if ( !v42 )
    {
LABEL_74:
      if ( (_DWORD)a4 == 33619970 )
      {
        v18 = 3LL;
      }
      else
      {
        v18 = 1LL;
      }
      goto LABEL_436;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v42);
    v18 = xxxSendTransformableMessageTimeout(v42, 0x21u, 0, 0, 0LL, 1, 1);
    v44 = BugCheckParameter3;
    if ( !v18 )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v43);
      goto LABEL_74;
    }
LABEL_440:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v44, v43);
    goto LABEL_436;
  }
  v45 = v6 - 46;
  if ( !v45 || (v46 = v45 - 1) == 0 )
  {
    v18 = -1LL;
    goto LABEL_436;
  }
  v47 = v46 - 3;
  if ( !v47 )
  {
    v52 = (int)DWP_SetHotKey((struct tagWND *)hWnd, (unsigned int)a3, v10, v11);
    goto LABEL_394;
  }
  v48 = v47 - 1;
  if ( v48 )
  {
    if ( v48 != 2 )
    {
      goto LABEL_445;
    }
    v18 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)hWnd + 5) + 16LL) >> 6) & 1;
LABEL_436:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v8);
    return v18;
  }
  v49 = HotKeyHelper((struct tagWND *)hWnd, v8, v10, v11);
  v51 = 0;
  if ( *v49 )
  {
    v51 = *((_DWORD *)*v49 + 2);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v251, v50);
  return v51;
}
