/*
 * XREFs of xxxWindowEvent
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     ?zzzSendCursorChangeWinEvent@@YAXPEAUtagCURSOR@@0@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     NtUserNotifyWinEvent
 *     xxxCalcClientRect
 *     xxxCreateCaret
 *     xxxCreateWindowEx
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxEnableWndSBArrows
 *     xxxEndScroll
 *     xxxHelpLoop
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxMNReleaseCapture
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxMNStartMenu
 *     xxxMNSwitchToAlternateMenu
 *     xxxRealDefWindowProc
 *     xxxSendMenuSelect
 *     xxxSetScrollBar
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 *     xxxTrackCaptionButton
 *     xxxTrackPopupMenuEx
 *     zzzInternalDestroyCaret
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?xxxDoLocalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 *     _guard_dispatch_icall
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void __fastcall xxxWindowEvent(unsigned int a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int DLT; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // esi
  int v17; // edi
  __int64 v18; // rcx
  int v19; // r12d
  int v20; // r14d
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rdi
  int v29; // ebx
  __int64 v30; // r13
  HANDLE ThreadId; // rax
  _KTHREAD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  volatile signed __int32 *v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  ULONG64 v40; // rbx
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 i; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadId; // edi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 *v53; // rbx
  int v54; // edx
  struct tagWND *v55; // r14
  __int64 v56; // rdi
  struct tagTHREADINFO *v57; // rbx
  __int64 v58; // rcx
  __int64 v59; // rdx
  int v60; // eax
  __int64 *v61; // rax
  __int64 v62; // rcx
  ULONG_PTR *v63; // rax
  ULONG_PTR v64; // rdx
  ULONG_PTR *v65; // rcx
  __int64 v66; // rcx
  tagDomLock *v67; // rcx
  __int64 v68; // rdx
  bool v69; // zf
  __int64 v70; // r12
  __int64 k; // rbx
  __int64 v72; // rdi
  HANDLE v73; // rax
  int v74; // eax
  unsigned int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rax
  char *v81; // rsi
  int v82; // r14d
  __int64 v83; // rdx
  tagDomLock *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rax
  __int64 v93; // r14
  __int64 v94; // rsi
  struct tagWND *v95; // rax
  __int64 v96; // rcx
  __int64 *v97; // rax
  __int64 *v98; // rax
  __int64 v99; // rcx
  ULONG_PTR *v100; // rax
  struct tagWND *v101; // rax
  _QWORD *v102; // rax
  int v103; // eax
  unsigned int v104; // [rsp+28h] [rbp-D8h]
  unsigned int v105; // [rsp+40h] [rbp-C0h]
  struct tagWND *v108; // [rsp+50h] [rbp-B0h]
  unsigned int v109; // [rsp+58h] [rbp-A8h]
  __int64 v110; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v111; // [rsp+68h] [rbp-98h]
  __int64 v112; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 DomainLockRef; // [rsp+88h] [rbp-78h] BYREF
  char v115; // [rsp+90h] [rbp-70h] BYREF
  __int64 v116; // [rsp+98h] [rbp-68h]
  char v117; // [rsp+A0h] [rbp-60h]
  __int64 v118; // [rsp+A8h] [rbp-58h]
  char v119; // [rsp+B0h] [rbp-50h]
  __int64 j; // [rsp+B8h] [rbp-48h]
  __int64 v121; // [rsp+C0h] [rbp-40h]
  _QWORD v122[2]; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE ThreadProcessId; // [rsp+E0h] [rbp-20h]
  __int64 v124; // [rsp+E8h] [rbp-18h]
  HANDLE v125; // [rsp+F0h] [rbp-10h]
  tagDomLock *v126; // [rsp+F8h] [rbp-8h] BYREF
  char v127; // [rsp+100h] [rbp+0h] BYREF
  __int64 v128; // [rsp+108h] [rbp+8h]
  char v129; // [rsp+110h] [rbp+10h]
  __int64 v130; // [rsp+118h] [rbp+18h]
  char v131; // [rsp+120h] [rbp+20h]

  v108 = (struct tagWND *)a2;
  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = GetDomainLockRef(DLT);
  v115 = 1;
  v117 = 0;
  v12 = &v115;
  v116 = W32GetUserSessionState(v9, v8, v10, v11) + 43528;
  v16 = 0;
  v118 = 0LL;
  v17 = 0;
  v119 = 0;
  do
  {
    v18 = *((_QWORD *)v12 - 1);
    if ( v18 )
    {
      if ( *v12 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v17;
    v12 += 16;
  }
  while ( !v17 );
  v119 = 1;
  if ( a1 == 2147483408 )
  {
    v19 = 1;
    goto LABEL_19;
  }
  if ( a1 - 2147483409 < 2 )
  {
    v19 = 2;
  }
  else
  {
    v19 = 0;
  }
  if ( a1 <= 0x80000002 )
  {
    if ( a1 != -2147483646 )
    {
      if ( a1 != 2147483393 )
      {
        if ( a1 == -2147483647 )
        {
LABEL_15:
          v20 = 256;
          v16 = 1;
          goto LABEL_20;
        }
        if ( a1 != 2147483392 )
        {
          if ( a1 == 0x80000000 )
          {
            goto LABEL_15;
          }
          goto LABEL_19;
        }
      }
      v20 = 1024;
      goto LABEL_185;
    }
LABEL_205:
    v20 = 512;
LABEL_185:
    v16 = 1;
    goto LABEL_20;
  }
  if ( a1 == -2147483645 )
  {
    goto LABEL_205;
  }
  if ( a1 != -2147483643 && a1 != -2147483644 )
  {
LABEL_19:
    v20 = 0;
    goto LABEL_20;
  }
  v20 = 4096;
  v16 = 1;
LABEL_20:
  v21 = *(_QWORD *)(W32GetUserSessionState(v18, v13, v14, v15) + 21040);
  v22 = *(unsigned int *)(v21 + 1892);
  if ( a1 != 32779 )
  {
    if ( a1 <= 0x800A )
    {
      if ( a1 == 32778 )
      {
        v23 = 32;
        goto LABEL_22;
      }
      if ( a1 > 0x4001 )
      {
        if ( a1 == 32773 )
        {
          v23 = 4;
          goto LABEL_22;
        }
        if ( a1 <= 0x8005 )
        {
          switch ( a1 )
          {
            case 0x4002u:
            case 0x4003u:
            case 0x4004u:
            case 0x4005u:
            case 0x4006u:
            case 0x4007u:
              goto LABEL_175;
            default:
              goto LABEL_86;
          }
        }
      }
      else
      {
        if ( a1 == 16385 )
        {
LABEL_175:
          v23 = 2;
          goto LABEL_22;
        }
        if ( a1 == 4 || a1 == 5 || a1 - 6 < 2 )
        {
          v23 = 1;
          goto LABEL_22;
        }
      }
      goto LABEL_86;
    }
    if ( a1 <= 0x7FFFFF10 )
    {
      if ( a1 != 2147483408 )
      {
        if ( a1 == 32780 )
        {
          v23 = 8;
          goto LABEL_22;
        }
        if ( a1 == 32782 )
        {
          v23 = 16;
          goto LABEL_22;
        }
        goto LABEL_86;
      }
    }
    else
    {
      if ( a1 > 0x80000002 )
      {
        switch ( a1 )
        {
          case 0x80000003:
            goto LABEL_102;
          case 0x80000005:
          case 0x80000004:
            v23 = 512;
            goto LABEL_22;
          case 0x80000006:
          case 0x80000007:
            goto LABEL_102;
        }
LABEL_86:
        v23 = 0x8000;
        goto LABEL_22;
      }
      if ( a1 != -2147483646 )
      {
        if ( a1 > 0x7FFFFF30 )
        {
          if ( a1 != 0x80000000 && a1 != -2147483647 )
          {
            goto LABEL_86;
          }
        }
        else if ( a1 != 2147483440 && a1 != 2147483409 && a1 != 2147483410 && a1 != 2147483424 )
        {
          goto LABEL_86;
        }
      }
    }
LABEL_102:
    v23 = 256;
    goto LABEL_22;
  }
  v23 = 64;
LABEL_22:
  if ( (v23 & (unsigned int)v22) == 0 && !v19 && !v16 )
  {
    goto LABEL_66;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v21, v22);
  if ( CurrentThreadWin32Thread && *CurrentThreadWin32Thread )
  {
    v27 = (__int64 *)PsGetCurrentThreadWin32Thread(v26, v25);
    if ( v27 )
    {
      v28 = *v27;
    }
    else
    {
      v28 = 0LL;
    }
    v121 = v28;
    if ( (a5 & 0x11) != 0x11 && a2 && *(char *)(a2[5] + 19) < 0 )
    {
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
      return;
    }
    v29 = a5 | 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v28 + 520), 0, 0) & 0x10000001) == 0 )
    {
      v29 = a5;
    }
    v105 = v29;
    if ( (v29 & 1) != 0 && a2 )
    {
      v30 = a2[2];
      v101 = 0LL;
      if ( (v29 & 0x10) == 0 )
      {
        v101 = v108;
      }
      v108 = v101;
    }
    else
    {
      v30 = v28;
    }
    ThreadId = PsGetThreadId(*(PETHREAD *)v30);
    v32 = *(_KTHREAD **)v30;
    v125 = ThreadId;
    v124 = *(_QWORD *)(v30 + 456);
    ThreadProcessId = PsGetThreadProcessId(v32);
    v37 = (volatile signed __int32 *)(W32GetUserSessionState(v34, v33, v35, v36) + 71856);
    v122[0] = v37;
    if ( (v29 & 0x20) != 0 )
    {
      LODWORD(v40) = _InterlockedIncrement(v37);
    }
    else
    {
      v39 = 0xFFFFF78000000004uLL;
      v40 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
    BugCheckParameter3[0] = *(_QWORD *)(v28 + 448);
    *(_QWORD *)(v28 + 448) = BugCheckParameter3;
    v109 = v40;
    BugCheckParameter3[1] = (ULONG_PTR)v108;
    if ( v108 )
    {
      HMLockObject((__int64)v108);
    }
    v41 = (__int64 *)PsGetCurrentThreadWin32Thread(v39, v38);
    if ( v41 )
    {
      v42 = *v41;
    }
    else
    {
      v42 = 0LL;
    }
    v110 = *(_QWORD *)(v42 + 376);
    *(_QWORD *)(v42 + 376) = &v110;
    v112 = (__int64)Win32RawLockedW32Thread::Deref;
    v111 = v30;
    ReferenceW32Thread(v30);
    v46 = v105;
    if ( (v105 & 2) == 0 )
    {
      UserSessionState = W32GetUserSessionState(i, v105, v44, v45);
      if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
      {
        __int2c();
      }
      CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
      v53 = (__int64 *)(W32GetUserSessionState(v50, v49, v51, v52) + 71880);
      for ( i = *v53; (__int64 *)i != v53; i = *(_QWORD *)i )
      {
        v54 = *(_DWORD *)(i + 56);
        if ( (v54 & 2) != 0 && *(_DWORD *)(i + 48) == CurrentThreadId )
        {
          v68 = v54 & 0xFFFFFFFD;
          v69 = *(_DWORD *)(i + 24) == 0;
          *(_DWORD *)(i + 56) = v68;
          if ( v69 )
          {
            xxxProcessNotifyWinEvent(i);
          }
          else
          {
            xxxProcessTSFEvent((struct tagNOTIFY *)i, v68, v44, v45);
          }
          i = (__int64)v53;
        }
      }
      v46 = v105;
      LODWORD(v40) = v109;
    }
    if ( v16 && (i = *(unsigned int *)(*(_QWORD *)(v30 + 456) + 808LL), (i & 0x1000000) != 0) )
    {
      v104 = v20;
      v55 = v108;
      xxxDoLocalTSFWork(a1, v108, a3, a4, v46, v104, (struct tagTHREADINFO *)v30, v40);
    }
    else
    {
      v55 = v108;
    }
    if ( v19 )
    {
      v56 = *(_QWORD *)(W32GetUserSessionState(i, v46, v44, v45) + 37544);
      for ( j = v56; v56; j = v56 )
      {
        if ( (*(_DWORD *)(v56 + 808) & 0x1000000) != 0 )
        {
          v57 = *(struct tagTHREADINFO **)(v56 + 344);
          if ( v57 )
          {
            do
            {
              if ( (v19 & *(_DWORD *)(*((_QWORD *)v57 + 60) + 24LL)) != 0 )
              {
                CreateAndPostTSFNotify(a1, v55, a3, a4, v57, (PETHREAD *)v30, v109);
              }
              v57 = (struct tagTHREADINFO *)*((_QWORD *)v57 + 87);
            }
            while ( v57 );
            v56 = j;
          }
        }
        v56 = *(_QWORD *)(v56 + 384);
      }
    }
    v58 = *(_QWORD *)(W32GetUserSessionState(i, v46, v44, v45) + 21040);
    v59 = *(unsigned int *)(v58 + 1892);
    if ( a1 == 32779 )
    {
      v60 = 64;
LABEL_54:
      if ( (v60 & (unsigned int)v59) != 0 )
      {
        v70 = v121;
        for ( k = *(_QWORD *)(v122[0] + 8LL); k; k = v72 )
        {
          v58 = *(unsigned int *)(k + 40);
          v72 = *(_QWORD *)(k + 24);
          if ( (v58 & 1) == 0 && *(_DWORD *)(k + 32) <= a1 && a1 <= *(_DWORD *)(k + 36) )
          {
            v73 = *(HANDLE *)(k + 48);
            if ( !v73 || v73 == ThreadProcessId )
            {
              if ( (v58 & 4) == 0 || (v59 = v124, v124 != *(_QWORD *)(*(_QWORD *)(k + 16) + 456LL)) )
              {
                v74 = *(_DWORD *)(k + 56);
                if ( (!v74 || v74 == (_DWORD)v125) && ((v58 & 2) == 0 || v30 != *(_QWORD *)(k + 16)) )
                {
                  v58 = *(_QWORD *)(*(_QWORD *)(k + 16) + 488LL);
                  if ( v58 == *(_QWORD *)(v70 + 488)
                    || a1 == 32
                    || v58 == *(_QWORD *)(v30 + 488) && a1 + 2147483646 <= 1 )
                  {
                    v75 = DLT_HANDLEMANAGER::getDLT();
                    v126 = (tagDomLock *)GetDomainLockRef(v75);
                    v127 = 0;
                    v80 = W32GetUserSessionState(v77, v76, v78, v79);
                    v129 = 0;
                    v81 = &v127;
                    v128 = v80 + 43528;
                    v130 = 0LL;
                    v82 = 0;
                    v131 = 0;
                    do
                    {
                      if ( *((_QWORD *)v81 - 1) )
                      {
                        if ( *v81 )
                        {
                          tagDomLock::LockExclusive();
                        }
                        else
                        {
                          tagDomLock::LockShared();
                        }
                      }
                      ++v82;
                      v81 += 16;
                    }
                    while ( !v82 );
                    v131 = 1;
                    if ( (*(_BYTE *)(_HMPheFromObject(k) + 25) & 1) != 0 )
                    {
                      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&v126);
                      break;
                    }
                    if ( v131 )
                    {
                      v84 = v126;
                      if ( v126 )
                      {
                        if ( v127 )
                        {
                          tagDomLock::UnLockExclusive(v126);
                        }
                        else
                        {
                          tagDomLock::UnLockShared(v126);
                        }
                      }
                    }
                    v87 = W32GetUserSessionState(v84, v83, v85, v86);
                    if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v87 + 43488)) != 1 )
                    {
                      __int2c();
                    }
                    v92 = W32GetUserSessionState(v89, v88, v90, v91);
                    v93 = v92;
                    if ( *(_DWORD *)(v92 + 71968) )
                    {
                      v94 = Win32AllocPoolZInit(72LL, 2037281621LL);
                      if ( !v94 )
                      {
                        break;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(v92 + 71968) = 1;
                      v94 = v92 + 71896;
                    }
                    *(_QWORD *)(v94 + 16) = 0LL;
                    v122[0] = v94 + 16;
                    v122[1] = k;
                    HMAssignmentLock((__int64)v122, 0LL);
                    v95 = v108;
                    if ( v108 )
                    {
                      v95 = *(struct tagWND **)v108;
                    }
                    *(_QWORD *)(v94 + 32) = v95;
                    *(_DWORD *)(v94 + 40) = a3;
                    *(_DWORD *)(v94 + 44) = a4;
                    *(_DWORD *)(v94 + 28) = a1;
                    *(_DWORD *)(v94 + 48) = (unsigned int)PsGetThreadId(*(PETHREAD *)v30);
                    *(_DWORD *)(v94 + 52) = v109;
                    *(_DWORD *)(v94 + 56) = 0;
                    *(_DWORD *)(v94 + 24) = 0;
                    *(_DWORD *)(v94 + 56) = ~(unsigned __int8)(*(_DWORD *)(k + 40) >> 1) & 4;
                    *(_QWORD *)(v94 + 8) = v94;
                    *(_QWORD *)v94 = v94;
                    *(_QWORD *)(v94 + 64) = 0LL;
                    if ( (*(_DWORD *)(k + 40) & 8) != 0 && a1 + 2147483646 <= 3 )
                    {
                      v102 = (_QWORD *)PsGetCurrentThreadWin32Thread(v96, v59);
                      if ( v102 )
                      {
                        v102 = (_QWORD *)*v102;
                      }
                      if ( *(_QWORD **)(k + 16) != v102 )
                      {
                        *(_DWORD *)(v94 + 56) |= 4u;
                      }
                    }
                    v97 = *(__int64 **)(v93 + 71888);
                    v58 = v93 + 71880;
                    if ( *v97 != v93 + 71880 )
                    {
                      __fastfail(3u);
                    }
                    *(_QWORD *)(v94 + 8) = v97;
                    *(_QWORD *)v94 = v58;
                    *v97 = v94;
                    *(_QWORD *)(v93 + 71888) = v94;
                    v103 = *(_DWORD *)(v94 + 56) | v105;
                    *(_DWORD *)(v94 + 56) = v103;
                    if ( (v103 & 4) != 0 )
                    {
                      v103 &= ~2u;
                      *(_DWORD *)(v94 + 56) = v103;
                    }
                    if ( (v103 & 2) == 0 )
                    {
                      v72 = xxxProcessNotifyWinEvent(v94);
                    }
                  }
                }
              }
            }
          }
        }
        if ( v112 != -1 )
        {
          v98 = (__int64 *)PsGetCurrentThreadWin32Thread(v58, v59);
          if ( v98 )
          {
            v99 = *v98;
          }
          else
          {
            v99 = 0LL;
          }
          *(_QWORD *)(v99 + 376) = v110;
          v58 = v111;
          if ( v111 )
          {
            ((void (*)(void))v112)();
          }
          v112 = -1LL;
        }
        v100 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v58, v59);
        if ( v100 )
        {
          v64 = *v100;
        }
        else
        {
          v64 = 0LL;
        }
        v65 = *(ULONG_PTR **)(v64 + 448);
        if ( v65 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v64, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
      }
      else
      {
        if ( v112 != -1 )
        {
          v61 = (__int64 *)PsGetCurrentThreadWin32Thread(v58, v59);
          if ( v61 )
          {
            v62 = *v61;
          }
          else
          {
            v62 = 0LL;
          }
          *(_QWORD *)(v62 + 376) = v110;
          v58 = v111;
          if ( v111 )
          {
            ((void (*)(void))v112)();
          }
          v112 = -1LL;
        }
        v63 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v58, v59);
        if ( v63 )
        {
          v64 = *v63;
        }
        else
        {
          v64 = 0LL;
        }
        v65 = *(ULONG_PTR **)(v64 + 448);
        if ( v65 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v64, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
      }
      *(_QWORD *)(v64 + 448) = *v65;
      v66 = v65[1];
      if ( v66 )
      {
        HMUnlockObject(v66);
      }
LABEL_66:
      if ( v119 )
      {
        v67 = (tagDomLock *)DomainLockRef;
        if ( DomainLockRef )
        {
          if ( v115 )
          {
LABEL_69:
            tagDomLock::UnLockExclusive(v67);
            return;
          }
LABEL_75:
          tagDomLock::UnLockShared(v67);
          return;
        }
      }
      return;
    }
    if ( a1 <= 0x800A )
    {
      if ( a1 == 32778 )
      {
        v60 = 32;
        goto LABEL_54;
      }
      if ( a1 > 0x4001 )
      {
        if ( a1 == 32773 )
        {
          v60 = 4;
          goto LABEL_54;
        }
        if ( a1 <= 0x8005 )
        {
          switch ( a1 )
          {
            case 0x4002u:
            case 0x4003u:
            case 0x4004u:
            case 0x4005u:
            case 0x4006u:
            case 0x4007u:
              goto LABEL_179;
            default:
              goto LABEL_94;
          }
        }
      }
      else
      {
        if ( a1 == 16385 )
        {
LABEL_179:
          v60 = 2;
          goto LABEL_54;
        }
        if ( a1 == 4 || a1 == 5 || a1 - 6 < 2 )
        {
          v60 = 1;
          goto LABEL_54;
        }
      }
      goto LABEL_94;
    }
    if ( a1 <= 0x7FFFFF10 )
    {
      if ( a1 != 2147483408 )
      {
        if ( a1 == 32780 )
        {
          v60 = 8;
          goto LABEL_54;
        }
        if ( a1 == 32782 )
        {
          v60 = 16;
          goto LABEL_54;
        }
        goto LABEL_94;
      }
    }
    else
    {
      if ( a1 > 0x80000002 )
      {
        switch ( a1 )
        {
          case 0x80000003:
            goto LABEL_110;
          case 0x80000005:
          case 0x80000004:
            v60 = 512;
            goto LABEL_54;
          case 0x80000006:
          case 0x80000007:
            goto LABEL_110;
        }
LABEL_94:
        v60 = 0x8000;
        goto LABEL_54;
      }
      if ( a1 != -2147483646 )
      {
        if ( a1 > 0x7FFFFF30 )
        {
          if ( a1 != 0x80000000 && a1 != -2147483647 )
          {
            goto LABEL_94;
          }
        }
        else if ( a1 != 2147483440 && a1 != 2147483409 && a1 != 2147483410 && a1 != 2147483424 )
        {
          goto LABEL_94;
        }
      }
    }
LABEL_110:
    v60 = 256;
    goto LABEL_54;
  }
  if ( v119 )
  {
    v67 = (tagDomLock *)DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v115 )
      {
        goto LABEL_69;
      }
      goto LABEL_75;
    }
  }
}
