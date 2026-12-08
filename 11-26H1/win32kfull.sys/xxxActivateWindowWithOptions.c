/*
 * XREFs of ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 *     xxxHandleNCMouseGuys
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNEndMenuStateInternal
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall xxxActivateWindowWithOptions(const struct tagWND *a1, unsigned int a2, int a3, int a4, __int16 a5)
{
  unsigned int *v7; // rdx
  char v8; // si
  char v9; // r14
  char v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  char v14; // bl
  char v15; // di
  int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rdi
  char v19; // bl
  __int64 v20; // rax
  bool v21; // bl
  int v22; // r14d
  __int16 v23; // r12
  struct tagTHREADINFO *v24; // rcx
  char v25; // r14
  char v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v32; // r15
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  char v36; // di
  int v37; // r14d
  char v39; // r15
  unsigned int *v40; // rdx
  char v41; // r12
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  char v46; // bl
  char v47; // di
  __int64 v48; // rax
  __int64 v49; // rdx
  char v50; // di
  char v51; // r15
  unsigned int ThreadId; // ebx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  int v56; // r14d
  char v57; // bl
  const struct tagWND *v58; // rax
  bool v59; // zf
  WPP_TRACE_CONTROL_BLOCK *v60; // rcx
  char v61; // bl
  char v62; // di
  unsigned int v63; // r14d
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int16 v66; // r8
  char v67; // bl
  void *v68; // r9
  const char *v69; // rax
  __int64 v70; // rax
  char v71; // bl
  char v72; // di
  __int64 v73; // rax
  char v74; // bl
  char v75; // di
  __int64 v76; // rax
  char v77; // di
  char v78; // r14
  unsigned int v79; // ebx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  char v84; // bl
  char v85; // di
  __int64 v86; // rax
  __int64 v87; // [rsp+28h] [rbp-61h]
  __int64 v88; // [rsp+30h] [rbp-59h]
  USHORT v89; // [rsp+38h] [rbp-51h]
  __int64 v90; // [rsp+40h] [rbp-49h]
  char v91; // [rsp+69h] [rbp-20h]
  unsigned int ForegroundActivate; // [rsp+74h] [rbp-15h]
  struct tagTHREADINFO *v93; // [rsp+80h] [rbp-9h]
  __int128 v94; // [rsp+88h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+98h] [rbp+Fh] BYREF

  v93 = PtiCurrent();
  v7 = (unsigned int *)v93;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v91 = 0;
  ForegroundActivate = 0;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)v93);
    UserSessionState = W32GetUserSessionState(v12, v11);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      v87,
      2u,
      0x62u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    v16 = a4;
    WPP_RECORDER_AND_TRACE_SF_DDdD(WPP_GLOBAL_Control->Logger, v14, v15, *(void **)(v17 + 70528), v87, v88, 0x63u, v90);
  }
  else
  {
    v16 = a4;
  }
  v18 = (__int64)a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v57,
        *(void **)(v83 + 70528),
        4u,
        2u,
        0x64u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    goto LABEL_84;
  }
  if ( a2 )
  {
    v94 = 0LL;
    if ( !anonymous_namespace_::ComputeWindowToActivate(a1, a2, a3, &v94) )
    {
      goto LABEL_17;
    }
    v58 = (const struct tagWND *)v94;
    if ( !(_QWORD)v94 || (v22 = DWORD2(v94)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3915);
      v58 = (const struct tagWND *)v94;
      v22 = DWORD2(v94);
    }
    v59 = a1 == v58;
    a1 = v58;
    v18 = (__int64)v58;
    v21 = !v59;
  }
  else
  {
    if ( a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3903);
    }
    v21 = 0;
    v22 = 1;
    v91 = v16 == 1;
  }
  if ( !v18 )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v19,
        *(void **)(v20 + 70528),
        4u,
        2u,
        0x65u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
LABEL_84:
    v36 = 0;
    goto LABEL_49;
  }
  if ( !v22 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3934);
  }
  if ( v21 )
  {
    Win32HM_LockIntoThread<0>((__int64)v93, v18, BugCheckParameter3);
  }
  v23 = a5;
  if ( (a5 & 0x100) != 0 && *(struct tagTHREADINFO **)(v18 + 16) != v93 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3943);
  }
  v24 = *(struct tagTHREADINFO **)(v18 + 16);
  if ( *((_QWORD *)v24 + 58) != *((_QWORD *)v93 + 58) )
  {
    if ( v24 == v93 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3997);
    }
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v40 = &WPP_RECORDER_INITIALIZED;
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v93);
      v44 = W32GetUserSessionState(v43, v42);
      WPP_RECORDER_AND_TRACE_SF_Dq(
        WPP_GLOBAL_Control->Logger,
        v39,
        v41,
        *(void **)(v44 + 70528),
        v87,
        2u,
        0x6Au,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      v40 = &WPP_RECORDER_INITIALIZED;
    }
    if ( v22 == 5 )
    {
      v37 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v84 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v84 = 0;
      }
      v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v84 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v86 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        v89 = 107;
        goto LABEL_177;
      }
    }
    else
    {
      if ( v22 != 6 )
      {
        v45 = *(_QWORD *)(W32GetUserSessionState((unsigned int)(v22 - 5), &WPP_RECORDER_INITIALIZED) + 20056);
        if ( v45 != *((_QWORD *)v93 + 58) && *(_QWORD *)(W32GetUserSessionState(v45, v7) + 20056) )
        {
          v36 = 0;
          goto LABEL_49;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v46 = 0;
        }
        v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v46,
            v47,
            *(void **)(v48 + 70528),
            4u,
            2u,
            0x6Du,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
        if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v93) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v71 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v71 = 0;
          }
          v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v71 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v49);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v71,
              v72,
              *(void **)(v73 + 70528),
              4u,
              2u,
              0x6Eu,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
          ForegroundActivate = tagTHREADINFO::GetForegroundActivate((__int64)v93);
        }
        else if ( *((_DWORD *)v93 + 234) || v91 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v50 = 0;
          }
          v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v93);
            v55 = W32GetUserSessionState(v54, v53);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              *(void **)(v55 + 70528),
              4u,
              2u,
              0x6Fu,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
              ThreadId);
          }
          ForegroundActivate = 64;
        }
        v40 = &WPP_RECORDER_INITIALIZED;
        v56 = v22 - 3;
        if ( v56 )
        {
          v23 = a5;
          if ( v56 == 1 )
          {
            v37 = 3;
          }
          else
          {
            v37 = 2;
          }
          goto LABEL_89;
        }
        v37 = 3;
        goto LABEL_118;
      }
      v37 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v84 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v84 = 0;
      }
      v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v84 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v86 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        v89 = 108;
LABEL_177:
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v84,
          v85,
          *(void **)(v86 + 70528),
          4u,
          2u,
          v89,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        v23 = a5;
LABEL_88:
        v40 = &WPP_RECORDER_INITIALIZED;
        goto LABEL_89;
      }
    }
LABEL_118:
    v23 = a5;
LABEL_89:
    v60 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v61 = 0;
    }
    v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v70 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v61,
        v62,
        *(void **)(v70 + 70528),
        4u,
        2u,
        0x70u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v63 = v37 | 4;
    v65 = *(_QWORD *)(W32GetUserSessionState(v60, v40) + 20056);
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == v65
      && *(_QWORD *)(W32GetUserSessionState(v65, v64) + 20056) == *((_QWORD *)v93 + 58) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4125);
    }
    v66 = v23 & 0x100 | 4;
    if ( (v23 & 2) == 0 )
    {
      v66 = v23 & 0x100;
    }
    v36 = xxxSetForegroundWindowWithOptions((__int64)a1, v63, v66, v91);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v68 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70528);
      v69 = "Success";
      if ( !v36 )
      {
        v69 = "Failure";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v8,
        v67,
        v68,
        4u,
        2u,
        0x71u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v69);
    }
    if ( v36 && ForegroundActivate )
    {
      tagTHREADINFO::SetForegroundActivate((__int64)v93, ForegroundActivate);
    }
    goto LABEL_49;
  }
  v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)v93);
    v29 = W32GetUserSessionState(v28, v27);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v29 + 70528),
      v87,
      2u,
      0x66u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    v18 = (__int64)a1;
  }
  v32 = anonymous_namespace_::FAllowForegroundActivate(v18);
  if ( v32 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v31 = WPP_GLOBAL_Control->Flags[0], (v31 & 2) == 0)
      || (v74 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v74 = 0;
    }
    v7 = &WPP_RECORDER_INITIALIZED;
    v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v74 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v76 = W32GetUserSessionState(v31, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v74,
        v75,
        *(void **)(v76 + 70528),
        4u,
        2u,
        0x67u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      v7 = &WPP_RECORDER_INITIALIZED;
    }
    if ( !*((_DWORD *)v93 + 234) )
    {
      ForegroundActivate = 32;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v77 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v77 = 0;
      }
      v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v77 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v79 = (unsigned int)PsGetThreadId(*(PETHREAD *)v93);
        v82 = W32GetUserSessionState(v81, v80);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v77,
          v78,
          *(void **)(v82 + 70528),
          4u,
          2u,
          0x68u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v79);
      }
    }
    v36 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v35 + 70528),
        4u,
        2u,
        0x69u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
    v23 = a5 | 0x80;
    if ( !a4 )
    {
      v23 = a5 | 0x81;
    }
    v36 = anonymous_namespace_::xxxLocalActivateWindow(a1);
  }
  v37 = 2;
  if ( v32 )
  {
    goto LABEL_88;
  }
LABEL_49:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, (__int64)v7);
  return v36;
}
