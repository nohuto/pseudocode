/*
 * XREFs of ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     AdjustPwndPtiPqForDelegation
 *     DwmAsyncNotifyAnimationChange
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     INPUTDEST_FROM_PWND
 *     IsWindowBeingDestroyed
 *     PostInputMessage
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     xxxRedrawWindow
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

void __fastcall xxxHideGhostWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rdi
  BOOL v3; // r12d
  InputTransform *v4; // rsi
  int v6; // r14d
  char v7; // cl
  __int128 *v8; // rax
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  void *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // r13d
  struct tagQ **v39; // rbx
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // rax
  unsigned int v43; // edx
  CHECKPOINT *v44; // rax
  __int64 v45; // rdx
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  int v54; // r13d
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  bool v60; // zf
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // r14
  __int128 *v64; // rax
  __int64 v65; // rax
  struct tagQ *v66; // r14
  unsigned __int16 v67; // bx
  int v68; // eax
  void *v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // [rsp+48h] [rbp-B8h]
  char v75; // [rsp+80h] [rbp-80h]
  __int64 v76; // [rsp+84h] [rbp-7Ch] BYREF
  int v77; // [rsp+8Ch] [rbp-74h]
  tagINPUT_MESSAGE_SOURCE v78; // [rsp+90h] [rbp-70h] BYREF
  struct tagQ *v79; // [rsp+98h] [rbp-68h] BYREF
  InputTransform *v80; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-58h]
  __int64 v82; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v84[4]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v85[28]; // [rsp+E8h] [rbp-18h] BYREF
  struct tagRECT v86; // [rsp+158h] [rbp+58h] BYREF
  __int128 v87; // [rsp+170h] [rbp+70h] BYREF
  __int128 v88; // [rsp+180h] [rbp+80h]
  __int128 v89; // [rsp+190h] [rbp+90h]
  __int128 v90; // [rsp+1A0h] [rbp+A0h]
  __int128 v91; // [rsp+1B0h] [rbp+B0h]
  __int128 v92; // [rsp+1C0h] [rbp+C0h]
  __int128 v93; // [rsp+1D0h] [rbp+D0h]
  _BYTE v94[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = 0LL;
  v80 = a2;
  v3 = 0;
  v77 = 0;
  v86 = 0LL;
  v78 = 0LL;
  v4 = a2;
  v6 = 49185;
  v76 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1LL;
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v7 & 0x20) != 0 )
  {
    HIDWORD(v76) = 1;
  }
  else
  {
    v3 = (v7 & 1) != 0;
  }
  v8 = (__int128 *)INPUTDEST_FROM_PWND(v85, (__int64)a1);
  v87 = *v8;
  v88 = v8[1];
  v89 = v8[2];
  v90 = v8[3];
  v91 = v8[4];
  v92 = v8[5];
  v93 = v8[6];
  v9 = IsCapturedBySystem(&v87);
  v14 = *((_QWORD *)v4 + 2);
  v75 = v9;
  if ( v14 )
  {
    v15 = *((_QWORD *)a1 + 2);
    if ( v15 )
    {
      v17 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 20056);
      v20 = *(_QWORD *)(v15 + 464);
      if ( v20 == v17 && *(struct tagWND **)(v20 + 144) == a1
        || *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 20056)
        && (v26 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 20056), *(_QWORD *)(v26 + 144))
        && *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 20056) + 144LL)
                             + 120LL) == a1 )
      {
        tagTHREADINFO::SetForegroundActivate(v14, 8LL);
      }
      else
      {
        v6 = 49201;
      }
    }
  }
  v29 = *((_QWORD *)a1 + 5);
  v86 = *(struct tagRECT *)(v29 + 88);
  if ( (*(_DWORD *)(*((_QWORD *)v4 + 5) + 288LL) & 0xF) != 2 )
  {
    v79 = (struct tagQ *)ValidateHmonitor(*(_QWORD *)(v29 + 256));
    PhysicalToLogicalDPIRect(
      (__int64)&v86,
      (__int64)&v86,
      *(unsigned int *)(*((_QWORD *)v4 + 5) + 288LL),
      (__int64)&v79);
  }
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v4) )
  {
    v77 = IsWindowDesktopComposed((__int64)v4);
    if ( v77 )
    {
      v32 = *(_QWORD *)a1;
      v33 = (void *)ReferenceDwmApiPort(v31, v30);
      DwmAsyncNotifyAnimationChange(v33, 0, v32);
    }
  }
  v38 = 3;
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    v39 = (struct tagQ **)*((_QWORD *)a1 + 2);
    if ( v39 )
    {
      W32GetUserSessionState(v35, v34, v36, v37);
      xxxWindowEvent(0x8003u, (__int64 *)a1, 0, 0, 3);
      PostEventMessageEx((struct tagTHREADINFO *)v39, v39[58], 8LL, 0LL, 0, *(_QWORD *)a1, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v4) && IsTopLevelWindow((__int64)v4) )
  {
    v41 = (unsigned int)(((_DWORD)v76 << 17) + 17);
    v42 = *((_QWORD *)v4 + 5);
    if ( HIDWORD(v76) )
    {
      if ( (*(_BYTE *)(v42 + 31) & 0x20) == 0 )
      {
        LODWORD(v41) = ((_DWORD)v76 << 17) + 1;
        v43 = 7;
LABEL_26:
        xxxMinMaximize((__int64)v4, v43, v41);
      }
    }
    else
    {
      if ( !v3 )
      {
        if ( (*(_BYTE *)(v42 + 31) & 0x21) == 0 )
        {
LABEL_36:
          v45 = *((_QWORD *)v4 + 5);
          v46 = v6 | 0x40;
          if ( (*(_BYTE *)(v45 + 25) & 8) == 0 )
          {
            v46 = v6;
          }
          v6 = v46;
          if ( v86.left == *(_DWORD *)(v45 + 88) && v86.top == *(_DWORD *)(v45 + 92) )
          {
            v6 = v46 | 2;
          }
          goto LABEL_41;
        }
        v44 = CHECKPOINT::Restore(v4, &v86);
        if ( v44 )
        {
          CHECKPOINT::SetNormalRect(v44, v4, &v86, 0);
        }
        xxxMinMaximize((__int64)v4, 9u, ((_DWORD)v76 << 17) + 1);
LABEL_35:
        v6 |= 2u;
        goto LABEL_36;
      }
      if ( (*(_BYTE *)(v42 + 31) & 1) == 0 )
      {
        v43 = 3;
        goto LABEL_26;
      }
    }
    _CopyWindowCheckpoint(a1, v4, v41, v40);
    goto LABEL_35;
  }
LABEL_41:
  if ( (_DWORD)v76
    || !(unsigned int)IsWindowBeingDestroyed((__int64)v4) && IsTopLevelWindow((__int64)v4) && (v6 & 0x40) != 0 )
  {
    SetVisible((__int64)a1, 0);
  }
  else
  {
    xxxShowWindowEx(a1, 0, 0);
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v4) )
  {
    if ( !IsTopLevelWindow((__int64)v4) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 25LL) & 8) != 0 )
      {
        SetVisible((__int64)v4, 0x11u);
        if ( !*(_DWORD *)(W32GetUserSessionState(v71, v70, v72, v73) + 71872) )
        {
          v38 = 1;
        }
        xxxWindowEvent(0x8002u, (__int64 *)v4, 0, 0, v38);
        xxxRedrawWindow(v4, 0LL, 0LL, 1157LL);
      }
      goto LABEL_76;
    }
    v53 = *((_QWORD *)a1 + 5);
    v54 = 0;
    BugCheckParameter3[1] = 0LL;
    BugCheckParameter3[0] = -1LL;
    if ( (*(_BYTE *)(v53 + 20) & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x420u, 1);
      SetOrClrWF(1, v4, 0x420u, 1);
      v55 = 1LL;
LABEL_58:
      if ( (v6 & 0x40) != 0 )
      {
        SetVisible((__int64)v4, 1u);
        v60 = *(_DWORD *)(W32GetUserSessionState(v57, v56, v58, v59) + 71872) == 0;
        v61 = 3;
        if ( v60 )
        {
          v61 = 1;
        }
        xxxWindowEvent(0x8002u, (__int64 *)v4, 0, 0, v61);
      }
      xxxSetWindowPos(v4, v55, (unsigned int)v86.left, (unsigned int)v86.top, 0, 0, v6);
      if ( v54 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v62);
      }
      if ( (v6 & 0x40) != 0 )
      {
        xxxRedrawWindow(v4, 0LL, 0LL, 1157LL);
      }
      if ( (v6 & 0x10) == 0 && !(_DWORD)v76 )
      {
        xxxActivateWindowWithOptions(v4, 0, 0, 1, 0);
      }
      if ( v75 )
      {
        v63 = *((_QWORD *)v4 + 2);
        v82 = v63;
        if ( v63 )
        {
          v64 = (__int128 *)INPUTDEST_FROM_PWND(v85, (__int64)v4);
          v87 = *v64;
          v88 = v64[1];
          v89 = v64[2];
          v90 = v64[3];
          v91 = v64[4];
          v92 = v64[5];
          v93 = v64[6];
          ForceCapture(0LL, (__int64)&v87);
          SetSystemInputSource((__int64)&v78);
          v65 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v4 + 5) + 288LL));
          v66 = *(struct tagQ **)(v63 + 464);
          v67 = v65;
          v81 = v65;
          v79 = v66;
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((__int64)v94);
            v84[1] = &v78;
            v84[0] = v4;
            v84[2] = 0LL;
            v84[3] = -1LL;
            PostInputMessageWithSourceIdentity(
              v66,
              0x201u,
              0LL,
              v67 | (WORD2(v81) << 16),
              0,
              0LL,
              0LL,
              0,
              (__int64)v94,
              v74,
              (struct PostInputOptions *)v84);
          }
          else
          {
            v76 = 0LL;
            v68 = AdjustPwndPtiPqForDelegation(
                    (__int64 *)&v79,
                    (__int64 *)&v80,
                    &v82,
                    0x201u,
                    &v78,
                    &v76,
                    (_DWORD *)&v76 + 1);
            v4 = v80;
            if ( v68 )
            {
              PostInputMessage(
                v79,
                v80,
                0x201u,
                0LL,
                v67 | (WORD2(v81) << 16),
                0,
                0LL,
                0LL,
                0,
                (ULONG *)&v78,
                0LL,
                0LL,
                v76,
                SHIDWORD(v76),
                v82,
                -1LL);
            }
          }
        }
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v62);
LABEL_76:
      if ( v77 )
      {
        if ( v4 )
        {
          v2 = *(_QWORD *)v4;
        }
        v69 = (void *)ReferenceDwmApiPort(v50, v49);
        DwmAsyncNotifyAnimationChange(v69, 1, v2);
      }
      xxxNotifyShellOfWindowSwap(a1, v4, v51, v52);
      return;
    }
    v55 = *((_QWORD *)a1 + 12);
    if ( v55 )
    {
      if ( (InputTransform *)v55 == v4 )
      {
        v6 |= 4u;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 24LL) & 8) == 0 || (*(_BYTE *)(*((_QWORD *)v4 + 5) + 24LL) & 8) != 0 )
      {
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *((_QWORD *)a1 + 12));
        v54 = 1;
        goto LABEL_58;
      }
    }
    v55 = 0LL;
    goto LABEL_58;
  }
  PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)a1, v47, v48);
  PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 25LL) & 8) != 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)v4);
  }
}
