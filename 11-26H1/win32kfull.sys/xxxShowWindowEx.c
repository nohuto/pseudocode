/*
 * XREFs of ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserSetWindowPos
 *     NtUserShowWindow
 *     xxxCreateWindowEx
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxShowScrollBar
 *     xxxSysCommand
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsForegroundWindowWithThreadCheck@@YA_NPEBUtagWND@@PEBUtagTHREADINFO@@@Z
 *     ?IsTopLevelUnownedWindowWithCaption@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetFrameBounds@CWindowAction@AdvancedWindowPos@@QEAAXPEBUtagRECT@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?TraceLoggingShowWindowDPIAwarenessEvent@@YAXQEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 *     ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxShowWindowViaSetWindowPos@@YAXPEAUtagWND@@I@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     __security_check_cookie
 *     _FChildVisible
 *     _GetDesktopWindow
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     xxxMinimizeHungWindow
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxShowWindowEx(const struct tagWND *a1, unsigned __int8 a2, int a3)
{
  int v3; // r12d
  int v6; // ebx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rcx
  char v9; // si
  int v10; // r10d
  __int64 v11; // rdx
  unsigned int v12; // r15d
  int v13; // r11d
  int v14; // r13d
  __int64 v15; // r13
  __int64 ShellShowWindowCommand; // rax
  __int64 v17; // rdx
  __m128i v18; // xmm2
  __int64 v19; // xmm1_8
  char v20; // r14
  __int64 v21; // rbx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // bl
  __int64 v28; // rax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // al
  __int64 v31; // rax
  __int64 left; // rdx
  __int64 v33; // rdx
  char v34; // r13
  char v35; // r12
  __int64 v36; // rbx
  __int64 v37; // rax
  int v38; // r13d
  int v39; // ebx
  const struct tagWND *v40; // rcx
  int v41; // r8d
  const struct tagTHREADINFO *v43; // r14
  int v44; // ecx
  int v45; // r14d
  bool v46; // al
  struct tagWND *v47; // rcx
  char v48; // cl
  __int64 v49; // rdx
  __int64 v50; // r9
  char v51; // [rsp+50h] [rbp-B0h]
  char v52; // [rsp+51h] [rbp-AFh]
  char v53; // [rsp+52h] [rbp-AEh]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v55; // [rsp+58h] [rbp-A8h]
  _DWORD *v56; // [rsp+60h] [rbp-A0h]
  _BYTE v57[24]; // [rsp+68h] [rbp-98h] BYREF
  struct tagTHREADINFO *v58[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h]
  struct tagRECT v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-50h]
  _DWORD v62[46]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v63[40]; // [rsp+178h] [rbp+78h] BYREF

  v3 = a2;
  v51 = a2;
  v6 = 3;
  v7 = PtiCurrent();
  v8 = *((_QWORD *)a1 + 5);
  v9 = 1;
  v58[0] = v7;
  v10 = 0;
  v11 = *(_BYTE *)(v8 + 25) & 8;
  v54 = *((_QWORD *)v7 + 57);
  v12 = v11 | *(_BYTE *)(v8 + 31) & 0x10;
  v56 = (_DWORD *)(v54 + 776);
  v13 = *(_DWORD *)(v54 + 796);
  v14 = v13 & 1;
  if ( (v13 & 1) != 0 && IsTopLevelUnownedWindowWithCaption(a1) )
  {
    v10 = 1;
    if ( v3 == 1 || v3 == 5 )
    {
      goto LABEL_7;
    }
  }
  if ( (_BYTE)v3 != 10 )
  {
    goto LABEL_9;
  }
  if ( v14 )
  {
LABEL_7:
    v10 = 1;
    LOBYTE(v3) = *(_BYTE *)(v54 + 800);
    v51 = v3;
    if ( (_BYTE)v3 != 10 )
    {
LABEL_10:
      v15 = v54 + 776;
      *(_DWORD *)(v54 + 796) = v13 & 0xFFFFFFF8;
      TraceLoggingShowWindowDPIAwarenessEvent(a1, v11);
      goto LABEL_12;
    }
  }
  LOBYTE(v3) = 1;
  v51 = 1;
LABEL_9:
  if ( v10 )
  {
    goto LABEL_10;
  }
  v15 = v54 + 776;
LABEL_12:
  ShellShowWindowCommand = xxxGetShellShowWindowCommand((__int64)v57, a1, v3, v15);
  v18 = *(__m128i *)ShellShowWindowCommand;
  v60 = (struct tagRECT)v18;
  v19 = *(_QWORD *)(ShellShowWindowCommand + 16);
  v61 = v19;
  if ( v18.m128i_i8[4] == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v20,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0x20u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        v21,
        v12);
    }
    return v12;
  }
  v55 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 4));
  if ( v55 == 19 )
  {
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v62, 0);
      v62[0] |= 0x30u;
      v62[10] = 3;
      AdvancedWindowPos::CWindowAction::SetFrameBounds(
        (AdvancedWindowPos::CWindowAction *)v62,
        (const struct tagRECT *)&v60.right);
      AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)v62, 6);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v24,
          *(void **)(v25 + 70528),
          4u,
          0xCu,
          0x21u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
      }
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v63);
      return v12;
    }
    if ( WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&v60.right, 0, 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v27,
          *(void **)(v28 + 70528),
          4u,
          0xCu,
          0x22u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
      }
      return v12;
    }
    if ( v51 == LOBYTE(v60.top) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 803);
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v30 = 0;
    }
    v52 = v30;
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v29) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v31 = W32GetUserSessionState(v29, v26);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v52,
        v53,
        *(void **)(v31 + 70528),
        3u,
        0xCu,
        0x23u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
    }
    left = 0LL;
    v19 = v61;
    LOBYTE(v60.top) = v51;
    v60.left = 0;
    v18 = (__m128i)v60;
    v55 = v51;
  }
  else
  {
    left = (unsigned int)_mm_cvtsi128_si32(v18);
  }
  if ( (_DWORD)left )
  {
    if ( ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x10, left) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v34 = 0;
      }
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = *(_QWORD *)a1;
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v37 + 70528),
          4u,
          0xCu,
          0x24u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
          v36);
      }
      a3 |= 0x20u;
      v6 = 1048579;
    }
    v18 = (__m128i)v60;
    left = (unsigned int)v60.left;
    v19 = v61;
  }
  v38 = v6;
  if ( v55 > 7u )
  {
    if ( v55 == 8 )
    {
      v39 = v6 | 0x50;
LABEL_107:
      v43 = v58[0];
      goto LABEL_108;
    }
    if ( v55 == 9 )
    {
      goto LABEL_98;
    }
    if ( v55 == 11 )
    {
      xxxMinimizeHungWindow(a1, left);
      return v12;
    }
    if ( v55 == 15 )
    {
      LOBYTE(v60.top) = 3;
    }
    else
    {
      if ( v55 != 16 )
      {
        if ( v55 == 17 )
        {
          LOBYTE(v60.top) = 3;
        }
        else
        {
          if ( v55 != 18 )
          {
            goto LABEL_88;
          }
          LOBYTE(v60.top) = 9;
        }
        v45 = a3 | 0x70;
        goto LABEL_91;
      }
      LOBYTE(v60.top) = 9;
    }
    v45 = a3 | 0x30;
LABEL_91:
    v41 = v45;
LABEL_92:
    v40 = a1;
    v59 = v19;
    *(struct tagRECT *)v58 = v60;
    goto LABEL_75;
  }
  if ( v55 != 7 )
  {
    if ( !v55 )
    {
      if ( !v12 )
      {
        return 0LL;
      }
      v43 = v58[0];
      v44 = 148;
      if ( a1 == *(const struct tagWND **)(*((_QWORD *)v58[0] + 58) + 144LL) )
      {
        v44 = 128;
      }
      v39 = v44 | v6;
LABEL_108:
      if ( (v55 != 0) != v12 )
      {
        xxxSendTransformableMessageTimeout(a1, 0x18u, 0, 0, 0LL, 1, 1);
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 8) == 0 || ((v55 - 1) & 0xFB) != 0 )
        {
LABEL_115:
          if ( (unsigned int)FChildVisible((__int64)a1) )
          {
            xxxShowWindowViaSetWindowPos(v47, v39);
          }
          else
          {
            SetVisible(v47, v55 != 0);
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x10) != 0 )
          {
            SetOrClrWF(0, a1, 0x10u, 1);
            v48 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
            if ( (v48 & 0x20) != 0 )
            {
              v49 = 1LL;
            }
            else
            {
              v49 = 2 * (v48 & 1u);
            }
            xxxSendSizeMessage(a1, v49);
            v50 = *((_QWORD *)a1 + 13);
            *(_OWORD *)v58 = *(_OWORD *)(*(_QWORD *)(v50 + 40) + 104LL);
            TransformRectBetweenCoordinateSpaces((__int64)v58, (__int64)v58, (__int64)a1, v50);
            GetDesktopWindow((__int64)a1);
            xxxSendTransformableMessageTimeout(a1, 3u, 0, 0, 0LL, 1, 0);
          }
          if ( !v55 )
          {
            if ( IsForegroundWindowWithThreadCheck(a1, v43) )
            {
              xxxActivateWindowWithOptions(a1, 2LL, 57LL, 1LL, 0);
            }
            else
            {
              xxxMoveFocusAway(a1);
            }
          }
          return v12;
        }
        xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, 0);
      }
      v39 |= 0x14u;
      goto LABEL_115;
    }
    if ( v55 == 1 )
    {
      goto LABEL_98;
    }
    if ( v55 != 2 )
    {
      if ( v55 == 3 )
      {
        *(__m128i *)v58 = v18;
        v59 = v19;
        v40 = a1;
        if ( (_DWORD)left != 1 )
        {
          v41 = a3;
LABEL_75:
          xxxShowWindowViaMinMax(v40, (__int64)v58, v41);
          return v12;
        }
        goto LABEL_73;
      }
      if ( v55 != 4 )
      {
        if ( v55 != 5 )
        {
          if ( v55 == 6 )
          {
            goto LABEL_69;
          }
LABEL_88:
          UserSetLastError(1449);
          return v12;
        }
        if ( v12 )
        {
          return v12;
        }
        v39 = v6 | 0x40;
        goto LABEL_107;
      }
LABEL_98:
      v40 = a1;
      if ( (_DWORD)left != 1 )
      {
        v46 = IsArranged(a1);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 && !v46 )
        {
          if ( v12 )
          {
            return v12;
          }
          v39 = v6 | 0x40;
          if ( v55 == 4 )
          {
            v39 = v38 | 0x54;
          }
          goto LABEL_107;
        }
        v19 = v61;
        v41 = a3 | (4 * v46);
        goto LABEL_92;
      }
      *(__m128i *)v58 = v18;
      v59 = v19;
LABEL_73:
      xxxShowWindowViaStartupInfo(v40, (__int64)v58, v56);
      return v12;
    }
  }
LABEL_69:
  *(__m128i *)v58 = v18;
  v59 = v19;
  xxxMinimizeWindowViaMinMax(a1, (__int64)v58, a3);
  return v12;
}
