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
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  void *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r13d
  struct tagQ **v29; // rbx
  int v30; // r8d
  __int64 v31; // rax
  unsigned int v32; // edx
  CHECKPOINT *v33; // rax
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // r13d
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  bool v43; // zf
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r14
  __int128 *v47; // rax
  __int64 v48; // rax
  struct tagQ *v49; // r14
  unsigned __int16 v50; // bx
  int v51; // eax
  void *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // [rsp+48h] [rbp-B8h]
  char v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+84h] [rbp-7Ch] BYREF
  int v58; // [rsp+8Ch] [rbp-74h]
  tagINPUT_MESSAGE_SOURCE v59; // [rsp+90h] [rbp-70h] BYREF
  struct tagQ *v60; // [rsp+98h] [rbp-68h] BYREF
  InputTransform *v61; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v65[4]; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v66[28]; // [rsp+E8h] [rbp-18h] BYREF
  struct tagRECT v67; // [rsp+158h] [rbp+58h] BYREF
  __int128 v68; // [rsp+170h] [rbp+70h] BYREF
  __int128 v69; // [rsp+180h] [rbp+80h]
  __int128 v70; // [rsp+190h] [rbp+90h]
  __int128 v71; // [rsp+1A0h] [rbp+A0h]
  __int128 v72; // [rsp+1B0h] [rbp+B0h]
  __int128 v73; // [rsp+1C0h] [rbp+C0h]
  __int128 v74; // [rsp+1D0h] [rbp+D0h]
  _BYTE v75[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = 0LL;
  v61 = a2;
  v3 = 0;
  v58 = 0;
  v67 = 0LL;
  v59 = 0LL;
  v4 = a2;
  v6 = 49185;
  v57 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1LL;
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v7 & 0x20) != 0 )
  {
    HIDWORD(v57) = 1;
  }
  else
  {
    v3 = (v7 & 1) != 0;
  }
  v8 = (__int128 *)INPUTDEST_FROM_PWND(v66, (__int64)a1);
  v68 = *v8;
  v69 = v8[1];
  v70 = v8[2];
  v71 = v8[3];
  v72 = v8[4];
  v73 = v8[5];
  v74 = v8[6];
  v9 = IsCapturedBySystem(&v68);
  v12 = *((_QWORD *)v4 + 2);
  v56 = v9;
  if ( v12 )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( v13 )
    {
      v15 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20056);
      v16 = *(_QWORD *)(v13 + 464);
      if ( v16 == v15 && *(struct tagWND **)(v16 + 144) == a1
        || *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20056)
        && (v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20056), *(_QWORD *)(v20 + 144))
        && *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 20056) + 144LL) + 120LL) == a1 )
      {
        tagTHREADINFO::SetForegroundActivate(v12, 8LL);
      }
      else
      {
        v6 = 49201;
      }
    }
  }
  v21 = *((_QWORD *)a1 + 5);
  v67 = *(struct tagRECT *)(v21 + 88);
  if ( (*(_DWORD *)(*((_QWORD *)v4 + 5) + 288LL) & 0xF) != 2 )
  {
    v60 = (struct tagQ *)ValidateHmonitor(*(_QWORD *)(v21 + 256));
    PhysicalToLogicalDPIRect(
      (__int64)&v67,
      (__int64)&v67,
      *(unsigned int *)(*((_QWORD *)v4 + 5) + 288LL),
      (__int64)&v60);
  }
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v4) )
  {
    v58 = IsWindowDesktopComposed((__int64)v4);
    if ( v58 )
    {
      v24 = *(_QWORD *)a1;
      v25 = (void *)ReferenceDwmApiPort(v23, v22);
      DwmAsyncNotifyAnimationChange(v25, 0, v24);
    }
  }
  v28 = 3;
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    v29 = (struct tagQ **)*((_QWORD *)a1 + 2);
    if ( v29 )
    {
      W32GetUserSessionState(v27, v26);
      xxxWindowEvent(0x8003u, (__int64 *)a1, 0, 0, 3);
      PostEventMessageEx((struct tagTHREADINFO *)v29, v29[58], 8u, 0LL, 0, *(_QWORD *)a1, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v4) && IsTopLevelWindow((__int64)v4) )
  {
    v30 = ((_DWORD)v57 << 17) + 17;
    v31 = *((_QWORD *)v4 + 5);
    if ( HIDWORD(v57) )
    {
      if ( (*(_BYTE *)(v31 + 31) & 0x20) == 0 )
      {
        v30 = ((_DWORD)v57 << 17) + 1;
        v32 = 7;
LABEL_26:
        xxxMinMaximize((__int64)v4, v32, v30);
      }
    }
    else
    {
      if ( !v3 )
      {
        if ( (*(_BYTE *)(v31 + 31) & 0x21) == 0 )
        {
LABEL_36:
          v34 = *((_QWORD *)v4 + 5);
          v35 = v6 | 0x40;
          if ( (*(_BYTE *)(v34 + 25) & 8) == 0 )
          {
            v35 = v6;
          }
          v6 = v35;
          if ( v67.left == *(_DWORD *)(v34 + 88) && v67.top == *(_DWORD *)(v34 + 92) )
          {
            v6 = v35 | 2;
          }
          goto LABEL_41;
        }
        v33 = CHECKPOINT::Restore(v4, &v67);
        if ( v33 )
        {
          CHECKPOINT::SetNormalRect(v33, v4, &v67, 0);
        }
        xxxMinMaximize((__int64)v4, 9u, ((_DWORD)v57 << 17) + 1);
LABEL_35:
        v6 |= 2u;
        goto LABEL_36;
      }
      if ( (*(_BYTE *)(v31 + 31) & 1) == 0 )
      {
        v32 = 3;
        goto LABEL_26;
      }
    }
    _CopyWindowCheckpoint(a1, v4);
    goto LABEL_35;
  }
