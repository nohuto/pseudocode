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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // si
  int v12; // r10d
  __int64 v13; // rdx
  unsigned int v14; // r15d
  int v15; // r11d
  int v16; // r13d
  __int64 v17; // r13
  __int64 ShellShowWindowCommand; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __m128i v22; // xmm2
  __int64 v23; // xmm1_8
  char v24; // r14
  __int64 v25; // rbx
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // bl
  __int64 v31; // rax
  char v32; // al
  __int64 v33; // rdx
  __int64 v34; // r9
  char v35; // bl
  __int64 v36; // rax
  WPP_TRACE_CONTROL_BLOCK *v37; // rcx
  char v38; // al
  __int64 v39; // rax
  __int64 left; // rdx
  bool v41; // al
  __int64 v42; // rdx
  char v43; // r13
  char v44; // r12
  __int64 v45; // rbx
  __int64 v46; // rax
  int v47; // r13d
  int v48; // ebx
  const struct tagWND *v49; // rcx
  int v50; // r8d
  const struct tagTHREADINFO *v52; // r14
  int v53; // ecx
  int v54; // r14d
  bool v55; // al
  struct tagWND *v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  char v59; // cl
  __int64 v60; // rdx
  __int64 v61; // r9
  char v62; // [rsp+50h] [rbp-B0h]
  char v63; // [rsp+51h] [rbp-AFh]
  char v64; // [rsp+52h] [rbp-AEh]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v66; // [rsp+58h] [rbp-A8h]
  _DWORD *v67; // [rsp+60h] [rbp-A0h]
  _BYTE v68[24]; // [rsp+68h] [rbp-98h] BYREF
  struct tagTHREADINFO *v69[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v70; // [rsp+90h] [rbp-70h]
  struct tagRECT v71; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-50h]
  _DWORD v73[46]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v74[40]; // [rsp+178h] [rbp+78h] BYREF

  v3 = a2;
  v62 = a2;
  v6 = 3;
  v7 = PtiCurrent();
  v10 = *((_QWORD *)a1 + 5);
  v11 = 1;
  v69[0] = v7;
  v12 = 0;
  v13 = *(_BYTE *)(v10 + 25) & 8;
  v65 = *((_QWORD *)v7 + 57);
  v14 = v13 | *(_BYTE *)(v10 + 31) & 0x10;
  v67 = (_DWORD *)(v65 + 776);
  v15 = *(_DWORD *)(v65 + 796);
  v16 = v15 & 1;
  if ( (v15 & 1) != 0 && IsTopLevelUnownedWindowWithCaption(a1) )
  {
    v12 = 1;
    if ( v3 == 1 || v3 == 5 )
    {
      goto LABEL_7;
    }
  }
  if ( (_BYTE)v3 != 10 )
  {
    goto LABEL_9;
  }
  if ( v16 )
  {
LABEL_7:
    v12 = 1;
    LOBYTE(v3) = *(_BYTE *)(v65 + 800);
    v62 = v3;
    if ( (_BYTE)v3 != 10 )
    {
LABEL_10:
      v17 = v65 + 776;
      *(_DWORD *)(v65 + 796) = v15 & 0xFFFFFFF8;
      TraceLoggingShowWindowDPIAwarenessEvent(a1, v13, v8, v9);
      goto LABEL_12;
    }
  }
  LOBYTE(v3) = 1;
  v62 = 1;
LABEL_9:
  if ( v12 )
  {
    goto LABEL_10;
  }
  v17 = v65 + 776;
