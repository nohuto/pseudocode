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

void __fastcall xxxWindowEvent(unsigned int a1, __int64 *a2, int a3, int a4, int a5)
{
  unsigned int DLT; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // rdx
  int v12; // esi
  int v13; // edi
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rdi
  int v25; // ebx
  __int64 v26; // r13
  HANDLE ThreadId; // rax
  _KTHREAD *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  volatile signed __int32 *v31; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  ULONG64 v34; // rbx
  __int64 *v35; // rax
  __int64 v36; // rcx
  __int64 i; // rcx
  __int64 v38; // rdx
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadId; // edi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 *v43; // rbx
  int v44; // edx
  struct tagWND *v45; // r14
  __int64 v46; // rdi
  struct tagTHREADINFO *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // eax
  __int64 *v51; // rax
  __int64 v52; // rcx
  ULONG_PTR *v53; // rax
  ULONG_PTR v54; // rdx
  ULONG_PTR *v55; // rcx
  __int64 v56; // rcx
  tagDomLock *v57; // rcx
  __int64 v58; // rdx
  bool v59; // zf
  __int64 v60; // r12
  __int64 k; // rbx
  __int64 v62; // rdi
  HANDLE v63; // rax
  int v64; // eax
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  char *v69; // rsi
  int v70; // r14d
  __int64 v71; // rdx
  tagDomLock *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // r14
  __int64 v78; // rsi
  struct tagWND *v79; // rax
  __int64 v80; // rcx
  __int64 *v81; // rax
  __int64 *v82; // rax
  __int64 v83; // rcx
  ULONG_PTR *v84; // rax
  struct tagWND *v85; // rax
  _QWORD *v86; // rax
  int v87; // eax
  unsigned int v88; // [rsp+28h] [rbp-D8h]
  unsigned int v89; // [rsp+40h] [rbp-C0h]
  struct tagWND *v92; // [rsp+50h] [rbp-B0h]
  unsigned int v93; // [rsp+58h] [rbp-A8h]
  __int64 v94; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v95; // [rsp+68h] [rbp-98h]
  __int64 v96; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 DomainLockRef; // [rsp+88h] [rbp-78h] BYREF
  char v99; // [rsp+90h] [rbp-70h] BYREF
  __int64 v100; // [rsp+98h] [rbp-68h]
  char v101; // [rsp+A0h] [rbp-60h]
  __int64 v102; // [rsp+A8h] [rbp-58h]
  char v103; // [rsp+B0h] [rbp-50h]
  __int64 j; // [rsp+B8h] [rbp-48h]
  __int64 v105; // [rsp+C0h] [rbp-40h]
  _QWORD v106[2]; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE ThreadProcessId; // [rsp+E0h] [rbp-20h]
  __int64 v108; // [rsp+E8h] [rbp-18h]
  HANDLE v109; // [rsp+F0h] [rbp-10h]
  tagDomLock *v110; // [rsp+F8h] [rbp-8h] BYREF
  char v111; // [rsp+100h] [rbp+0h] BYREF
  __int64 v112; // [rsp+108h] [rbp+8h]
  char v113; // [rsp+110h] [rbp+10h]
  __int64 v114; // [rsp+118h] [rbp+18h]
  char v115; // [rsp+120h] [rbp+20h]

  v92 = (struct tagWND *)a2;
  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = GetDomainLockRef(DLT);
  v99 = 1;
  v101 = 0;
  v10 = &v99;
  v100 = W32GetUserSessionState(v9, v8) + 43528;
  v12 = 0;
  v102 = 0LL;
  v13 = 0;
  v103 = 0;
  do
  {
    v14 = *((_QWORD *)v10 - 1);
    if ( v14 )
    {
      if ( *v10 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v13;
    v10 += 16;
  }
  while ( !v13 );
  v103 = 1;
  if ( a1 == 2147483408 )
  {
    v15 = 1;
    goto LABEL_19;
  }
  if ( a1 - 2147483409 < 2 )
  {
    v15 = 2;
  }
  else
  {
    v15 = 0;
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
          v16 = 256;
          v12 = 1;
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
      v16 = 1024;
      goto LABEL_185;
    }
LABEL_205:
    v16 = 512;
LABEL_185:
    v12 = 1;
    goto LABEL_20;
  }
  if ( a1 == -2147483645 )
  {
    goto LABEL_205;
  }
  if ( a1 != -2147483643 && a1 != -2147483644 )
  {
LABEL_19:
    v16 = 0;
    goto LABEL_20;
  }
  v16 = 4096;
  v12 = 1;
LABEL_20:
  v17 = *(_QWORD *)(W32GetUserSessionState(v14, v11) + 21040);
  v18 = *(unsigned int *)(v17 + 1892);
  if ( a1 != 32779 )
  {
    if ( a1 <= 0x800A )
    {
      if ( a1 == 32778 )
      {
        v19 = 32;
        goto LABEL_22;
      }
      if ( a1 > 0x4001 )
      {
        if ( a1 == 32773 )
        {
          v19 = 4;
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
          v19 = 2;
          goto LABEL_22;
        }
        if ( a1 == 4 || a1 == 5 || a1 - 6 < 2 )
        {
          v19 = 1;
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
          v19 = 8;
          goto LABEL_22;
        }
        if ( a1 == 32782 )
        {
          v19 = 16;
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
            v19 = 512;
            goto LABEL_22;
          case 0x80000006:
          case 0x80000007:
            goto LABEL_102;
        }
LABEL_86:
        v19 = 0x8000;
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
    v19 = 256;
    goto LABEL_22;
  }
  v19 = 64;
LABEL_22:
  if ( (v19 & (unsigned int)v18) == 0 && !v15 && !v12 )
  {
    goto LABEL_66;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v17, v18);
  if ( CurrentThreadWin32Thread && *CurrentThreadWin32Thread )
  {
    v23 = (__int64 *)PsGetCurrentThreadWin32Thread(v22, v21);
    if ( v23 )
    {
      v24 = *v23;
    }
    else
    {
      v24 = 0LL;
    }
    v105 = v24;
    if ( (a5 & 0x11) != 0x11 && a2 && *(char *)(a2[5] + 19) < 0 )
    {
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
      return;
    }
    v25 = a5 | 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v24 + 520), 0, 0) & 0x10000001) == 0 )
    {
      v25 = a5;
    }
    v89 = v25;
    if ( (v25 & 1) != 0 && a2 )
    {
      v26 = a2[2];
      v85 = 0LL;
      if ( (v25 & 0x10) == 0 )
      {
        v85 = v92;
      }
      v92 = v85;
    }
    else
    {
      v26 = v24;
    }
    ThreadId = PsGetThreadId(*(PETHREAD *)v26);
    v28 = *(_KTHREAD **)v26;
    v109 = ThreadId;
    v108 = *(_QWORD *)(v26 + 456);
    ThreadProcessId = PsGetThreadProcessId(v28);
    v31 = (volatile signed __int32 *)(W32GetUserSessionState(v30, v29) + 71856);
    v106[0] = v31;
    if ( (v25 & 0x20) != 0 )
    {
      LODWORD(v34) = _InterlockedIncrement(v31);
    }
    else
    {
      v33 = 0xFFFFF78000000004uLL;
      v34 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
    BugCheckParameter3[0] = *(_QWORD *)(v24 + 448);
    *(_QWORD *)(v24 + 448) = BugCheckParameter3;
    v93 = v34;
    BugCheckParameter3[1] = (ULONG_PTR)v92;
    if ( v92 )
    {
      HMLockObject((__int64)v92);
    }
    v35 = (__int64 *)PsGetCurrentThreadWin32Thread(v33, v32);
    if ( v35 )
    {
      v36 = *v35;
    }
    else
    {
      v36 = 0LL;
    }
    v94 = *(_QWORD *)(v36 + 376);
    *(_QWORD *)(v36 + 376) = &v94;
    v96 = (__int64)Win32RawLockedW32Thread::Deref;
    v95 = v26;
    ReferenceW32Thread(v26);
    v38 = v89;
    if ( (v89 & 2) == 0 )
    {
      UserSessionState = W32GetUserSessionState(i, v89);
      if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
      {
        __int2c();
      }
      CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
      v43 = (__int64 *)(W32GetUserSessionState(v42, v41) + 71880);
      for ( i = *v43; (__int64 *)i != v43; i = *(_QWORD *)i )
      {
        v44 = *(_DWORD *)(i + 56);
        if ( (v44 & 2) != 0 && *(_DWORD *)(i + 48) == CurrentThreadId )
        {
          v58 = v44 & 0xFFFFFFFD;
          v59 = *(_DWORD *)(i + 24) == 0;
          *(_DWORD *)(i + 56) = v58;
          if ( v59 )
          {
            xxxProcessNotifyWinEvent(i);
          }
          else
          {
            xxxProcessTSFEvent((struct tagNOTIFY *)i, v58);
          }
          i = (__int64)v43;
        }
      }
      v38 = v89;
      LODWORD(v34) = v93;
    }
    if ( v12 && (i = *(unsigned int *)(*(_QWORD *)(v26 + 456) + 808LL), (i & 0x1000000) != 0) )
    {
      v88 = v16;
      v45 = v92;
      xxxDoLocalTSFWork(a1, v92, a3, a4, v38, v88, (struct tagTHREADINFO *)v26, v34);
    }
    else
    {
      v45 = v92;
    }
    if ( v15 )
    {
      v46 = *(_QWORD *)(W32GetUserSessionState(i, v38) + 37544);
      for ( j = v46; v46; j = v46 )
      {
        if ( (*(_DWORD *)(v46 + 808) & 0x1000000) != 0 )
        {
          v47 = *(struct tagTHREADINFO **)(v46 + 344);
          if ( v47 )
          {
            do
            {
              if ( (v15 & *(_DWORD *)(*((_QWORD *)v47 + 60) + 24LL)) != 0 )
              {
                CreateAndPostTSFNotify(a1, v45, a3, a4, v47, (PETHREAD *)v26, v93);
              }
              v47 = (struct tagTHREADINFO *)*((_QWORD *)v47 + 87);
            }
            while ( v47 );
            v46 = j;
          }
        }
        v46 = *(_QWORD *)(v46 + 384);
      }
    }
    v48 = *(_QWORD *)(W32GetUserSessionState(i, v38) + 21040);
    v49 = *(unsigned int *)(v48 + 1892);
    if ( a1 == 32779 )
    {
      v50 = 64;
LABEL_54:
      if ( (v50 & (unsigned int)v49) != 0 )
      {
        v60 = v105;
        for ( k = *(_QWORD *)(v106[0] + 8LL); k; k = v62 )
        {
          v48 = *(unsigned int *)(k + 40);
          v62 = *(_QWORD *)(k + 24);
          if ( (v48 & 1) == 0 && *(_DWORD *)(k + 32) <= a1 && a1 <= *(_DWORD *)(k + 36) )
          {
            v63 = *(HANDLE *)(k + 48);
            if ( !v63 || v63 == ThreadProcessId )
            {
              if ( (v48 & 4) == 0 || (v49 = v108, v108 != *(_QWORD *)(*(_QWORD *)(k + 16) + 456LL)) )
              {
                v64 = *(_DWORD *)(k + 56);
                if ( (!v64 || v64 == (_DWORD)v109) && ((v48 & 2) == 0 || v26 != *(_QWORD *)(k + 16)) )
                {
                  v48 = *(_QWORD *)(*(_QWORD *)(k + 16) + 488LL);
                  if ( v48 == *(_QWORD *)(v60 + 488)
                    || a1 == 32
                    || v48 == *(_QWORD *)(v26 + 488) && a1 + 2147483646 <= 1 )
                  {
                    v65 = DLT_HANDLEMANAGER::getDLT();
                    v110 = (tagDomLock *)GetDomainLockRef(v65);
                    v111 = 0;
                    v68 = W32GetUserSessionState(v67, v66);
                    v113 = 0;
                    v69 = &v111;
                    v112 = v68 + 43528;
                    v114 = 0LL;
                    v70 = 0;
                    v115 = 0;
                    do
                    {
                      if ( *((_QWORD *)v69 - 1) )
                      {
                        if ( *v69 )
                        {
                          tagDomLock::LockExclusive();
                        }
                        else
                        {
                          tagDomLock::LockShared();
                        }
                      }
                      ++v70;
                      v69 += 16;
                    }
                    while ( !v70 );
                    v115 = 1;
                    if ( (*(_BYTE *)(_HMPheFromObject(k) + 25) & 1) != 0 )
                    {
                      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&v110);
                      break;
                    }
                    if ( v115 )
                    {
                      v72 = v110;
                      if ( v110 )
                      {
                        if ( v111 )
                        {
                          tagDomLock::UnLockExclusive(v110);
                        }
                        else
                        {
                          tagDomLock::UnLockShared(v110);
                        }
                      }
                    }
                    v73 = W32GetUserSessionState(v72, v71);
                    if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v73 + 43488)) != 1 )
                    {
                      __int2c();
                    }
                    v76 = W32GetUserSessionState(v75, v74);
                    v77 = v76;
                    if ( *(_DWORD *)(v76 + 71968) )
                    {
                      v78 = Win32AllocPoolZInit(72LL, 2037281621LL);
                      if ( !v78 )
                      {
                        break;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(v76 + 71968) = 1;
                      v78 = v76 + 71896;
                    }
                    *(_QWORD *)(v78 + 16) = 0LL;
                    v106[0] = v78 + 16;
                    v106[1] = k;
                    HMAssignmentLock((__int64)v106, 0LL);
                    v79 = v92;
                    if ( v92 )
                    {
                      v79 = *(struct tagWND **)v92;
                    }
                    *(_QWORD *)(v78 + 32) = v79;
                    *(_DWORD *)(v78 + 40) = a3;
                    *(_DWORD *)(v78 + 44) = a4;
                    *(_DWORD *)(v78 + 28) = a1;
                    *(_DWORD *)(v78 + 48) = (unsigned int)PsGetThreadId(*(PETHREAD *)v26);
                    *(_DWORD *)(v78 + 52) = v93;
                    *(_DWORD *)(v78 + 56) = 0;
                    *(_DWORD *)(v78 + 24) = 0;
                    *(_DWORD *)(v78 + 56) = ~(unsigned __int8)(*(_DWORD *)(k + 40) >> 1) & 4;
                    *(_QWORD *)(v78 + 8) = v78;
                    *(_QWORD *)v78 = v78;
                    *(_QWORD *)(v78 + 64) = 0LL;
                    if ( (*(_DWORD *)(k + 40) & 8) != 0 && a1 + 2147483646 <= 3 )
                    {
                      v86 = (_QWORD *)PsGetCurrentThreadWin32Thread(v80, v49);
                      if ( v86 )
                      {
                        v86 = (_QWORD *)*v86;
                      }
                      if ( *(_QWORD **)(k + 16) != v86 )
                      {
                        *(_DWORD *)(v78 + 56) |= 4u;
                      }
                    }
                    v81 = *(__int64 **)(v77 + 71888);
                    v48 = v77 + 71880;
                    if ( *v81 != v77 + 71880 )
                    {
                      __fastfail(3u);
                    }
                    *(_QWORD *)(v78 + 8) = v81;
                    *(_QWORD *)v78 = v48;
                    *v81 = v78;
                    *(_QWORD *)(v77 + 71888) = v78;
                    v87 = *(_DWORD *)(v78 + 56) | v89;
                    *(_DWORD *)(v78 + 56) = v87;
                    if ( (v87 & 4) != 0 )
                    {
                      v87 &= ~2u;
                      *(_DWORD *)(v78 + 56) = v87;
                    }
                    if ( (v87 & 2) == 0 )
                    {
                      v62 = xxxProcessNotifyWinEvent(v78);
                    }
                  }
                }
              }
            }
          }
        }
        if ( v96 != -1 )
        {
          v82 = (__int64 *)PsGetCurrentThreadWin32Thread(v48, v49);
          if ( v82 )
          {
            v83 = *v82;
          }
          else
          {
            v83 = 0LL;
          }
          *(_QWORD *)(v83 + 376) = v94;
          v48 = v95;
          if ( v95 )
          {
            ((void (*)(void))v96)();
          }
          v96 = -1LL;
        }
        v84 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v48, v49);
        if ( v84 )
        {
          v54 = *v84;
        }
        else
        {
          v54 = 0LL;
        }
        v55 = *(ULONG_PTR **)(v54 + 448);
        if ( v55 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v54, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
      }
      else
      {
        if ( v96 != -1 )
        {
          v51 = (__int64 *)PsGetCurrentThreadWin32Thread(v48, v49);
          if ( v51 )
          {
            v52 = *v51;
          }
          else
          {
            v52 = 0LL;
          }
          *(_QWORD *)(v52 + 376) = v94;
          v48 = v95;
          if ( v95 )
          {
            ((void (*)(void))v96)();
          }
          v96 = -1LL;
        }
        v53 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v48, v49);
        if ( v53 )
        {
          v54 = *v53;
        }
        else
        {
          v54 = 0LL;
        }
        v55 = *(ULONG_PTR **)(v54 + 448);
        if ( v55 != BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v54, (ULONG_PTR)BugCheckParameter3, 0LL);
        }
      }
      *(_QWORD *)(v54 + 448) = *v55;
      v56 = v55[1];
      if ( v56 )
      {
        HMUnlockObject(v56);
      }
