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
  int v6; // ecx
  _QWORD *v7; // rbx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  struct tagWND *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  const struct tagWND *v18; // rbx
  struct tagWND *v19; // rax
  struct tagWND *v20; // rbx
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  _QWORD *v28; // rsi
  struct tagQ **v29; // rcx
  unsigned __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // esi
  int v34; // ebx
  __int64 UserSessionState; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  HWND v40; // rsi
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // r8d
  unsigned int v44; // edx
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rcx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // rbx
  struct tagWND *v54; // rax
  struct tagQMSG *v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  struct tagWND *v59; // rbx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  __int64 v66; // rax
  MoveSizeApi *v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rax
  WindowActions *v70; // rbx
  _OWORD *v71; // rcx
  struct tagWND *v72; // rdx
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  struct _WINDOW_ACTION *v78; // r9
  __int64 v79; // rax
  struct tagWND *v80; // rbx
  __int64 v81; // rdx
  int v82; // r14d
  __int64 v83; // rax
  struct tagWND *v84; // rdi
  __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 v87; // rdx
  struct tagTHREADINFO *result; // rax
  _QWORD v89[4]; // [rsp+40h] [rbp-89h] BYREF
  _OWORD v90[6]; // [rsp+60h] [rbp-69h] BYREF
  ULONG_PTR BugCheckParameter3[6]; // [rsp+C0h] [rbp-9h] BYREF

  v4 = PtiCurrent();
  v89[0] = *((_QWORD *)v4 + 47);
  *((_QWORD *)v4 + 47) = v89;
  v6 = *(_DWORD *)(a2 + 96);
  v7 = *(_QWORD **)(a1 + 464);
  v89[2] = CleanEventMessage;
  v89[1] = a2;
  if ( v6 > 16 )
  {
    if ( v6 <= 24 )
    {
      if ( v6 == 24 )
      {
        xxxClientUpdateDpi(*(_DWORD *)(a2 + 32));
        goto LABEL_121;
      }
      v46 = v6 - 17;
      if ( !v46 )
      {
        v58 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v59 = (struct tagWND *)v58;
        if ( !v58 )
        {
          goto LABEL_121;
        }
        Win32HM_LockIntoThread<0>(a1, v58, BugCheckParameter3);
        xxxArrangeWindow(v59, (const struct tagWND *)*(unsigned int *)(a2 + 32));
        goto LABEL_23;
      }
      v47 = (unsigned int)(v46 - 1);
      if ( !(_DWORD)v47 )
      {
        if ( v7
          && v7[17]
          && (v7 == *(_QWORD **)(W32GetUserSessionState(v47, v5) + 20056)
           || (unsigned __int8)IsKeyboardDelegationTarget(a1))
          && (*(_DWORD *)(W32GetUserSessionState(v57, v56) + 68152) & 0x80u) == 0 )
        {
          xxxApplyGlobalInputSettings();
        }
        goto LABEL_121;
      }
      v48 = v47 - 1;
      if ( !v48 )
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
      v49 = v48 - 1;
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( !v50 )
        {
          v53 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 40), 1);
          v54 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
          PostMousePointerLeaveAndCleanup(v53, v54);
          goto LABEL_121;
        }
        v51 = v50 - 1;
        if ( !v51 )
        {
          CRecalcProp::s_xxxProcessRecalcSignal(*(_DWORD *)(a2 + 32), *(HWND *)(a2 + 16));
          goto LABEL_121;
        }
        if ( v51 != 1 )
        {
          goto LABEL_121;
        }
        v52 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v42 = v52;
        if ( !v52 )
        {
          goto LABEL_121;
        }
        Win32HM_LockIntoThread<0>(a1, v52, BugCheckParameter3);
        v43 = *(_DWORD *)(a2 + 40);
        v44 = *(_DWORD *)(a2 + 32);
        goto LABEL_65;
      }
      xxxDoDeferredPointerActivate(a2);
