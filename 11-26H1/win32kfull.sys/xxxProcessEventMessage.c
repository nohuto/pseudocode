/*
 * XREFs of xxxProcessEventMessage
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _PostThreadMessage
 *     _PostTransformableMessage
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     PostMousePointerLeaveAndCleanup
 *     PostShellHookMessagesEx
 *     SetWakeBit
 *     xxxCancelMouseMoveTracking
 *     xxxClientBroadcastThemeChange
 *     xxxClientUpdateDpi
 *     xxxDestroyWindow
 *     xxxDoDeferredPointerActivate
 *     xxxProcessAsyncSendMessage
 *     xxxProcessNotifyWinEvent
 *     xxxProcessSetWindowPosEvent
 *     xxxProcessTSFEvent
 *     xxxSendMessage
 *     xxxSoundSentry
 */

struct tagTHREADINFO *__fastcall xxxProcessEventMessage(ULONG_PTR a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  struct tagQMSG *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ecx
  _QWORD *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  struct tagWND *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rax
  const struct tagWND *v22; // rbx
  struct tagWND *v23; // rax
  struct tagWND *v24; // rbx
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  _QWORD *v33; // rsi
  struct tagQ **v34; // rcx
  unsigned __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // esi
  int v39; // ebx
  __int64 UserSessionState; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rax
  HWND v47; // rsi
  __int64 v48; // rax
  __int64 v49; // rbx
  int v50; // r8d
  unsigned int v51; // edx
  __int64 v52; // rax
  int v53; // ecx
  __int64 v54; // rcx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  __int64 v59; // rax
  __int64 v60; // rbx
  struct tagWND *v61; // rax
  __int64 v62; // r8
  __int64 v63; // r9
  struct tagQMSG *v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  struct tagWND *v72; // rbx
  __int64 v73; // r8
  __int64 v74; // r9
  int v75; // ecx
  int v76; // ecx
  int v77; // ecx
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  __int64 v81; // rax
  MoveSizeApi *v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rax
  WindowActions *v85; // rbx
  _OWORD *v86; // rcx
  struct tagWND *v87; // rdx
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  struct _WINDOW_ACTION *v93; // r9
  __int64 v94; // rax
  struct tagWND *v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r9
  int v99; // r14d
  __int64 v100; // rax
  struct tagWND *v101; // rdi
  __int64 v102; // rcx
  __int64 v103; // rbx
  __int64 v104; // rdx
  struct tagTHREADINFO *result; // rax
  _QWORD v106[4]; // [rsp+40h] [rbp-89h] BYREF
  _OWORD v107[6]; // [rsp+60h] [rbp-69h] BYREF
  ULONG_PTR BugCheckParameter3[6]; // [rsp+C0h] [rbp-9h] BYREF

  v4 = PtiCurrent();
  v106[0] = *((_QWORD *)v4 + 47);
  *((_QWORD *)v4 + 47) = v106;
  v8 = *(_DWORD *)(a2 + 96);
  v9 = *(_QWORD **)(a1 + 464);
  v106[2] = CleanEventMessage;
  v106[1] = a2;
  if ( v8 > 16 )
  {
    if ( v8 <= 24 )
    {
      if ( v8 == 24 )
      {
        xxxClientUpdateDpi(*(_DWORD *)(a2 + 32), (__int64)v5);
        goto LABEL_121;
      }
      v53 = v8 - 17;
      if ( !v53 )
      {
        v71 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v72 = (struct tagWND *)v71;
        if ( !v71 )
        {
          goto LABEL_121;
        }
        Win32HM_LockIntoThread<0>(a1, v71, BugCheckParameter3);
        xxxArrangeWindow(v72, (const struct tagWND *)*(unsigned int *)(a2 + 32), v73, v74);
        goto LABEL_23;
      }
      v54 = (unsigned int)(v53 - 1);
      if ( !(_DWORD)v54 )
      {
        if ( v9
          && v9[17]
          && (v9 == *(_QWORD **)(W32GetUserSessionState(v54, v5, v6, v7) + 20056)
           || (unsigned __int8)IsKeyboardDelegationTarget(a1))
          && (*(_DWORD *)(W32GetUserSessionState(v68, v67, v69, v70) + 68152) & 0x80u) == 0 )
        {
          xxxApplyGlobalInputSettings();
        }
        goto LABEL_121;
      }
      v55 = v54 - 1;
      if ( !v55 )
      {
        if ( *(_DWORD *)(a2 + 24) == 809 )
        {
          PostThreadMessage((struct tagTHREADINFO *)a1, 0x329u, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
        }
        else
        {
          xxxSendShutdownData(*(HWND *)(a2 + 40), *(_QWORD *)(a2 + 32));
        }
        goto LABEL_121;
      }
      v56 = v55 - 1;
      if ( v56 )
      {
        v57 = v56 - 1;
        if ( !v57 )
        {
          v60 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 40), 1);
          v61 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
          PostMousePointerLeaveAndCleanup(v60, v61, v62, v63);
          goto LABEL_121;
        }
        v58 = v57 - 1;
        if ( !v58 )
        {
          CRecalcProp::s_xxxProcessRecalcSignal(*(_DWORD *)(a2 + 32), *(HWND *)(a2 + 16), v6, v7);
          goto LABEL_121;
        }
        if ( v58 != 1 )
        {
          goto LABEL_121;
        }
        v59 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v49 = v59;
        if ( !v59 )
        {
          goto LABEL_121;
        }
        Win32HM_LockIntoThread<0>(a1, v59, BugCheckParameter3);
        v50 = *(_DWORD *)(a2 + 40);
        v51 = *(_DWORD *)(a2 + 32);
        goto LABEL_65;
      }
      xxxDoDeferredPointerActivate(a2);
LABEL_84:
      CleanEventMessage((struct tagQMSG *)a2, v64, v65, v66);
      goto LABEL_121;
    }
    v75 = v8 - 25;
    if ( !v75 )
    {
      xxxClientBroadcastThemeChange(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
      goto LABEL_121;
    }
    v76 = v75 - 1;
    if ( !v76 )
    {
      if ( *(_DWORD *)(a2 + 40) )
      {
        xxxTooltipCallback(0, 0LL, 0LL);
      }
      else
      {
        v99 = *(_DWORD *)(a2 + 32);
        v100 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v101 = (struct tagWND *)v100;
        if ( v100 )
        {
          v102 = *(_QWORD *)(v100 + 16);
          v103 = *(_QWORD *)(v102 + 488);
          if ( *(_QWORD *)(v103 + 192) == v100 && *(_DWORD *)(v103 + 200) == v99 )
          {
            Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(
              BugCheckParameter3,
              *(void **)(v102 + 488));
            xxxCreateTooltip((struct tagDESKTOP *)v103, v101, v99);
            if ( BugCheckParameter3[2] != -1LL )
            {
              PopAndFreeW32ThreadLock((__int64)BugCheckParameter3, v104);
            }
          }
        }
      }
      goto LABEL_121;
    }
    v77 = v76 - 1;
    if ( !v77 )
    {
      ShellWindowPos::xxxProcessPositionEvent((ShellWindowPos *)a2, v5);
      goto LABEL_121;
    }
    v78 = v77 - 1;
    if ( !v78 )
    {
      AdvancedWindowPos::xxxProcessAsyncWindowAction(*(AdvancedWindowPos **)(a2 + 16), *(_DWORD **)(a2 + 40));
      goto LABEL_84;
    }
    v79 = v78 - 1;
    if ( !v79 )
    {
      v94 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v95 = (struct tagWND *)v94;
      if ( !v94 )
      {
        goto LABEL_121;
      }
      Win32HM_LockIntoThread<0>(a1, v94, BugCheckParameter3);
      xxxDeliverRestoreFocusMessage(v95, v96, v97, v98);
      goto LABEL_23;
    }
    v80 = v79 - 2;
    if ( v80 )
    {
      if ( v80 != 1 )
      {
        goto LABEL_121;
      }
      v81 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v82 = (MoveSizeApi *)v81;
      if ( !v81 )
      {
        goto LABEL_84;
      }
      Win32HM_LockIntoThread<0>(a1, v81, BugCheckParameter3);
      MoveSizeApi::xxxProcessEnterMoveSizeRequest(v82, *(struct tagWND **)(a2 + 32));
    }
    else
    {
      v84 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v85 = (WindowActions *)v84;
      if ( !v84 )
      {
        goto LABEL_84;
      }
      Win32HM_LockIntoThread<0>(a1, v84, BugCheckParameter3);
      v86 = *(_OWORD **)(a2 + 40);
      v87 = *(struct tagWND **)(a2 + 32);
      v88 = v86[1];
      v107[0] = *v86;
      v89 = v86[2];
      v107[1] = v88;
      v90 = v86[3];
      v107[2] = v89;
      v91 = v86[4];
      v107[3] = v90;
      v92 = v86[5];
      v107[4] = v91;
      v107[5] = v92;
      WindowActions::xxxApplyActionAsync(v85, v87, (struct CMonitorTopology *)v107, v93);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v83);
    goto LABEL_84;
  }
  if ( v8 == 16 )
  {
    v52 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v49 = v52;
    if ( !v52 || (*(_BYTE *)(*(_QWORD *)(v52 + 40) + 31LL) & 1) == 0 )
    {
      goto LABEL_121;
    }
    Win32HM_LockIntoThread<0>(a1, v52, BugCheckParameter3);
    v51 = 3;
    v50 = 19;
    goto LABEL_65;
  }
  if ( v8 > 8 )
  {
    v27 = v8 - 9;
    if ( !v27 )
    {
      xxxProcessAsyncSendMessage(
        *(_QWORD *)(a2 + 16),
        *(unsigned int *)(a2 + 24),
        *(_QWORD *)(a2 + 32),
        (__int128 **)(a2 + 40));
      goto LABEL_121;
    }
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( !v29 )
      {
        v45 = *(_QWORD *)(a1 + 488);
        v46 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v47 = (HWND)v46;
        if ( ((*(_DWORD *)(v45 + 48) & 0x3C0) == 0
           || **(_QWORD **)(v45 + 192) != *(_QWORD *)(a2 + 16)
           || *(_DWORD *)(v45 + 200) != *(_DWORD *)(a2 + 32))
          && v46 )
        {
          Win32HM_LockIntoThread<0>(a1, v46, BugCheckParameter3);
          xxxCancelMouseMoveTracking(*(_DWORD *)(a2 + 24), v47, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 40));
          goto LABEL_23;
        }
        goto LABEL_121;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)BugCheckParameter3);
        v44 = *(_QWORD *)(a2 + 40);
        if ( *(_DWORD *)(v44 + 24) )
        {
          xxxProcessTSFEvent((struct tagNOTIFY *)v44, v41, v42, v43);
        }
        else
        {
          xxxProcessNotifyWinEvent(v44);
        }
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)BugCheckParameter3);
        goto LABEL_121;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        if ( ((*(_DWORD *)(a1 + 712) | *(_DWORD *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x800) != 0 )
        {
          xxxCallHook(*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 10LL);
        }
        PostShellHookMessagesEx((LastWokenThread *)*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40), v6, v7);
        goto LABEL_121;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        if ( v32 != 1 )
        {
          goto LABEL_121;
        }
        v33 = (_QWORD *)v9[17];
        if ( !v33 )
        {
          v33 = (_QWORD *)v9[18];
          if ( !v33 )
          {
            goto LABEL_121;
          }
        }
        v34 = (struct tagQ **)v33[2];
        if ( (struct tagQ **)a1 != v34 )
        {
          PostEventMessageEx(
            (struct tagTHREADINFO *)v34,
            v34[58],
            15LL,
            0LL,
            0,
            0LL,
            *(_QWORD *)(a2 + 40),
            (ULONG *)(a2 + 144));
          goto LABEL_121;
        }
        v35 = (unsigned __int64)(unsigned __int16)(*(_WORD *)(a2 + 40) - 165) << 16;
        *(_QWORD *)(a2 + 40) = v35 | (unsigned __int16)GetMouseKeyFlags((__int64)v34[58]);
        tagTHREADINFO::UpdateInputSource(a1, a2 + 144);
        Win32HM_LockIntoThread<0>(a1, (__int64)v33, BugCheckParameter3);
        xxxSendMessage(v33, 793LL, *v33, *(_QWORD *)(a2 + 40));
        goto LABEL_23;
      }
      v36 = *(_DWORD *)(a2 + 24);
      v37 = 5LL;
      if ( v36 == 5 )
      {
        v38 = *(_DWORD *)(a2 + 40);
        v36 = *(_DWORD *)(a2 + 32);
        if ( v38 > 5 )
        {
          v38 = 5;
        }
        if ( !v38 )
        {
          goto LABEL_48;
        }
      }
      else
      {
        v38 = 1;
      }
      v39 = (unsigned __int16)v36 | 0x10000;
      do
      {
        UserSessionState = W32GetUserSessionState(v37, v5, v6, v7);
        CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 71816), v39);
        --v38;
      }
      while ( v38 );
