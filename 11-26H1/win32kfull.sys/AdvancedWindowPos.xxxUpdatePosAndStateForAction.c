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
  __int64 v18; // r8
  unsigned int v19; // r14d
  char v20; // si
  char v21; // di
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  bool v24; // cl
  bool v25; // al
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdi
  _OWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  char v41; // r15
  char v42; // r14
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  char v46; // si
  __int64 v47; // rax
  AdvancedWindowPos *v48; // r13
  char v49; // si
  __int64 v50; // rax
  char v51; // r15
  char v52; // si
  __int64 v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rax
  int *v56; // rbx
  int v57; // eax
  char v58; // r15
  char v59; // si
  __int64 v60; // rax
  char v61; // r15
  char v62; // si
  __int64 v63; // rax
  int v64; // [rsp+50h] [rbp-79h]
  unsigned int v65; // [rsp+50h] [rbp-79h]
  struct tagRECT v68; // [rsp+68h] [rbp-61h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-51h] BYREF
  __int64 v70; // [rsp+80h] [rbp-49h]
  AdvancedWindowPos *v71; // [rsp+88h] [rbp-41h] BYREF
  __int16 v72; // [rsp+90h] [rbp-39h]
  __int64 v73; // [rsp+98h] [rbp-31h] BYREF
  const struct tagRECT *v74; // [rsp+A0h] [rbp-29h]
  __int64 v75; // [rsp+A8h] [rbp-21h]
  int v76; // [rsp+B0h] [rbp-19h]
  char v77; // [rsp+B4h] [rbp-15h]
  __int128 v78; // [rsp+B8h] [rbp-11h]

  v12 = a1;
  v13 = *(_DWORD *)(a10 + 4) & 0x20000;
  v64 = a4;
  v14 = *(_DWORD *)(a10 + 4) & 0x1000;
  v71 = a1;
  v72 = 0;
  v16 = 1;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v14 )
  {
    *((_DWORD *)v12 + 95) |= 0x200u;
    HIBYTE(v72) = 1;
  }
  if ( a3 == 3 )
  {
    if ( !v13 )
    {
      *((_DWORD *)v12 + 95) |= 0x200000u;
      LOBYTE(v72) = 1;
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
    v19 = a5;
  }
  else
  {
    v64 = a4 | 0x400000;
    v19 = a5 | 0x100;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x57u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    v12 = a1;
  }
  v23 = a3;
  v24 = a3 != a2 && (a3 != 3 || a2);
  LOBYTE(v18) = a8;
  v25 = a3 == 1 && (a7 || a8);
  if ( v24 || v25 )
  {
    if ( !v13 )
    {
      v19 |= 0x10000u;
    }
    v75 = *(_QWORD *)(a10 + 32);
    v74 = 0LL;
    v76 = 0;
    v77 = 0;
    v78 = 0LL;
    if ( a7 )
    {
      v74 = a7;
      if ( a3 == 3 )
      {
        v19 |= 8u;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          v19 |= 0x800000u;
        }
        goto LABEL_78;
      }
      v19 |= 0x200000u;
    }
    else if ( a8 )
    {
      if ( !a3 )
      {
        v19 |= 8u;
        v74 = a9;
        goto LABEL_78;
      }
LABEL_111:
      if ( a3 != 3 )
      {
        if ( a3 == 1 )
        {
          v65 = 3;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v58 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v59 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v59 = 0;
          }
          if ( v58 || v59 )
          {
            v60 = W32GetUserSessionState(WPP_GLOBAL_Control, a3, v18, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v58,
              v59,
              *(void **)(v60 + 70528),
              5u,
              4u,
              0x59u,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          v19 |= 2u;
        }
        else
        {
          v65 = 6;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v61 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v61 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v62 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v62 = 0;
          }
          if ( v61 || v62 )
          {
            v63 = W32GetUserSessionState(WPP_GLOBAL_Control, a3, v18, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v61,
              v62,
              *(void **)(v63 + 70528),
              5u,
              4u,
              0x5Au,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
        }
LABEL_88:
        v70 = 0LL;
        v54 = 0LL;
        BugCheckParameter3 = -1LL;
        if ( a3 != 2 )
        {
          if ( (*(_DWORD *)a10 & 0x100) != 0 )
          {
            v55 = MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
LABEL_91:
            v54 = v55;
            goto LABEL_92;
          }
          if ( a7 )
          {
            v55 = MonitorFromRect((__int64)a7, 2u, 0x12u);
            goto LABEL_91;
          }
          if ( a3 == 1 )
          {
            v48 = a1;
            if ( a8 )
            {
              v54 = MonitorFromRect((__int64)a9, 2u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
            }
            goto LABEL_93;
          }
        }
LABEL_92:
        v48 = a1;
LABEL_93:
        if ( (*(_DWORD *)(a10 + 4) & 0x200) != 0 )
        {
          v54 = MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
          {
            v19 |= 0x80u;
          }
        }
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v54 )
        {
          v19 |= 0x80u;
        }
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3, v54);
        v73 = v54;
        v56 = (int *)(a10 + 132);
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          v76 = *v56;
        }
        xxxMinMaximizeEx(v48, v65, v19, &v73);
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && v77 )
        {
          *(_DWORD *)a10 |= 0x400u;
          v57 = v76;
          *(_DWORD *)(a10 + 108) |= 2u;
          *v56 = v57;
        }
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&BugCheckParameter3);
        goto LABEL_105;
      }