LABEL_84:
      CleanEventMessage((struct tagQMSG *)a2, v55);
      goto LABEL_121;
    }
    v60 = v6 - 25;
    if ( !v60 )
    {
      xxxClientBroadcastThemeChange(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
      goto LABEL_121;
    }
    v61 = v60 - 1;
    if ( !v61 )
    {
      if ( *(_DWORD *)(a2 + 40) )
      {
        xxxTooltipCallback(0, 0LL, 0LL);
      }
      else
      {
        v82 = *(_DWORD *)(a2 + 32);
        v83 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v84 = (struct tagWND *)v83;
        if ( v83 )
        {
          v85 = *(_QWORD *)(v83 + 16);
          v86 = *(_QWORD *)(v85 + 488);
          if ( *(_QWORD *)(v86 + 192) == v83 && *(_DWORD *)(v86 + 200) == v82 )
          {
            Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(
              BugCheckParameter3,
              *(void **)(v85 + 488));
            xxxCreateTooltip((struct tagDESKTOP *)v86, v84, v82);
            if ( BugCheckParameter3[2] != -1LL )
            {
              PopAndFreeW32ThreadLock((__int64)BugCheckParameter3, v87);
            }
          }
        }
      }
      goto LABEL_121;
    }
    v62 = v61 - 1;
    if ( !v62 )
    {
      ShellWindowPos::xxxProcessPositionEvent((ShellWindowPos *)a2, v5);
      goto LABEL_121;
    }
    v63 = v62 - 1;
    if ( !v63 )
    {
      AdvancedWindowPos::xxxProcessAsyncWindowAction(*(AdvancedWindowPos **)(a2 + 16), *(_DWORD **)(a2 + 40));
      goto LABEL_84;
    }
    v64 = v63 - 1;
    if ( !v64 )
    {
      v79 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v80 = (struct tagWND *)v79;
      if ( !v79 )
      {
        goto LABEL_121;
      }
      Win32HM_LockIntoThread<0>(a1, v79, BugCheckParameter3);
      xxxDeliverRestoreFocusMessage(v80, v81);
      goto LABEL_23;
    }
    v65 = v64 - 2;
    if ( v65 )
    {
      if ( v65 != 1 )
      {
        goto LABEL_121;
      }
      v66 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v67 = (MoveSizeApi *)v66;
      if ( !v66 )
      {
        goto LABEL_84;
      }
      Win32HM_LockIntoThread<0>(a1, v66, BugCheckParameter3);
      MoveSizeApi::xxxProcessEnterMoveSizeRequest(v67, *(struct tagWND **)(a2 + 32));
    }
    else
    {
      v69 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v70 = (WindowActions *)v69;
      if ( !v69 )
      {
        goto LABEL_84;
      }
      Win32HM_LockIntoThread<0>(a1, v69, BugCheckParameter3);
      v71 = *(_OWORD **)(a2 + 40);
      v72 = *(struct tagWND **)(a2 + 32);
      v73 = v71[1];
      v90[0] = *v71;
      v74 = v71[2];
      v90[1] = v73;
      v75 = v71[3];
      v90[2] = v74;
      v76 = v71[4];
      v90[3] = v75;
      v77 = v71[5];
      v90[4] = v76;
      v90[5] = v77;
      WindowActions::xxxApplyActionAsync(v70, v72, (struct CMonitorTopology *)v90, v78);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v68);
    goto LABEL_84;
  }
  if ( v6 == 16 )
  {
    v45 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v42 = v45;
    if ( !v45 || (*(_BYTE *)(*(_QWORD *)(v45 + 40) + 31LL) & 1) == 0 )
    {
      goto LABEL_121;
    }
    Win32HM_LockIntoThread<0>(a1, v45, BugCheckParameter3);
    v44 = 3;
    v43 = 19;
    goto LABEL_65;
  }
  if ( v6 > 8 )
  {
    v22 = v6 - 9;
    if ( !v22 )
    {
      xxxProcessAsyncSendMessage(
        *(_QWORD *)(a2 + 16),
        *(unsigned int *)(a2 + 24),
        *(_QWORD *)(a2 + 32),
        (__int128 **)(a2 + 40));
      goto LABEL_121;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
      {
        v38 = *(_QWORD *)(a1 + 488);
        v39 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v40 = (HWND)v39;
        if ( ((*(_DWORD *)(v38 + 48) & 0x3C0) == 0
           || **(_QWORD **)(v38 + 192) != *(_QWORD *)(a2 + 16)
           || *(_DWORD *)(v38 + 200) != *(_DWORD *)(a2 + 32))
          && v39 )
        {
          Win32HM_LockIntoThread<0>(a1, v39, BugCheckParameter3);
          xxxCancelMouseMoveTracking(*(_DWORD *)(a2 + 24), v40, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 40));
          goto LABEL_23;
        }
        goto LABEL_121;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)BugCheckParameter3);
        v37 = *(_QWORD *)(a2 + 40);
        if ( *(_DWORD *)(v37 + 24) )
        {
          xxxProcessTSFEvent((struct tagNOTIFY *)v37, v36);
        }
        else
        {
          xxxProcessNotifyWinEvent(v37);
        }
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)BugCheckParameter3);
        goto LABEL_121;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        if ( ((*(_DWORD *)(a1 + 712) | *(_DWORD *)(**(_QWORD **)(a1 + 496) + 16LL)) & 0x800) != 0 )
        {
          xxxCallHook(*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 10);
        }
        PostShellHookMessagesEx((LastWokenThread *)*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40));
        goto LABEL_121;
      }
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 1 )
        {
          goto LABEL_121;
        }
        v28 = (_QWORD *)v7[17];
        if ( !v28 )
        {
          v28 = (_QWORD *)v7[18];
          if ( !v28 )
          {
            goto LABEL_121;
          }
        }
        v29 = (struct tagQ **)v28[2];
        if ( (struct tagQ **)a1 != v29 )
        {
          PostEventMessageEx(
            (struct tagTHREADINFO *)v29,
            v29[58],
            0xFu,
            0LL,
            0,
            0LL,
            *(_QWORD *)(a2 + 40),
            (ULONG *)(a2 + 144));
          goto LABEL_121;
        }
        v30 = (unsigned __int64)(unsigned __int16)(*(_WORD *)(a2 + 40) - 165) << 16;
        *(_QWORD *)(a2 + 40) = v30 | (unsigned __int16)GetMouseKeyFlags((__int64)v29[58]);
        tagTHREADINFO::UpdateInputSource(a1, a2 + 144);
        Win32HM_LockIntoThread<0>(a1, (__int64)v28, BugCheckParameter3);
        xxxSendMessage(v28, 793LL, *v28, *(_QWORD *)(a2 + 40));
        goto LABEL_23;
      }
      v31 = *(_DWORD *)(a2 + 24);
      v32 = 5LL;
      if ( v31 == 5 )
      {
        v33 = *(_DWORD *)(a2 + 40);
        v31 = *(_DWORD *)(a2 + 32);
        if ( v33 > 5 )
        {
          v33 = 5;
        }
        if ( !v33 )
        {
          goto LABEL_48;
        }
      }
      else
      {
        v33 = 1;
      }
      v34 = (unsigned __int16)v31 | 0x10000;
      do
      {
        UserSessionState = W32GetUserSessionState(v32, v5);
        CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 71816), v34);
        --v33;
      }
      while ( v33 );