LABEL_41:
  if ( (_DWORD)v57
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
        if ( !*(_DWORD *)(W32GetUserSessionState(v54, v53) + 71872) )
        {
          v28 = 1;
        }
        xxxWindowEvent(0x8002u, (__int64 *)v4, 0, 0, v28);
        xxxRedrawWindow(v4, 0LL, 0LL, 1157LL);
      }
      goto LABEL_76;
    }
    v38 = *((_QWORD *)a1 + 5);
    v39 = 0;
    BugCheckParameter3[1] = 0LL;
    BugCheckParameter3[0] = -1LL;
    if ( (*(_BYTE *)(v38 + 20) & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x420u, 1);
      SetOrClrWF(1, v4, 0x420u, 1);
      v40 = 1LL;
LABEL_58:
      if ( (v6 & 0x40) != 0 )
      {
        SetVisible((__int64)v4, 1u);
        v43 = *(_DWORD *)(W32GetUserSessionState(v42, v41) + 71872) == 0;
        v44 = 3;
        if ( v43 )
        {
          v44 = 1;
        }
        xxxWindowEvent(0x8002u, (__int64 *)v4, 0, 0, v44);
      }
      xxxSetWindowPos(v4, v40, v67.left, v67.top, 0, 0, v6);
      if ( v39 )
      {
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v45);
      }
      if ( (v6 & 0x40) != 0 )
      {
        xxxRedrawWindow(v4, 0LL, 0LL, 1157LL);
      }
      if ( (v6 & 0x10) == 0 && !(_DWORD)v57 )
      {
        xxxActivateWindowWithOptions(v4, 0, 0, 1, 0);
      }
      if ( v56 )
      {
        v46 = *((_QWORD *)v4 + 2);
        v63 = v46;
        if ( v46 )
        {
          v47 = (__int128 *)INPUTDEST_FROM_PWND(v66, (__int64)v4);
          v68 = *v47;
          v69 = v47[1];
          v70 = v47[2];
          v71 = v47[3];
          v72 = v47[4];
          v73 = v47[5];
          v74 = v47[6];
          ForceCapture(0LL, (__int64)&v68);
          SetSystemInputSource((__int64)&v59);
          v48 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v4 + 5) + 288LL));
          v49 = *(struct tagQ **)(v46 + 464);
          v50 = v48;
          v62 = v48;
          v60 = v49;
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((__int64)v75);
            v65[1] = &v59;
            v65[0] = v4;
            v65[2] = 0LL;
            v65[3] = -1LL;
            PostInputMessageWithSourceIdentity(
              v49,
              0x201u,
              0LL,
              v50 | (WORD2(v62) << 16),
              0,
              0LL,
              0LL,
              0,
              (__int64)v75,
              v55,
              (struct PostInputOptions *)v65);
          }
          else
          {
            v57 = 0LL;
            v51 = AdjustPwndPtiPqForDelegation(
                    (__int64 *)&v60,
                    (__int64 *)&v61,
                    &v63,
                    0x201u,
                    &v59,
                    &v57,
                    (_DWORD *)&v57 + 1);
            v4 = v61;
            if ( v51 )
            {
              PostInputMessage(
                v60,
                v61,
                0x201u,
                0LL,
                v50 | (WORD2(v62) << 16),
                0,
                0LL,
                0LL,
                0,
                (ULONG *)&v59,
                0LL,
                0LL,
                v57,
                SHIDWORD(v57),
                v63,
                -1LL);
            }
          }
        }
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v45);
LABEL_76:
      if ( v58 )
      {
        if ( v4 )
        {
          v2 = *(_QWORD *)v4;
        }
        v52 = (void *)ReferenceDwmApiPort(v37, v36);
        DwmAsyncNotifyAnimationChange(v52, 1, v2);
      }
      xxxNotifyShellOfWindowSwap(a1, v4);
      return;
    }
    v40 = *((_QWORD *)a1 + 12);
    if ( v40 )
    {
      if ( (InputTransform *)v40 == v4 )
      {
        v6 |= 4u;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v40 + 40) + 24LL) & 8) == 0 || (*(_BYTE *)(*((_QWORD *)v4 + 5) + 24LL) & 8) != 0 )
      {
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *((_QWORD *)a1 + 12));
        v39 = 1;
        goto LABEL_58;
      }
    }
    v40 = 0LL;
    goto LABEL_58;
  }
  PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)a1);
  PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 25LL) & 8) != 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)v4);
  }
}