LABEL_66:
      if ( v103 )
      {
        v57 = (tagDomLock *)DomainLockRef;
        if ( DomainLockRef )
        {
          if ( v99 )
          {
LABEL_69:
            tagDomLock::UnLockExclusive(v57);
            return;
          }
LABEL_75:
          tagDomLock::UnLockShared(v57);
          return;
        }
      }
      return;
    }
    if ( a1 <= 0x800A )
    {
      if ( a1 == 32778 )
      {
        v50 = 32;
        goto LABEL_54;
      }
      if ( a1 > 0x4001 )
      {
        if ( a1 == 32773 )
        {
          v50 = 4;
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
          v50 = 2;
          goto LABEL_54;
        }
        if ( a1 == 4 || a1 == 5 || a1 - 6 < 2 )
        {
          v50 = 1;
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
          v50 = 8;
          goto LABEL_54;
        }
        if ( a1 == 32782 )
        {
          v50 = 16;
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
            v50 = 512;
            goto LABEL_54;
          case 0x80000006:
          case 0x80000007:
            goto LABEL_110;
        }
LABEL_94:
        v50 = 0x8000;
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
    v50 = 256;
    goto LABEL_54;
  }
  if ( v103 )
  {
    v57 = (tagDomLock *)DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v99 )
      {
        goto LABEL_69;
      }
      goto LABEL_75;
    }
  }
}