LABEL_12:
  ShellShowWindowCommand = xxxGetShellShowWindowCommand((__int64)v68, a1, v3, v17);
  v22 = *(__m128i *)ShellShowWindowCommand;
  v71 = (struct tagRECT)v22;
  v23 = *(_QWORD *)(ShellShowWindowCommand + 16);
  v72 = v23;
  if ( v22.m128i_i8[4] == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v11,
        v24,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0x20u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        v25,
        v14);
    }
    return v14;
  }
  v66 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 4));
  if ( v66 == 19 )
  {
    if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
    {
      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v73, 0);
      v73[0] |= 0x30u;
      v73[10] = 3;
      AdvancedWindowPos::CWindowAction::SetFrameBounds(
        (AdvancedWindowPos::CWindowAction *)v73,
        (const struct tagRECT *)&v71.right);
      AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)v73, 6);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v30,
          *(void **)(v31 + 70528),
          4u,
          0xCu,
          0x21u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
      }
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v74);
      return v14;
    }
    v32 = WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&v71.right, 0, 0);
    v34 = 0LL;
    if ( v32 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v20, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v35,
          *(void **)(v36 + 70528),
          4u,
          0xCu,
          0x22u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
      }
      return v14;
    }
    if ( v62 == LOBYTE(v71.top) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 803);
      v34 = 0LL;
    }
    v37 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v38 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v38 = 0;
    }
    v63 = v38;
    v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v37) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      v39 = W32GetUserSessionState(v37, v33, v20, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v63,
        v64,
        *(void **)(v39 + 70528),
        3u,
        0xCu,
        0x23u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids);
      v34 = 0LL;
    }
    left = 0LL;
    v23 = v72;
    LOBYTE(v71.top) = v62;
    v71.left = 0;
    v22 = (__m128i)v71;
    v66 = v62;
  }
  else
  {
    left = (unsigned int)_mm_cvtsi128_si32(v22);
    v34 = 0LL;
  }
  if ( (_DWORD)left )
  {
    v41 = ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x10, left);
    v34 = 0LL;
    if ( v41 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v43 = 0;
      }
      v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v45 = *(_QWORD *)a1;
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v20, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v46 + 70528),
          4u,
          0xCu,
          0x24u,
          &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
          v45);
        v34 = 0LL;
      }
      a3 |= 0x20u;
      v6 = 1048579;
    }
    v22 = (__m128i)v71;
    left = (unsigned int)v71.left;
    v23 = v72;
  }
  v47 = v6;
  if ( v66 > 7u )
  {
    if ( v66 == 8 )
    {
      v48 = v6 | 0x50;
LABEL_107:
      v52 = v69[0];
      goto LABEL_108;
    }
    if ( v66 == 9 )
    {
      goto LABEL_98;
    }
    if ( v66 == 11 )
    {
      xxxMinimizeHungWindow(a1, left, v20, 0LL);
      return v14;
    }
    if ( v66 == 15 )
    {
      LOBYTE(v71.top) = 3;
    }
    else
    {
      if ( v66 != 16 )
      {
        if ( v66 == 17 )
        {
          LOBYTE(v71.top) = 3;
        }
        else
        {
          if ( v66 != 18 )
          {
            goto LABEL_88;
          }
          LOBYTE(v71.top) = 9;
        }
        v54 = a3 | 0x70;
        goto LABEL_91;
      }
      LOBYTE(v71.top) = 9;
    }
    v54 = a3 | 0x30;
LABEL_91:
    v50 = v54;
LABEL_92:
    v49 = a1;
    v70 = v23;
    *(struct tagRECT *)v69 = v71;
    goto LABEL_75;
  }
  if ( v66 != 7 )
  {
    if ( !v66 )
    {
      if ( !v14 )
      {
        return 0LL;
      }
      v52 = v69[0];
      v53 = 148;
      left = 128LL;
      if ( a1 == *(const struct tagWND **)(*((_QWORD *)v69[0] + 58) + 144LL) )
      {
        v53 = 128;
      }
      v48 = v53 | v6;
LABEL_108:
      if ( (v66 != 0) != v14 )
      {
        xxxSendTransformableMessageTimeout(a1, 0x18u, 0, 0, 0LL, 1, 1);
        v34 = 0LL;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 8) == 0 || ((v66 - 1) & 0xFB) != 0 )
        {
LABEL_115:
          if ( (unsigned int)FChildVisible((__int64)a1, left, v20, v34) )
          {
            xxxShowWindowViaSetWindowPos(v56, v48);
          }
          else
          {
            SetVisible(v56, v66 != 0);
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x10) != 0 )
          {
            SetOrClrWF(0, a1, 0x10u, 1);
            v59 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
            if ( (v59 & 0x20) != 0 )
            {
              v60 = 1LL;
            }
            else
            {
              v60 = 2 * (v59 & 1u);
            }
            xxxSendSizeMessage(a1, v60);
            v61 = *((_QWORD *)a1 + 13);
            *(_OWORD *)v69 = *(_OWORD *)(*(_QWORD *)(v61 + 40) + 104LL);
            TransformRectBetweenCoordinateSpaces((__int64)v69, (__int64)v69, (__int64)a1, v61);
            GetDesktopWindow((__int64)a1);
            xxxSendTransformableMessageTimeout(a1, 3u, 0, 0, 0LL, 1, 0);
          }
          if ( !v66 )
          {
            if ( IsForegroundWindowWithThreadCheck(a1, v52, v57, v58) )
            {
              xxxActivateWindowWithOptions(a1, 2LL, 57LL, 1LL, 0);
            }
            else
            {
              xxxMoveFocusAway(a1);
            }
          }
          return v14;
        }
        xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, 0);
      }
      v48 |= 0x14u;
      goto LABEL_115;
    }
    if ( v66 == 1 )
    {
      goto LABEL_98;
    }
    if ( v66 != 2 )
    {
      if ( v66 == 3 )
      {
        *(__m128i *)v69 = v22;
        v70 = v23;
        v49 = a1;
        if ( (_DWORD)left != 1 )
        {
          v50 = a3;
LABEL_75:
          xxxShowWindowViaMinMax(v49, (__int64)v69, v50);
          return v14;
        }
        goto LABEL_73;
      }
      if ( v66 != 4 )
      {
        if ( v66 != 5 )
        {
          if ( v66 == 6 )
          {
            goto LABEL_69;
          }
LABEL_88:
          UserSetLastError(1449);
          return v14;
        }
        if ( v14 )
        {
          return v14;
        }
        v48 = v6 | 0x40;
        goto LABEL_107;
      }
LABEL_98:
      v49 = a1;
      if ( (_DWORD)left != 1 )
      {
        v55 = IsArranged(a1);
        LOBYTE(left) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
        if ( (left & 0x21) == 0 )
        {
          v34 = 0LL;
          if ( !v55 )
          {
            if ( v14 )
            {
              return v14;
            }
            v48 = v6 | 0x40;
            if ( v66 == 4 )
            {
              v48 = v47 | 0x54;
            }
            goto LABEL_107;
          }
        }
        v23 = v72;
        v50 = a3 | (4 * v55);
        goto LABEL_92;
      }
      *(__m128i *)v69 = v22;
      v70 = v23;
LABEL_73:
      xxxShowWindowViaStartupInfo(v49, (__int64)v69, v67, 0LL);
      return v14;
    }
  }
LABEL_69:
  *(__m128i *)v69 = v22;
  v70 = v23;
  xxxMinimizeWindowViaMinMax(a1, (__int64)v69, a3);
  return v14;
}
