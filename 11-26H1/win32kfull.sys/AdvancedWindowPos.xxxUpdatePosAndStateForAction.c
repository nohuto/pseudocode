/*
 * XREFs of ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     InternalBeginDeferWindowPos
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxEndDeferWindowPosEx
 */

void __fastcall AdvancedWindowPos::xxxUpdatePosAndStateForAction(
        AdvancedWindowPos *a1,
        int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned __int8 a6,
        struct tagRECT *a7,
        char a8,
        const struct tagRECT *a9,
        __int64 a10)
{
  AdvancedWindowPos *v12; // rsi
  int v13; // r13d
  int v14; // edi
  struct tagWND *v15; // rdx
  char v16; // bl
  __int64 v17; // rdx
  unsigned int v18; // r14d
  char v19; // si
  char v20; // di
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  bool v23; // cl
  bool v24; // al
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdi
  _OWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  char v34; // r15
  char v35; // r14
  __int64 v36; // rax
  char v37; // si
  __int64 v38; // rax
  AdvancedWindowPos *v39; // r13
  char v40; // si
  __int64 v41; // rax
  char v42; // r15
  char v43; // si
  __int64 v44; // rax
  struct tagMONITOR *v45; // rsi
  __int64 v46; // rax
  int *v47; // rbx
  int v48; // eax
  char v49; // r15
  char v50; // si
  __int64 v51; // rax
  char v52; // r15
  char v53; // si
  __int64 v54; // rax
  int v55; // [rsp+50h] [rbp-79h]
  unsigned int v56; // [rsp+50h] [rbp-79h]
  struct tagRECT v59; // [rsp+68h] [rbp-61h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-51h] BYREF
  __int64 v61; // [rsp+80h] [rbp-49h]
  AdvancedWindowPos *v62; // [rsp+88h] [rbp-41h] BYREF
  __int16 v63; // [rsp+90h] [rbp-39h]
  struct tagMONITOR *v64; // [rsp+98h] [rbp-31h] BYREF
  struct tagRECT *v65; // [rsp+A0h] [rbp-29h]
  __int64 v66; // [rsp+A8h] [rbp-21h]
  int v67; // [rsp+B0h] [rbp-19h]
  char v68; // [rsp+B4h] [rbp-15h]
  __int128 v69; // [rsp+B8h] [rbp-11h]

  v12 = a1;
  v13 = *(_DWORD *)(a10 + 4) & 0x20000;
  v55 = a4;
  v14 = *(_DWORD *)(a10 + 4) & 0x1000;
  v62 = a1;
  v63 = 0;
  v16 = 1;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v14 )
  {
    *((_DWORD *)v12 + 95) |= 0x200u;
    HIBYTE(v63) = 1;
  }
  if ( a3 == 3 )
  {
    if ( !v13 )
    {
      *((_DWORD *)v12 + 95) |= 0x200000u;
      LOBYTE(v63) = 1;
    }
    AdvancedWindowPos::MarkWindowAsArranged(v12, v15);
    if ( !a2 )
    {
      CHECKPOINT::Restore(v12, a9);
    }
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    || (*(_DWORD *)(a10 + 4) & 1) == 0 )
  {
    v18 = a5;
  }
  else
  {
    v55 = a4 | 0x400000;
    v18 = a5 | 0x100;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( v19 || v20 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x57u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    v12 = a1;
  }
  v22 = a3;
  v23 = a3 != a2 && (a3 != 3 || a2);
  v24 = a3 == 1 && (a7 || a8);
  if ( v23 || v24 )
  {
    if ( !v13 )
    {
      v18 |= 0x10000u;
    }
    v66 = *(_QWORD *)(a10 + 32);
    v65 = 0LL;
    v67 = 0;
    v68 = 0;
    v69 = 0LL;
    if ( a7 )
    {
      v65 = a7;
      if ( a3 == 3 )
      {
        v18 |= 8u;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          v18 |= 0x800000u;
        }
        goto LABEL_78;
      }
      v18 |= 0x200000u;
    }
    else if ( a8 )
    {
      if ( !a3 )
      {
        v18 |= 8u;
        v65 = (struct tagRECT *)a9;
        goto LABEL_78;
      }
LABEL_111:
      if ( a3 != 3 )
      {
        if ( a3 == 1 )
        {
          v56 = 3;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v49 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v50 = 0;
          }
          if ( v49 || v50 )
          {
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, a3);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v49,
              v50,
              *(void **)(v51 + 70528),
              5u,
              4u,
              0x59u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          v18 |= 2u;
        }
        else
        {
          v56 = 6;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v52 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v53 = 0;
          }
          if ( v52 || v53 )
          {
            v54 = W32GetUserSessionState(WPP_GLOBAL_Control, a3);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v52,
              v53,
              *(void **)(v54 + 70528),
              5u,
              4u,
              0x5Au,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
        }
LABEL_88:
        v61 = 0LL;
        v45 = 0LL;
        BugCheckParameter3 = -1LL;
        if ( a3 != 2 )
        {
          if ( (*(_DWORD *)a10 & 0x100) != 0 )
          {
            v46 = MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
LABEL_91:
            v45 = (struct tagMONITOR *)v46;
            goto LABEL_92;
          }
          if ( a7 )
          {
            v46 = MonitorFromRect((__int64)a7, 2u, 0x12u);
            goto LABEL_91;
          }
          if ( a3 == 1 )
          {
            v39 = a1;
            if ( a8 )
            {
              v45 = (struct tagMONITOR *)MonitorFromRect((__int64)a9, 2u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
            }
            goto LABEL_93;
          }
        }
LABEL_92:
        v39 = a1;
LABEL_93:
        if ( (*(_DWORD *)(a10 + 4) & 0x200) != 0 )
        {
          v45 = (struct tagMONITOR *)MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
          {
            v18 |= 0x80u;
          }
        }
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v45 )
        {
          v18 |= 0x80u;
        }
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3, (__int64)v45);
        v64 = v45;
        v47 = (int *)(a10 + 132);
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          v67 = *v47;
        }
        xxxMinMaximizeEx((__int64)v39, v56, v18, &v64);
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v68 )
        {
          *(_DWORD *)a10 |= 0x400u;
          v48 = v67;
          *(_DWORD *)(a10 + 108) |= 2u;
          *v47 = v48;
        }
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&BugCheckParameter3);
        goto LABEL_105;
      }