LABEL_48:
      xxxSoundSentry(v32, (__int64)v5);
      goto LABEL_121;
    }
    v41 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v42 = v41;
    if ( !v41 )
    {
      goto LABEL_121;
    }
    Win32HM_LockIntoThread<0>(a1, v41, BugCheckParameter3);
    if ( (*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 0x10) != 0 )
    {
      goto LABEL_23;
    }
    SetVisible(v42, 1LL);
    if ( (*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_23;
    }
    v43 = 1;
    v44 = 7;
LABEL_65:
    xxxMinMaximize(v42, v44, v43);
    goto LABEL_23;
  }
  if ( v6 != 8 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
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
                if ( v13 == 1 )
                {
                  v14 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
                  if ( v14 )
                  {
                    PostTransformableMessage(v14, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 1);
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
            ProcessUpdateKeyStateEvent((__int64)v7, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 32) + 64LL);
          }
        }
        else
        {
          xxxProcessSetWindowPosEvent(*(_QWORD *)(a2 + 32), (__int64)v5);
        }
        goto LABEL_121;
      }
      v15 = v7[16];
      if ( !v15 )
      {
        goto LABEL_121;
      }
      Win32HM_LockIntoThread<0>(a1, v15, BugCheckParameter3);
      xxxSendMessage(v7[16], 31LL, 0LL, 0LL);
      SetWakeBit(a1, 2LL);
    }
    else
    {
      v17 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v18 = (const struct tagWND *)v17;
      if ( !v17 || *(char *)(*(_QWORD *)(v17 + 40) + 20LL) < 0 )
      {
        goto LABEL_121;
      }
      Win32HM_LockIntoThread<0>(a1, v17, BugCheckParameter3);
      xxxProcessShowWindowEvent(v18, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
    }
LABEL_23:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    goto LABEL_121;
  }
  v19 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 32), 1);
  v20 = v19;
  if ( v19 )
  {
    if ( *(char *)(*((_QWORD *)v19 + 5) + 19LL) < 0 )
    {
      Win32HM_LockIntoThread<0>(a1, (__int64)v19, BugCheckParameter3);
      xxxFreeWindow((struct tagTHREADINFO *)a1, v20, BugCheckParameter3);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v21);
    }
    else
    {
      xxxDestroyWindow(v19);
    }
  }
LABEL_121:
  result = PtiCurrent();
  *((_QWORD *)result + 47) = v89[0];
  return result;
}