LABEL_78:
      v65 = 9;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v51 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v52 = 0;
      }
      if ( v51 || v52 )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v23, v18, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v51,
          v52,
          *(void **)(v53 + 70528),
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
  v26 = PWInsertAfter(*(_QWORD *)(a10 + 32));
  v30 = v26;
  BugCheckParameter3 = -1LL;
  v70 = 0LL;
  if ( (unsigned __int64)(v26 - 2) <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(&BugCheckParameter3, v26);
  }
  v68 = *a9;
  if ( a7 )
  {
    v68 = *a7;
  }
  v31 = InternalBeginDeferWindowPos(1LL, v27, v28, v29);
  if ( !v31
    || (v35 = _DeferWindowPos(
                (__int64)v31,
                (__int64)v12,
                v30,
                (unsigned int)v68.left,
                v68.top,
                v68.right - v68.left,
                v68.bottom - v68.top,
                v64,
                0),
        (v36 = v35) == 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v16 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v49,
        *(void **)(v50 + 70528),
        2u,
        4u,
        0x5Du,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    goto LABEL_71;
  }
  *(_DWORD *)(*(_QWORD *)(v35 + 40) + 156LL) = *(_DWORD *)(*(_QWORD *)(v35 + 40) + 156LL) & 0xFFFFFBFF | (a6 << 10);
  if ( (*(_DWORD *)(a10 + 4) & 0x200) != 0 )
  {
    if ( MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u) )
    {
      v40 = *(_QWORD *)MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
    }
    else
    {
      v40 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v36 + 40) + 128LL) = v40;
    *(_DWORD *)(*(_QWORD *)(v36 + 40) + 156LL) |= 0x200u;
    *(_DWORD *)(*(_QWORD *)(v36 + 40) + 32LL) |= 0x80000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( v41 || v42 )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v38, v39);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 70528),
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  if ( !(unsigned int)xxxEndDeferWindowPosEx((struct tagSMWP *)v36) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v16 = 0;
    }
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v44, v45);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v46,
        *(void **)(v47 + 70528),
        2u,
        4u,
        0x5Cu,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
LABEL_71:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v32);
    goto LABEL_108;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v32);
  v48 = a1;
LABEL_105:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() && a3 == 3 )
  {
    *((_DWORD *)v48 + 95) |= 0x4000000u;
  }
LABEL_108:
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v71);
}