LABEL_78:
      v56 = 9;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v42 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v43 = 0;
      }
      if ( v42 || v43 )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          *(void **)(v44 + 70528),
          5u,
          4u,
          0x58u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      goto LABEL_88;
    }
    if ( !a3 )
    {
      goto LABEL_78;
    }
    goto LABEL_111;
  }
  v25 = PWInsertAfter(*(_QWORD *)(a10 + 32));
  v27 = v25;
  BugCheckParameter3 = -1LL;
  v61 = 0LL;
  if ( (unsigned __int64)(v25 - 2) <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(&BugCheckParameter3, v25);
  }
  v59 = *a9;
  if ( a7 )
  {
    v59 = *a7;
  }
  v28 = InternalBeginDeferWindowPos(1LL, v26);
  if ( !v28
    || (v30 = _DeferWindowPos(
                (__int64)v28,
                (__int64)v12,
                v27,
                v59.left,
                v59.top,
                v59.right - v59.left,
                v59.bottom - v59.top,
                v55,
                0),
        (v31 = v30) == 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v16 = 0;
    }
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v40,
        *(void **)(v41 + 70528),
        2u,
        4u,
        0x5Du,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    goto LABEL_71;
  }
  *(_DWORD *)(*(_QWORD *)(v30 + 40) + 156LL) = *(_DWORD *)(*(_QWORD *)(v30 + 40) + 156LL) & 0xFFFFFBFF | (a6 << 10);
  if ( (*(_DWORD *)(a10 + 4) & 0x200) != 0 )
  {
    if ( MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u) )
    {
      v33 = *(_QWORD *)MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
    }
    else
    {
      v33 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v31 + 40) + 128LL) = v33;
    *(_DWORD *)(*(_QWORD *)(v31 + 40) + 156LL) |= 0x200u;
    *(_DWORD *)(*(_QWORD *)(v31 + 40) + 32LL) |= 0x80000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v34 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v35 = 0;
    }
    if ( v34 || v35 )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 70528),
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  if ( !(unsigned int)xxxEndDeferWindowPosEx((struct tagSMWP *)v31, 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v16 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v37,
        *(void **)(v38 + 70528),
        2u,
        4u,
        0x5Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
LABEL_71:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v29);
    goto LABEL_108;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v29);
  v39 = a1;
LABEL_105:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && a3 == 3 )
  {
    *((_DWORD *)v39 + 95) |= 0x4000000u;
  }
LABEL_108:
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v62);
}