LABEL_48:
      xxxSoundSentry(v37, (__int64)v5, v6, v7);
      goto LABEL_121;
    }
    v48 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v49 = v48;
    if ( !v48 )
    {
      goto LABEL_121;
    }
    Win32HM_LockIntoThread<0>(a1, v48, BugCheckParameter3);
    if ( (*(_BYTE *)(*(_QWORD *)(v49 + 40) + 31LL) & 0x10) != 0 )
    {
      goto LABEL_23;
    }
    SetVisible(v49, 1LL);
    if ( (*(_BYTE *)(*(_QWORD *)(v49 + 40) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_23;
    }
    v50 = 1;
    v51 = 7;
LABEL_65:
    xxxMinMaximize(v49, v51, v50);
    goto LABEL_23;
  }
  if ( v8 != 8 )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  v16 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
                  if ( v16 )
                  {
                    PostTransformableMessage(v16, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 1);
                  }
                }
              }
              else
              {
                xxxProcessActivationEvent((const struct tagQMSG *)a2);
              }
            }
            else
            {
              xxxDeactivate(a1, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 72));
            }
          }
          else
          {
            ProcessUpdateKeyStateEvent((__int64)v9, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 32) + 64LL);
          }
        }
        else
        {
          xxxProcessSetWindowPosEvent(*(_QWORD *)(a2 + 32), (__int64)v5, v6, v7);
        }
        goto LABEL_121;
      }
      v17 = v9[16];
      if ( !v17 )
      {
        goto LABEL_121;
      }
      Win32HM_LockIntoThread<0>(a1, v17, BugCheckParameter3);
      xxxSendMessage(v9[16], 31LL, 0LL, 0LL);
      SetWakeBit(a1, 2LL, v18, v19);
    }
    else
    {
      v21 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v22 = (const struct tagWND *)v21;
      if ( !v21 || *(char *)(*(_QWORD *)(v21 + 40) + 20LL) < 0 )
      {
        goto LABEL_121;
      }
      Win32HM_LockIntoThread<0>(a1, v21, BugCheckParameter3);
      xxxProcessShowWindowEvent(v22, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
    }
LABEL_23:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
    goto LABEL_121;
  }
  v23 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 32), 1);
  v24 = v23;
  if ( v23 )
  {
    if ( *(char *)(*((_QWORD *)v23 + 5) + 19LL) < 0 )
    {
      Win32HM_LockIntoThread<0>(a1, (__int64)v23, BugCheckParameter3);
      xxxFreeWindow((struct tagTHREADINFO *)a1, v24, (__int64)BugCheckParameter3, v25);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v26);
    }
    else
    {
      xxxDestroyWindow(v23);
    }
  }
LABEL_121:
  result = PtiCurrent();
  *((_QWORD *)result + 47) = v106[0];
  return result;
}
